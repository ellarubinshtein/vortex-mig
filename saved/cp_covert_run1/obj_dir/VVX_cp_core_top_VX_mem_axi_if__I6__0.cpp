// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rready = ((0x0aU == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                        | ((1U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                           & (5U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))));
    vlSelfRef.arvalid = ((9U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                         | ((1U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                            & (4U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.wlast = ((0x0000007fU & ((IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                       - (IData)(1U))) 
                       == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx));
    vlSelfRef.rready = ((2U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                        | ((1U != (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                           & (5U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))));
    vlSelfRef.arvalid = ((1U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                         | ((1U != (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                            & (4U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.bready = ((3U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)) 
                        | (6U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)));
    vlSelfRef.wvalid = ((2U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)) 
                        | (5U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)));
    vlSelfRef.awvalid = ((1U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)) 
                         | (4U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state)));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rdata[0U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                               >> 9U));
    vlSelfRef.rdata[1U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                                               >> 9U));
    vlSelfRef.rdata[2U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                                               >> 9U));
    vlSelfRef.rdata[3U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                                               >> 9U));
    vlSelfRef.rdata[4U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                                               >> 9U));
    vlSelfRef.rdata[5U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                                               >> 9U));
    vlSelfRef.rdata[6U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                                               >> 9U));
    vlSelfRef.rdata[7U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                                               >> 9U));
    vlSelfRef.rdata[8U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                                               >> 9U));
    vlSelfRef.rdata[9U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                                               >> 9U));
    vlSelfRef.rdata[10U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                                                >> 9U));
    vlSelfRef.rdata[11U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                                                >> 9U));
    vlSelfRef.rdata[12U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                                                >> 9U));
    vlSelfRef.rdata[13U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                                                >> 9U));
    vlSelfRef.rdata[14U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                                                >> 9U));
    vlSelfRef.rdata[15U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                                                >> 9U));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____1(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____1\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.awvalid = ((0U != (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                         & (IData)(vlSymsp->TOP.__VdfgRegularize_h6e95ff9d_0_30));
    vlSelfRef.wlast = (1U & ((4U | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.wlast) 
                                    << 3U)) >> (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route)));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____2(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____2\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.wvalid = ((IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid) 
                        & (((((2U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                              & (7U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) 
                             << 3U) | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.wvalid) 
                                       << 2U)) >> (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route)));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rdata[0U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                               >> 9U));
    vlSelfRef.rdata[1U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                                               >> 9U));
    vlSelfRef.rdata[2U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                                               >> 9U));
    vlSelfRef.rdata[3U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                                               >> 9U));
    vlSelfRef.rdata[4U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                                               >> 9U));
    vlSelfRef.rdata[5U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                                               >> 9U));
    vlSelfRef.rdata[6U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                                               >> 9U));
    vlSelfRef.rdata[7U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                                               >> 9U));
    vlSelfRef.rdata[8U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                                               >> 9U));
    vlSelfRef.rdata[9U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                            << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                                               >> 9U));
    vlSelfRef.rdata[10U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                                                >> 9U));
    vlSelfRef.rdata[11U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                                                >> 9U));
    vlSelfRef.rdata[12U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                                                >> 9U));
    vlSelfRef.rdata[13U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                                                >> 9U));
    vlSelfRef.rdata[14U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                                                >> 9U));
    vlSelfRef.rdata[15U] = ((vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                             << 0x00000017U) | (vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                                                >> 9U));
    vlSelfRef.awvalid = ((0U != (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                         & (IData)(vlSymsp->TOP.__VdfgRegularize_h6e95ff9d_0_29));
}

void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____1(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____1\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.wlast = (1U & ((2U | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.wlast)) 
                             >> (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route)));
    vlSelfRef.wvalid = ((IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid) 
                        & ((((2U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                             << 1U) | ((2U != (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                                       & (7U == (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) 
                           >> (IData)(vlSymsp->TOP.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route)));
}
