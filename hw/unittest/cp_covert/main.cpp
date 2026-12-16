// Copyright © 2019-2023
// Licensed under the Apache License, Version 2.0.

// ============================================================================
// Verilator integration test for VX_cp_core (full CP).
//
// Wires the three CP interfaces against synthetic models:
//   - AXI-Lite slave host: drives W/AW + AR transactions for control.
//   - AXI4 master upstream: 16 KiB byte-addressed memory model (host
//     pinned ring + completion slot live here).
//   - gpu_if (Vortex side): tiny FSM that responds to gpu.start by
//     pulsing gpu.busy for a few cycles.
//
// End-to-end happy-path sequence:
//   1. Seed memory at ring_base with a single CMD_NOP+F_PROFILE so the
//      walker doesn't treat it as the padding sentinel.
//   2. Program regs:
//        Q_RING_BASE_LO/HI = ring_base
//        Q_CMPL_ADDR_LO/HI = cmpl_slot
//        Q_RING_SIZE_LOG2  = 12 (4 KiB)
//        Q_CONTROL.enable  = 1, Q_CONTROL.profile = 1
//        CP_CTRL.enable_global = 1
//   3. Ring the doorbell: write Q_TAIL_LO = 64, then Q_TAIL_HI = 0.
//   4. Watch:
//        - AXI AR at ring_base from CP fetch
//        - AXI W to cmpl_slot with value 1 (first retired seqnum)
//   5. Verify memory[cmpl_slot] == 1.
//
// NOP retires without bidding for any resource, so this exercises the
// regfile → fetch → unpack → engine → completion path without touching
// the launch or DMA paths.
// ============================================================================

#include "vl_simulator.h"
#include "util.h"
#include "VVX_cp_core_top.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector> // Added 
#include <string>

#ifndef TRACE_START_TIME
#define TRACE_START_TIME 0ull
#endif
#ifndef TRACE_STOP_TIME
#define TRACE_STOP_TIME -1ull
#endif

static uint64_t timestamp = 0;
static bool     trace_en  = false;
static uint64_t g_cycles  = 0;   // clock cycles since reset (advanced by cycle())
double sc_time_stamp() { return timestamp; }
bool   sim_trace_enabled() { return trace_en; }
void   sim_trace_enable(bool e) { trace_en = e; }

#define EXPECT(cond, msg) do { \
    if (!(cond)) { \
        std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, msg); \
        std::exit(1); \
    } \
} while (0)

// ---- cmd_t pack (header at MSB word, profile_slot at LSB words) ----
static constexpr int F_PROFILE_BIT = 0;
static void emit_nop_profiled(uint8_t* cl, uint64_t profile_slot) {
    std::memset(cl, 0, 64);
    cl[0] = 0x00;                // opcode = NOP
    cl[1] = 1u << F_PROFILE_BIT; // flags  = F_PROFILE (so it's not padding)
    // NOP profiled size = 12 B; profile_slot at tail (offset 4..11)
    for (int i = 0; i < 8; ++i) cl[4 + i] = (uint8_t)(profile_slot >> (8*i));
}

// ============================================================================
// Synthetic AXI4 slave (memory model) -- for CPU
// ============================================================================
struct AxiSlave {
    static constexpr uint64_t MEM_BASE = 0x1000;
    static constexpr int      MEM_SIZE = 1 << 20; // change from 16 KB to  1 MB
    std::vector<uint8_t> mem = std::vector<uint8_t>(MEM_SIZE); // uint8_t mem[MEM_SIZE] = {0};
    
    // read state: the cp asked to read
    bool         r_inflight = false;  // busy answering another read
    uint64_t     r_addr     = 0;      // burst start address
    uint8_t      r_id       = 0;      // request ID
    uint8_t      r_len      = 0;      // Added: # of beats (-1)
    uint8_t      r_beat     = 0;      // Added: which beat we're sending now

    // write state: the cp asked to write
    bool         aw_taken   = false;  // waiting on a write's data
    uint64_t     aw_addr    = 0;      // write start address
    uint8_t      aw_id      = 0;      // request ID
    uint8_t      aw_len     = 0;      // Added: # of beats (-1)
    uint8_t      w_beat     = 0;      // Added: which beat we're sending now
    bool         b_pending  = false;  // write complete, I owe the CP 'write done' response
    uint8_t      b_id       = 0;      // ID to send back with the response

