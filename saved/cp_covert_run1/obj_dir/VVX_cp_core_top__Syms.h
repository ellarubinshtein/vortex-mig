// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVX_CP_CORE_TOP__SYMS_H_
#define VERILATED_VVX_CP_CORE_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VVX_cp_core_top.h"

// INCLUDE MODULE CLASSES
#include "VVX_cp_core_top___024root.h"
#include "VVX_cp_core_top_VX_cp_axil_s_if.h"
#include "VVX_cp_core_top_VX_cp_gpu_if.h"
#include "VVX_cp_core_top_VX_cp_engine_bid_if.h"
#include "VVX_cp_core_top_VX_mem_axi_if__I6.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) VVX_cp_core_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VVX_cp_core_top* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VVX_cp_core_top___024root      TOP;
    VVX_cp_core_top_VX_cp_axil_s_if TOP__VX_cp_core_top__DOT__axil_s_if;
    VVX_cp_core_top_VX_mem_axi_if__I6 TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6 TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__;
    VVX_cp_core_top_VX_cp_engine_bid_if TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__;
    VVX_cp_core_top_VX_mem_axi_if__I6 TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6 TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi;
    VVX_cp_core_top_VX_mem_axi_if__I6 TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi;
    VVX_cp_core_top_VX_cp_gpu_if   TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int;

    // CONSTRUCTORS
    VVX_cp_core_top__Syms(VerilatedContext* contextp, const char* namep, VVX_cp_core_top* modelp);
    ~VVX_cp_core_top__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
