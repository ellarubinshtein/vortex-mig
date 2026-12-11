// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__0(VVX_cp_core_top_VX_cp_axil_s_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__bvalid = vlSelfRef.bvalid;
    vlSelfRef.__Vdly__rvalid = vlSelfRef.rvalid;
}

void VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__1(VVX_cp_core_top_VX_cp_axil_s_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__1\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.bvalid = vlSelfRef.__Vdly__bvalid;
    vlSelfRef.rvalid = vlSelfRef.__Vdly__rvalid;
}