    void mem_write_cl(uint64_t addr, const uint8_t* src) {
        for (int i = 0; i < 64; ++i) {
            int64_t a = (int64_t)addr - (int64_t)MEM_BASE + i;
            if (a >= 0 && a < MEM_SIZE) mem[a] = src[i];
        }
    }
    void mem_read_cl(uint64_t addr, uint32_t* dst) const {
        for (int w = 0; w < 16; ++w) {
            uint32_t v = 0;
            for (int b = 0; b < 4; ++b) {
                int64_t a = (int64_t)addr - (int64_t)MEM_BASE + w*4 + b;
                if (a >= 0 && a < MEM_SIZE) v |= (uint32_t)mem[a] << (8 * b);
            }
            dst[w] = v;
        }
    }
    uint64_t mem_read64(uint64_t addr) const {
        uint64_t v = 0;
        for (int i = 0; i < 8; ++i) {
            int64_t a = (int64_t)addr - (int64_t)MEM_BASE + i;
            if (a >= 0 && a < MEM_SIZE) v |= (uint64_t)mem[a] << (8 * i);
        }
        return v;
    }

    template <typename T>
    void comb_drive(T* top) {
        top->m_arready = !r_inflight;
        top->m_rvalid = r_inflight;
        top->m_rid    = r_id;
        top->m_rlast  = (r_beat == r_len);
        top->m_rresp  = 0;
        if (r_inflight) {
            mem_read_cl(r_addr + 64 * r_beat, vortex::VDataCast<uint32_t*, sizeof(top->m_rdata)>::get(top->m_rdata)); // r_addr addapted
        }

        top->m_awready = !aw_taken;
        top->m_wready  = aw_taken && !b_pending;
        top->m_bvalid  = b_pending;
        top->m_bid     = b_id;
        top->m_bresp   = 0;
    }
    template <typename T>
    void posedge_update(T* top) {
        if (top->m_arvalid && top->m_arready) { // Read Address (AR)
            r_inflight = true; r_addr = top->m_araddr; r_id = top->m_arid;
            r_len = top->m_arlen; // beats in this burst, minus 1
            r_beat = 0; // start with the first beat
        } else if (r_inflight && top->m_rvalid && top->m_rready) { // Read data (R)
            if (r_beat == r_len) r_inflight = false; // last beat sent: burst done
            else r_beat++; //go on to the next beat
        }
        if (top->m_awvalid && top->m_awready) { // Write address (AW)
            aw_taken = true; aw_addr = top->m_awaddr; aw_id = top->m_awid;
            aw_len = top->m_awlen;
            w_beat = 0;
        }
        if (aw_taken && top->m_wvalid && top->m_wready) { // Write data (W)
            uint64_t beat_addr = aw_addr + 64 * w_beat; // where this beat goes
            for (int i = 0; i < 64; ++i) {                   // 64 bytes per beat
                if (!((top->m_wstrb >> i) & 1)) continue;    // byte i not enabled: skip it
                uint8_t byte = (uint8_t)(top->m_wdata[i / 4] >> (8 * (i % 4)));
                int64_t a = (int64_t)beat_addr - (int64_t)MEM_BASE + i;
                if (a >= 0 && a < MEM_SIZE) mem[a] = byte;
            }
            if (w_beat == aw_len) {                          // last beat: burst done
                aw_taken = false; b_pending = true; b_id = aw_id;
            } else {
                w_beat++;
            }
        }
        if (b_pending && top->m_bvalid && top->m_bready) b_pending = false;
    }
};

// ============================================================================
// Synthetic AXI4 slave (memory model) -- for GPU
// ============================================================================
struct DevAxiSlave {
    static constexpr uint64_t MEM_BASE = 0x10000000;
    static constexpr int      MEM_SIZE = 1 << 20; // change from 16 KB to  1 MB
    std::vector<uint8_t> mem = std::vector<uint8_t>(MEM_SIZE); // uint8_t mem[MEM_SIZE] = {0};

    bool         r_inflight = false;
    uint64_t     r_addr     = 0;
    uint8_t      r_id       = 0;
    uint8_t      r_len      = 0; // Added: beats in this read burst, minus 1
    uint8_t      r_beat     = 0; // Added: which beat of the read burst we're sending now

    bool         aw_taken   = false;
    uint64_t     aw_addr    = 0;
    uint8_t      aw_id      = 0;
    uint8_t      aw_len     = 0; // Added: beats in this write burst, minus 1
    uint8_t      w_beat     = 0; // Added: which beat of the write burst we're receiving
    bool         b_pending  = false;
    uint8_t      b_id       = 0;

