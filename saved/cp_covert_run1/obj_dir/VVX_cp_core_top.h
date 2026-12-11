// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VVX_CP_CORE_TOP_H_
#define VERILATED_VVX_CP_CORE_TOP_H_  // guard

#include "verilated.h"

class VVX_cp_core_top__Syms;
class VVX_cp_core_top___024root;
class VerilatedVcdC;
class VVX_cp_core_top_VX_cp_axil_s_if;
class VVX_cp_core_top_VX_cp_engine_bid_if;
class VVX_cp_core_top_VX_cp_gpu_if;
class VVX_cp_core_top_VX_mem_axi_if__I6;


// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VVX_cp_core_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VVX_cp_core_top__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = true;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&s_awvalid,0,0);
    VL_OUT8(&s_awready,0,0);
    VL_IN8(&s_wvalid,0,0);
    VL_OUT8(&s_wready,0,0);
    VL_IN8(&s_wstrb,3,0);
    VL_OUT8(&s_bvalid,0,0);
    VL_IN8(&s_bready,0,0);
    VL_OUT8(&s_bresp,1,0);
    VL_IN8(&s_arvalid,0,0);
    VL_OUT8(&s_arready,0,0);
    VL_OUT8(&s_rvalid,0,0);
    VL_IN8(&s_rready,0,0);
    VL_OUT8(&s_rresp,1,0);
    VL_OUT8(&m_awvalid,0,0);
    VL_IN8(&m_awready,0,0);
    VL_OUT8(&m_awid,5,0);
    VL_OUT8(&m_awlen,7,0);
    VL_OUT8(&m_awsize,2,0);
    VL_OUT8(&m_awburst,1,0);
    VL_OUT8(&m_wvalid,0,0);
    VL_IN8(&m_wready,0,0);
    VL_OUT8(&m_wlast,0,0);
    VL_IN8(&m_bvalid,0,0);
    VL_OUT8(&m_bready,0,0);
    VL_IN8(&m_bid,5,0);
    VL_IN8(&m_bresp,1,0);
    VL_OUT8(&m_arvalid,0,0);
    VL_IN8(&m_arready,0,0);
    VL_OUT8(&m_arid,5,0);
    VL_OUT8(&m_arlen,7,0);
    VL_OUT8(&m_arsize,2,0);
    VL_OUT8(&m_arburst,1,0);
    VL_IN8(&m_rvalid,0,0);
    VL_OUT8(&m_rready,0,0);
    VL_IN8(&m_rid,5,0);
    VL_IN8(&m_rlast,0,0);
    VL_IN8(&m_rresp,1,0);
    VL_OUT8(&d_awvalid,0,0);
    VL_IN8(&d_awready,0,0);
    VL_OUT8(&d_awid,5,0);
    VL_OUT8(&d_awlen,7,0);
    VL_OUT8(&d_awsize,2,0);
    VL_OUT8(&d_awburst,1,0);
    VL_OUT8(&d_wvalid,0,0);
    VL_IN8(&d_wready,0,0);
    VL_OUT8(&d_wlast,0,0);
    VL_IN8(&d_bvalid,0,0);
    VL_OUT8(&d_bready,0,0);
    VL_IN8(&d_bid,5,0);
    VL_IN8(&d_bresp,1,0);
    VL_OUT8(&d_arvalid,0,0);
    VL_IN8(&d_arready,0,0);
    VL_OUT8(&d_arid,5,0);
    VL_OUT8(&d_arlen,7,0);
    VL_OUT8(&d_arsize,2,0);
    VL_OUT8(&d_arburst,1,0);
    VL_IN8(&d_rvalid,0,0);
    VL_OUT8(&d_rready,0,0);
    VL_IN8(&d_rid,5,0);
    VL_IN8(&d_rlast,0,0);
    VL_IN8(&d_rresp,1,0);
    VL_OUT8(&gpu_dcr_req_valid,0,0);
    VL_OUT8(&gpu_dcr_req_rw,0,0);
    VL_IN8(&gpu_dcr_req_ready,0,0);
    VL_IN8(&gpu_dcr_rsp_valid,0,0);
    VL_OUT8(&gpu_start,0,0);
    VL_IN8(&gpu_busy,0,0);
    VL_OUT8(&irq,0,0);
    VL_OUT8(&dbg_q0_enabled,0,0);
    VL_IN16(&s_awaddr,15,0);
    VL_IN16(&s_araddr,15,0);
    VL_OUT16(&gpu_dcr_req_addr,11,0);
    VL_IN(&s_wdata,31,0);
    VL_OUT(&s_rdata,31,0);
    VL_OUTW(&m_wdata,511,0,16);
    VL_INW(&m_rdata,511,0,16);
    VL_OUTW(&d_wdata,511,0,16);
    VL_INW(&d_rdata,511,0,16);
    VL_OUT(&gpu_dcr_req_data,31,0);
    VL_IN(&gpu_dcr_rsp_data,31,0);
    VL_OUT64(&m_awaddr,63,0);
    VL_OUT64(&m_wstrb,63,0);
    VL_OUT64(&m_araddr,63,0);
    VL_OUT64(&d_awaddr,63,0);
    VL_OUT64(&d_wstrb,63,0);
    VL_OUT64(&d_araddr,63,0);
    VL_OUT64(&dbg_q0_tail,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    VVX_cp_core_top_VX_cp_axil_s_if* const __PVT__VX_cp_core_top__DOT__axil_s_if;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__axi_host_if;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__axi_dev_if;
    VVX_cp_core_top_VX_cp_gpu_if* const __PVT__VX_cp_core_top__DOT__gpu_if_inst;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__1__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_gpu_if* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__event_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__3__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__2__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__1__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__0__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__1__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__0__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6* const __PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VVX_cp_core_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VVX_cp_core_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit VVX_cp_core_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VVX_cp_core_top();
  private:
    VL_UNCOPYABLE(VVX_cp_core_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
