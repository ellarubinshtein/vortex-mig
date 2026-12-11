// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top_VX_cp_gpu_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int__0(VVX_cp_core_top_VX_cp_gpu_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_cp_gpu_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dcr_req_valid = ((1U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state)) 
                               | (2U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state)));
}