    void mem_write_cl(uint64_t addr, const uint8_t* src) {
        for (int i = 0; i < 64; ++i) {
            int64_t a = (int64_t)addr - (int64_t)MEM_BASE + i;
            if (a >= 0 && a < MEM_SIZE) mem[a] = src[i];
        }
    }
    void mem_read_cl(uint64_t addr, uint32_t* dst) const {
        for (int w = 0; w < 16; ++w) {
            uint32_t v = 0;
            for (int b = 0; b < 4; ++b) {
                int64_t a = (int64_t)addr - (int64_t)MEM_BASE + w*4 + b;
                if (a >= 0 && a < MEM_SIZE) v |= (uint32_t)mem[a] << (8 * b);
            }
            dst[w] = v;
        }
    }
    uint64_t mem_read64(uint64_t addr) const {
        uint64_t v = 0;
        for (int i = 0; i < 8; ++i) {
            int64_t a = (int64_t)addr - (int64_t)MEM_BASE + i;
            if (a >= 0 && a < MEM_SIZE) v |= (uint64_t)mem[a] << (8 * i);
        }
        return v;
    }

    template <typename T>
    void comb_drive(T* top) {
        top->d_arready = !r_inflight;
        top->d_rvalid = r_inflight;
        top->d_rid    = r_id;
        top->d_rlast  = (r_beat == r_len);
        top->d_rresp  = 0;
        if (r_inflight) {
            mem_read_cl(r_addr + 64 * r_beat, vortex::VDataCast<uint32_t*, sizeof(top->d_rdata)>::get(top->d_rdata)); // r_addr addapted
        }

        top->d_awready = !aw_taken;
        top->d_wready  = aw_taken && !b_pending;
        top->d_bvalid  = b_pending;
        top->d_bid     = b_id;
        top->d_bresp   = 0;
    }
    template <typename T>
    void posedge_update(T* top) {
        if (top->d_arvalid && top->d_arready) { // Read Address (AR)
            r_inflight = true; r_addr = top->d_araddr; r_id = top->d_arid;
            r_len = top->d_arlen; // beats in this burst, minus 1
            r_beat = 0; // start with the first beat
        } else if (r_inflight && top->d_rvalid && top->d_rready) { // Read data (R)
            if (r_beat == r_len) r_inflight = false; // last beat sent: burst done
            else r_beat++; //go on to the next beat
        }
        if (top->d_awvalid && top->d_awready) { // Write address (AW)
            aw_taken = true; aw_addr = top->d_awaddr; aw_id = top->d_awid;
            aw_len = top->d_awlen;
            w_beat = 0;
        }
        if (aw_taken && top->d_wvalid && top->d_wready) { // Write data (W)
            uint64_t beat_addr = aw_addr + 64 * w_beat; // where this beat goes
            for (int i = 0; i < 64; ++i) {                   // 64 bytes per beat
                if (!((top->d_wstrb >> i) & 1)) continue;    // byte i not enabled: skip it
                uint8_t byte = (uint8_t)(top->d_wdata[i / 4] >> (8 * (i % 4)));
                int64_t a = (int64_t)beat_addr - (int64_t)MEM_BASE + i;
                if (a >= 0 && a < MEM_SIZE) mem[a] = byte;
            }
            if (w_beat == aw_len) {                          // last beat: burst done
                aw_taken = false; b_pending = true; b_id = aw_id;
            } else {
                w_beat++;
            }
        }
        if (b_pending && top->d_bvalid && top->d_bready) b_pending = false;
    }
};

// ============================================================================
// Synthetic gpu_if model. Pulses dcr_req_ready always; pulses busy for
// a few cycles after start. dcr_rsp is unused in this NOP test.
// ============================================================================
struct GpuModel {
    int busy_cnt = 0;
    template <typename T>
    void comb_drive(T* top) {
        top->gpu_dcr_req_ready = 1;     // accepting setting writes to gpu
        top->gpu_dcr_rsp_valid = 0;     // never sending data back from gpu
        top->gpu_dcr_rsp_data  = 0;
        top->gpu_busy = (busy_cnt > 0); // gpu is running a kernel
    }
    template <typename T>
    void posedge_update(T* top) {
        if (top->gpu_start) busy_cnt = 4; // if gpu starts it is busy for 4 cycles
        else if (busy_cnt > 0) busy_cnt--; // otherwise count down
    }
};

template <typename T>
static void cycle(vl_simulator<T>& sim, AxiSlave& slave, DevAxiSlave& dev, GpuModel& gpu,
                  uint64_t& tick) {
    auto* top = sim.operator->();
    slave.comb_drive(top);
    gpu.comb_drive(top);
    dev.comb_drive(top); // Added
    top->eval();
    slave.comb_drive(top);
    dev.comb_drive(top); // Added
    gpu.comb_drive(top);
    top->eval();
    slave.posedge_update(top);
    dev.posedge_update(top); // Added
    gpu.posedge_update(top);
    tick = sim.step(tick, 2);
    ++g_cycles;
    slave.comb_drive(top);
    dev.comb_drive(top); // Added
    gpu.comb_drive(top);
    top->eval();
}

// ---- AXI-Lite W and R helpers (drive the host control plane) ----
template <typename T>
static void axil_write(vl_simulator<T>& sim, AxiSlave& slave, DevAxiSlave& dev, GpuModel& gpu,
                       uint64_t& tick, uint16_t addr, uint32_t data) {
    // Drive AW + W + bready continuously; sample bvalid each cycle.
    sim->s_awvalid = 1; sim->s_awaddr = addr;
    sim->s_wvalid  = 1; sim->s_wdata = data; sim->s_wstrb = 0xF;
    sim->s_bready  = 1;
    bool aw_done = false, w_done = false;
    for (int g = 0; g < 32; ++g) {
        cycle(sim, slave, dev, gpu, tick);
        if (!aw_done && sim->s_awready) { aw_done = true; sim->s_awvalid = 0; }
        if (!w_done  && sim->s_wready)  { w_done  = true; sim->s_wvalid  = 0; }
        if (aw_done && w_done && sim->s_bvalid) {
            sim->s_bready = 0;
            return;
        }
    }
    EXPECT(false, "axil_write: B never asserted within 32 cycles");
}

template <typename T>
static uint32_t axil_read(vl_simulator<T>& sim, AxiSlave& slave, DevAxiSlave& dev, GpuModel& gpu,
                          uint64_t& tick, uint16_t addr) {
    // Drive AR and rready continuously; sample rvalid each cycle. When
    // rvalid + rready handshake, capture rdata and clear both.
    sim->s_arvalid = 1; sim->s_araddr = addr;
    sim->s_rready  = 1;
    bool ar_done = false;
    uint32_t captured = 0;
    for (int g = 0; g < 32; ++g) {
        cycle(sim, slave, dev, gpu, tick);
        if (!ar_done && sim->s_arready) {
            ar_done = true;
            sim->s_arvalid = 0;
        }
        if (sim->s_rvalid) {
            captured = sim->s_rdata;
            sim->s_rready = 0;
            return captured;
        }
    }
    EXPECT(false, "axil_read: R never asserted");
    return 0;
}

// Register offsets matching VX_cp_axil_regfile.
static constexpr uint16_t CP_CTRL          = 0x000;
static constexpr uint16_t CP_DEV_CAPS      = 0x008;
static constexpr uint16_t Q0_BASE          = 0x100;
static constexpr uint16_t Q1_BASE          = 0x140;
static constexpr uint16_t Q_RING_BASE_LO   = 0x00;
static constexpr uint16_t Q_RING_BASE_HI   = 0x04;
static constexpr uint16_t Q_CMPL_ADDR_LO   = 0x10;
static constexpr uint16_t Q_CMPL_ADDR_HI   = 0x14;
static constexpr uint16_t Q_RING_SIZE_LOG2 = 0x18;
static constexpr uint16_t Q_CONTROL        = 0x1C;
static constexpr uint16_t Q_TAIL_LO        = 0x20;
static constexpr uint16_t Q_TAIL_HI        = 0x24;
static constexpr uint16_t Q_SEQNUM         = 0x28;
static constexpr uint16_t Q_HEAD_LO        = 0x2C;

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    vl_simulator<VVX_cp_core_top> sim;
    uint64_t tick = 0;
    AxiSlave slave;
    DevAxiSlave dev;
    GpuModel gpu;

    // Idle inputs before reset.
    sim->s_awvalid = sim->s_wvalid = sim->s_bready = 0;
    sim->s_arvalid = sim->s_rready = 0;
    tick = sim.reset(tick);

    // Sanity: CP_DEV_CAPS readable.
    {
        uint32_t v = axil_read(sim, slave, dev, gpu, tick, CP_DEV_CAPS);
        EXPECT((v & 0xff) == 2, "DEV_CAPS NUM_QUEUES");
    }

    // ----- Queue 0 setup + NOP ------
    constexpr uint64_t RING0_BASE = AxiSlave::MEM_BASE;
    constexpr uint64_t CMPL0_ADDR = AxiSlave::MEM_BASE + 0x2000;
    {
        uint8_t cl[64];
        emit_nop_profiled(cl, /*profile_slot=*/0xCAFEBABEull);
        slave.mem_write_cl(RING0_BASE, cl);
        // Seed the cmpl slot with 0xFF...FF so we can detect a write of
        // seqnum=0 (the first retired command writes 0; the increment
        // happens at the retire posedge so retire_seqnum is the pre-
        // increment value).
        for (int i = 0; i < 8; ++i)
            slave.mem[CMPL0_ADDR - AxiSlave::MEM_BASE + i] = 0xFF;
    }

    // ----- Program the queue regs -----
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_RING_BASE_LO, (uint32_t)(RING0_BASE & 0xffffffffu));
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_RING_BASE_HI, (uint32_t)(RING0_BASE >> 32));
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_CMPL_ADDR_LO, (uint32_t)(CMPL0_ADDR & 0xffffffffu));
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_CMPL_ADDR_HI, (uint32_t)(CMPL0_ADDR >> 32));
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_RING_SIZE_LOG2, 12); // Q_CONTROL: enable=1, profile_en=1, prio=2.
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_CONTROL, 1u | (2u << 2) | (1u << 4));
    axil_write(sim, slave, dev, gpu, tick, CP_CTRL, 1);  // turns on the CP for all queues

    // ----- Ring the doorbell: Q_TAIL_LO=64, then Q_TAIL_HI=0 (commit). -----
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_TAIL_LO, 64);
    axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_TAIL_HI, 0);

    // Verify the registers were programmed before waiting -- debugging stage
    {
        uint32_t rb_lo = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_RING_BASE_LO);
        uint32_t ctrl  = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_CONTROL);
        uint32_t cp    = axil_read(sim, slave, dev, gpu, tick, CP_CTRL);
        std::fprintf(stderr, "[verify q0 setup] ring_base_lo=0x%x q_ctrl=0x%x cp_ctrl=0x%x dbg_enabled=%d dbg_tail=0x%lx\n",
                     rb_lo, ctrl, cp, sim->dbg_q0_enabled, (unsigned long)sim->dbg_q0_tail);
    }

    // ----- Wait for completion writeback at CMPL_ADDR -----
    // First retired seqnum is 0 (engine pre-increments at posedge, so the
    // retire_seqnum payload is the post-retire count, matching Q_SEQNUM). We
    // pre-seeded
    // CMPL_ADDR with 0xFF...FF so any new write changes it.
    bool got = false;
    for (int g = 0; g < 500 && !got; ++g) {
        cycle(sim, slave, dev, gpu, tick);
        if (slave.mem_read64(CMPL0_ADDR) != 0xFFFFFFFFFFFFFFFFull) got = true;
    }
    EXPECT(got, "completion never wrote seqnum to cmpl_addr within 500 cycles");
    uint64_t seq = slave.mem_read64(CMPL0_ADDR);
    // One command retired => the line reads 1, exactly what Q_SEQNUM reads.
    // The old expectation here was 0 -- this test verified the off-by-one.
    EXPECT(seq == 1, "completion wrote wrong seqnum");

    // ----- First test -- DMA test: CMD_MEM_WRITE, host -> device by reciever -----
    constexpr uint64_t DMA_SRC   = AxiSlave::MEM_BASE + 0x10000;     // address to copy from (in host mem)
    constexpr uint64_t DMA_DST   = DevAxiSlave::MEM_BASE + 0x2000;   // address to copy to (in device mem)
    constexpr uint64_t DMA_BYTES = 8 * 1024;                         // how much is copies (8 KB = two 4 KB bursts)
    {
        // 1. Fill the source with a pattern that differs in every byte.
        for (uint64_t i = 0; i < DMA_BYTES; ++i)
            slave.mem[DMA_SRC - AxiSlave::MEM_BASE + i] = (uint8_t)(i * 7 + (i >> 6));

        // 2. Build the command in a 64-byte ring line.
        uint8_t cl[64] = {0};
        cl[0] = 0x01;                                   // opcode = CMD_MEM_WRITE
        //   cl[2] = 0                               // flags, reserved
        uint64_t args[3] = { DMA_DST, DMA_SRC, DMA_BYTES };  // arg0, arg1, arg2
        for (int a = 0; a < 3; ++a)
            for (int b = 0; b < 8; ++b)
                cl[4 + 8 * a + b] = (uint8_t)(args[a] >> (8 * b));   // little-endian
        slave.mem_write_cl(RING0_BASE + 64, cl);         // 2nd line of the ring

        // 3. Ring the doorbell: the ring now holds 128 bytes.
        axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_TAIL_LO, 128);
        axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_TAIL_HI, 0);

        // 4. Count cycles until the completion line says 2 commands retired.
        uint64_t lat = 0;
        while (slave.mem_read64(CMPL0_ADDR) != 2) {
            cycle(sim, slave, dev, gpu, tick);
            EXPECT(++lat < 20000, "DMA never completed");
        }

        // 5. Device memory must equal the source.
        for (uint64_t i = 0; i < DMA_BYTES; ++i)
            EXPECT(dev.mem[DMA_DST - DevAxiSlave::MEM_BASE + i] ==
                   slave.mem[DMA_SRC - AxiSlave::MEM_BASE + i], "DMA data mismatch");

        std::printf("[dma q0 test] %llu bytes copied in %llu cycles\n",
                    (unsigned long long)DMA_BYTES, (unsigned long long)lat);
    }

    // ----- Queue 1 setup + NOP -----
    constexpr uint64_t RING1_BASE = AxiSlave::MEM_BASE + 0x4000;   // queue 1's command list
    constexpr uint64_t CMPL1_ADDR = AxiSlave::MEM_BASE + 0x6000;   // queue 1's "done" slot
    {
        // 1. Put a NOP in queue 1's ring, and mark its completion slot as "not written yet".
        uint8_t cl[64];
        emit_nop_profiled(cl, /*profile_slot=*/0xCAFEBABEull);
        slave.mem_write_cl(RING1_BASE, cl);
        for (int i = 0; i < 8; ++i)
            slave.mem[CMPL1_ADDR - AxiSlave::MEM_BASE + i] = 0xFF;

        // 2. Tell the CP about queue 1.
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_RING_BASE_LO, (uint32_t)RING1_BASE);
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_RING_BASE_HI, (uint32_t)(RING1_BASE >> 32));
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_CMPL_ADDR_LO, (uint32_t)CMPL1_ADDR);
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_CMPL_ADDR_HI, (uint32_t)(CMPL1_ADDR >> 32));
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_RING_SIZE_LOG2, 12);
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_CONTROL, 1u | (2u << 2) | (1u << 4));

        // 3. Ring queue 1's doorbell: one 64-byte line of commands.
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_TAIL_LO, 64);
        axil_write(sim, slave, dev, gpu, tick, Q1_BASE + Q_TAIL_HI, 0);

        // 4. Wait until queue 1 reports 1 command done.
        uint64_t c = 0;
        while (slave.mem_read64(CMPL1_ADDR) != 1) {
            cycle(sim, slave, dev, gpu, tick);
            EXPECT(++c < 2000, "queue 1 never completed its NOP");
        }
        std::printf("[q1 NOP test] NOP retired on queue 1 in %llu cycles\n", (unsigned long long)c);
    }

        // ===== Covert channel attack test =====
    {
        constexpr uint64_t ATK_SRC   = AxiSlave::MEM_BASE + 0x20000;     // sender's data (host)
        constexpr uint64_t ATK_DST   = DevAxiSlave::MEM_BASE + 0x20000;  // sender's destination (device)
        constexpr uint64_t ATK_BYTES = 64 * 1024;                        // big copy: keeps the DMA busy

        constexpr uint64_t DST_A = DevAxiSlave::MEM_BASE + 0x6000;       // run A receiver dest (8 KB)
        constexpr uint64_t DST_B = DevAxiSlave::MEM_BASE + 0x8000;       // run B receiver dest (8 KB)

        for (uint64_t i = 0; i < ATK_BYTES; ++i)
            slave.mem[ATK_SRC - AxiSlave::MEM_BASE + i] = (uint8_t)(i * 13 + (i >> 6) + 1);

        uint64_t q0_tail = 128, q1_tail = 64;   // bytes already used in each ring
        uint64_t q0_seq  = 2,   q1_seq  = 1;    // commands already finished on each queue

        // Write one MEM_WRITE into a queue's ring and ring that queue's doorbell.
        auto send_copy = [&](uint16_t qbase, uint64_t ring, uint64_t& tail,
                             uint64_t dst, uint64_t src, uint64_t size) {
            uint8_t cl[64] = {0};
            cl[0] = 0x01;                                    // CMD_MEM_WRITE
            uint64_t args[3] = { dst, src, size };
            for (int a = 0; a < 3; ++a)
                for (int b = 0; b < 8; ++b)
                    cl[4 + 8 * a + b] = (uint8_t)(args[a] >> (8 * b));
            slave.mem_write_cl(ring + (tail % 4096), cl);    // next free line in the 4 KB ring
            tail += 64;
            axil_write(sim, slave, dev, gpu, tick, qbase + Q_TAIL_LO, (uint32_t)tail);
            axil_write(sim, slave, dev, gpu, tick, qbase + Q_TAIL_HI, (uint32_t)(tail >> 32));
        };

        // Tick the clock until a queue's completion slot reaches `seq`; return the cycles waited.
        auto wait_done = [&](uint64_t cmpl, uint64_t seq) {
            uint64_t c = 0;
            while (slave.mem_read64(cmpl) != seq) {
                cycle(sim, slave, dev, gpu, tick);
                EXPECT(++c < 100000, "command never completed");
            }
            return c;
        };

        auto copied = [&](uint64_t dst, uint64_t src, uint64_t n) {
            for (uint64_t i = 0; i < n; ++i)
                if (dev.mem[dst - DevAxiSlave::MEM_BASE + i] != slave.mem[src - AxiSlave::MEM_BASE + i])
                    return false;
            return true;
        };

        // Start every measurement at the same point of the TDM slot schedule
        // (one slot per queue), so latencies differ only because of the
        // hardware, never because of where in the schedule a command landed.
        // Harmless under round-robin. Must match DMA_TDM_SLOT_LEN in
        // VX_cp_core_top.sv.
        constexpr uint64_t TDM_PERIOD = 2 * 320;
        auto align = [&]() {
            while (g_cycles % TDM_PERIOD != 0) cycle(sim, slave, dev, gpu, tick);
        };

        // Each DMA command copies at most 8 KB, so it fits in one TDM slot.
        constexpr uint64_t MAX_CMD_BYTES = 8 * 1024;

        // Run A: sender (q1) idle, reciever (q0) does a small copy
        align();
        send_copy(Q0_BASE, RING0_BASE, q0_tail, DST_A, DMA_SRC, DMA_BYTES);
        uint64_t lat_idle = wait_done(CMPL0_ADDR, ++q0_seq);

        // Run B: sender (q1) queues its 64 KB as 8 KB commands, then the
        // reciever (q0) sends the same copy as in run A.
        for (uint64_t off = 0; off < ATK_BYTES; off += MAX_CMD_BYTES)
            send_copy(Q1_BASE, RING1_BASE, q1_tail, ATK_DST + off, ATK_SRC + off, MAX_CMD_BYTES);
        q1_seq += ATK_BYTES / MAX_CMD_BYTES;
        align();
        send_copy(Q0_BASE, RING0_BASE,  q0_tail, DST_B, DMA_SRC, DMA_BYTES);
        uint64_t lat_busy = wait_done(CMPL0_ADDR, ++q0_seq);
        wait_done(CMPL1_ADDR, q1_seq);                       // let the sender finish all its commands

        std::printf("[leakage] reciever latency: sender idle = %llu cycles, sender busy = %llu cycles\n",
                    (unsigned long long)lat_idle, (unsigned long long)lat_busy);

        std::printf("[check] run A receiver %s | run B sender %s, receiver %s\n",
                    copied(DST_A,   DMA_SRC, DMA_BYTES) ? "arrived" : "MISSING",
                    copied(ATK_DST, ATK_SRC, ATK_BYTES) ? "arrived" : "MISSING",
                    copied(DST_B,   DMA_SRC, DMA_BYTES) ? "arrived" : "MISSING");
    
    // ===== Covert channel: the sender (q1) sends a bit string, the receiver (q0) decodes it =====

        // Sender's action for a '0': a NOP (does not use the DMA).
        auto send_nop = [&](uint16_t qbase, uint64_t ring, uint64_t& tail) {
            uint8_t cl[64];
            emit_nop_profiled(cl, 0xCAFEBABEull);            // profiled, so it isn't skipped as padding
            slave.mem_write_cl(ring + (tail % 4096), cl);
            tail += 64;
            axil_write(sim, slave, dev, gpu, tick, qbase + Q_TAIL_LO, (uint32_t)tail);
            axil_write(sim, slave, dev, gpu, tick, qbase + Q_TAIL_HI, (uint32_t)(tail >> 32));
        };

        const std::string message  = "101";
        constexpr uint64_t RX_BYTES = 1024;        // receiver's small timed copy
        constexpr uint64_t TX_BYTES = 8 * 1024;    // sender's copy for a '1' (8 KB: also fits a TDM slot later)

        // Calibrate: receiver latency with the sender idle.
        align();
        send_copy(Q0_BASE, RING0_BASE, q0_tail, DST_A, DMA_SRC, RX_BYTES);
        uint64_t rx_idle   = wait_done(CMPL0_ADDR, ++q0_seq);
        uint64_t threshold = 2 * rx_idle;

        std::string received;
        for (char bit : message) {
            align();                                 // every bit starts at the same schedule point
            // Sender encodes the bit (goes first, so a '1' already holds the DMA).
            if (bit == '1') send_copy(Q1_BASE, RING1_BASE, q1_tail, ATK_DST, ATK_SRC, TX_BYTES);
            else            send_nop (Q1_BASE, RING1_BASE, q1_tail);

            // Receiver times its own small copy.
            send_copy(Q0_BASE, RING0_BASE, q0_tail, DST_A, DMA_SRC, RX_BYTES);
            uint64_t lat = wait_done(CMPL0_ADDR, ++q0_seq);

            // End of the slot: let the sender finish too.
            wait_done(CMPL1_ADDR, ++q1_seq);

            received += (lat > threshold) ? '1' : '0';
            std::printf("[covert] sent %c  receiver latency %4llu cycles  -> read %c\n",
                        bit, (unsigned long long)lat, received.back());
        }

        std::printf("[covert] sent \"%s\", received \"%s\" (threshold %llu cycles): %s\n",
                    message.c_str(), received.c_str(), (unsigned long long)threshold,
                    received == message ? "CHANNEL WORKS" : "no channel");
        }
    // ----- Q_CONTROL.reset actually clears the queue -----
    //
    // The counters used to survive everything: q_reset_pulse was decoded in
    // the regfile and discarded in VX_cp_core, so Q_CONTROL.reset was a no-op
    // and a fresh process inherited the previous one's seqnum. The fetch gate
    // is `head < tail` on absolute byte counts, so an inherited head meant the
    // new queue silently never ran.
    {
        // The command above retired, so the queue has advanced.
        uint32_t seq_before = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_SEQNUM);
        EXPECT(seq_before != 0, "queue should have advanced before the reset");

        // Pulse Q_CONTROL.reset (bit 1). The hardware latches it and applies
        // the clear once the CPE has drained to idle, so give it time.
        axil_write(sim, slave, dev, gpu, tick, Q0_BASE + Q_CONTROL, 0x2);
        for (int i = 0; i < 200; ++i) cycle(sim, slave, dev, gpu, tick);

        uint32_t seq_after  = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_SEQNUM);
        uint32_t head_after = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_HEAD_LO);
        uint32_t tail_after = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_TAIL_LO);
        uint32_t ctrl_after = axil_read(sim, slave, dev, gpu, tick, Q0_BASE + Q_CONTROL);

        std::fprintf(stderr,
            "[reset] seqnum %u -> %u, head=0x%x tail=0x%x ctrl=0x%x\n",
            seq_before, seq_after, head_after, tail_after, ctrl_after);

        EXPECT(seq_after == 0, "Q_CONTROL.reset did not clear Q_SEQNUM");
        EXPECT(head_after == 0, "Q_CONTROL.reset did not clear the head pointer");
        // Tail and enable must clear with the head, or `head < tail` is
        // immediately true again and the queue refetches the whole ring.
        EXPECT(tail_after == 0, "Q_CONTROL.reset did not clear Q_TAIL");
        EXPECT((ctrl_after & 1) == 0, "Q_CONTROL.reset did not clear enable");
    }

    std::printf("PASSED — CP end-to-end: NOP retired, seqnum written to "
                "cmpl_addr, Q_CONTROL.reset clears the queue\n");
    return 0;
}
