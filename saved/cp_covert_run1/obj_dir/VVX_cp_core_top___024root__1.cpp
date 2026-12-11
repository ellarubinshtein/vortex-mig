// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

extern const VlWide<8>/*255:0*/ VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0;

void VVX_cp_core_top___024root___nba_sequent__TOP__2(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___nba_sequent__TOP__2\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<32>/*1023:0*/ __Vtemp_4;
    VlWide<64>/*2047:0*/ __Vtemp_9;
    IData/*31:0*/ __VExpandSel_WordIdx_1;
    IData/*31:0*/ __VExpandSel_WordIdx_2;
    // Body
    __Vtemp_1[0U] = 0xffffffffU;
    __Vtemp_1[1U] = 0xffffffffU;
    __Vtemp_1[2U] = 0x000000ffU;
    __Vtemp_1[3U] = 0U;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U] 
        = (((IData)((((QData)((IData)(__Vtemp_1[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_1
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                            << 1U))])))) 
            << 1U) | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.wlast));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(__Vtemp_1[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_1
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                            << 1U))])))) 
            >> 0x0000001fU) | ((IData)(((((QData)((IData)(__Vtemp_1
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                             << 6U)) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(__Vtemp_1
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                               << 1U))]))) 
                                        >> 0x00000020U)) 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U] 
        = ((0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U]) 
           | ((IData)(((((QData)((IData)(__Vtemp_1[
                                         (((IData)(0x0000003fU) 
                                           + ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                              << 6U)) 
                                          >> 5U)])) 
                         << 0x00000020U) | (QData)((IData)(__Vtemp_1
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                               << 1U))]))) 
                       >> 0x00000020U)) >> 0x0000001fU));
    __Vtemp_4[0U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][0U];
    __Vtemp_4[1U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][1U];
    __Vtemp_4[2U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][2U];
    __Vtemp_4[3U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][3U];
    __Vtemp_4[4U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][4U];
    __Vtemp_4[5U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][5U];
    __Vtemp_4[6U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][6U];
    __Vtemp_4[7U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][7U];
    __Vtemp_4[8U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][8U];
    __Vtemp_4[9U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][9U];
    __Vtemp_4[10U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][10U];
    __Vtemp_4[11U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][11U];
    __Vtemp_4[12U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][12U];
    __Vtemp_4[13U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][13U];
    __Vtemp_4[14U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][14U];
    __Vtemp_4[15U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][15U];
    __Vtemp_4[16U] = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r);
    __Vtemp_4[17U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r 
                              >> 0x00000020U));
    __Vtemp_4[18U] = 0U;
    __Vtemp_4[19U] = 0U;
    __Vtemp_4[20U] = 0U;
    __Vtemp_4[21U] = 0U;
    __Vtemp_4[22U] = 0U;
    __Vtemp_4[23U] = 0U;
    __Vtemp_4[24U] = 0U;
    __Vtemp_4[25U] = 0U;
    __Vtemp_4[26U] = 0U;
    __Vtemp_4[27U] = 0U;
    __Vtemp_4[28U] = 0U;
    __Vtemp_4[29U] = 0U;
    __Vtemp_4[30U] = 0U;
    __Vtemp_4[31U] = 0U;
    __VExpandSel_WordIdx_1 = (0x07fffff0U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                             << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U] 
        = ((1U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U]) 
           | (__Vtemp_4[__VExpandSel_WordIdx_1] << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U] 
        = ((__Vtemp_4[__VExpandSel_WordIdx_1] >> 0x0000001fU) 
           | (__Vtemp_4[((IData)(1U) + __VExpandSel_WordIdx_1)] 
              << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U] 
        = ((__Vtemp_4[((IData)(1U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(2U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U] 
        = ((__Vtemp_4[((IData)(2U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(3U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U] 
        = ((__Vtemp_4[((IData)(3U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(4U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U] 
        = ((__Vtemp_4[((IData)(4U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(5U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U] 
        = ((__Vtemp_4[((IData)(5U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(6U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U] 
        = ((__Vtemp_4[((IData)(6U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(7U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U] 
        = ((__Vtemp_4[((IData)(7U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(8U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U] 
        = ((__Vtemp_4[((IData)(8U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(9U) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U] 
        = ((__Vtemp_4[((IData)(9U) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000aU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U] 
        = ((__Vtemp_4[((IData)(0x0000000aU) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000bU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U] 
        = ((__Vtemp_4[((IData)(0x0000000bU) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000cU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U] 
        = ((__Vtemp_4[((IData)(0x0000000cU) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000dU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U] 
        = ((__Vtemp_4[((IData)(0x0000000dU) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000eU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U] 
        = ((__Vtemp_4[((IData)(0x0000000eU) + __VExpandSel_WordIdx_1)] 
            >> 0x0000001fU) | (__Vtemp_4[((IData)(0x0000000fU) 
                                          + __VExpandSel_WordIdx_1)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U] 
        = (__Vtemp_4[((IData)(0x0000000fU) + __VExpandSel_WordIdx_1)] 
           >> 0x0000001fU);
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire 
        = ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.wvalid) 
           & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
              & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.wlast)));
    vlSelfRef.s_bresp = vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bresp;
    vlSelfRef.s_bvalid = vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bvalid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_commit 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf_valid) 
           & ((~ (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bvalid)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf_valid)));
    vlSelfRef.s_rvalid = vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rvalid;
    vlSelfRef.s_rdata = vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rdata;
    vlSelfRef.s_rresp = vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rresp;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
           & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.awvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend)) 
           & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.awvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U] 
        = (((IData)((((QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                      [(((IData)(0x0000003fU) 
                                         + ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                            << 6U)) 
                                        >> 5U)])) << 0x00000020U) 
                     | (QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                       [(0x07fffffeU 
                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                            << 1U))])))) 
            << 1U) | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.wlast));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                      [(((IData)(0x0000003fU) 
                                         + ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                            << 6U)) 
                                        >> 5U)])) << 0x00000020U) 
                     | (QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                       [(0x07fffffeU 
                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                            << 1U))])))) 
            >> 0x0000001fU) | ((IData)(((((QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                             << 6U)) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                               << 1U))]))) 
                                        >> 0x00000020U)) 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U] 
        = ((0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U]) 
           | ((IData)(((((QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                         [(((IData)(0x0000003fU) 
                                            + ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                               << 6U)) 
                                           >> 5U)])) 
                         << 0x00000020U) | (QData)((IData)(VVX_cp_core_top__ConstPool__CONST_h9e1b6bd2_0
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                                               << 1U))]))) 
                       >> 0x00000020U)) >> 0x0000001fU));
    __Vtemp_9[0U] = 0U;
    __Vtemp_9[1U] = 0U;
    __Vtemp_9[2U] = 0U;
    __Vtemp_9[3U] = 0U;
    __Vtemp_9[4U] = 0U;
    __Vtemp_9[5U] = 0U;
    __Vtemp_9[6U] = 0U;
    __Vtemp_9[7U] = 0U;
    __Vtemp_9[8U] = 0U;
    __Vtemp_9[9U] = 0U;
    __Vtemp_9[10U] = 0U;
    __Vtemp_9[11U] = 0U;
    __Vtemp_9[12U] = 0U;
    __Vtemp_9[13U] = 0U;
    __Vtemp_9[14U] = 0U;
    __Vtemp_9[15U] = 0U;
    __Vtemp_9[16U] = 0U;
    __Vtemp_9[17U] = 0U;
    __Vtemp_9[18U] = 0U;
    __Vtemp_9[19U] = 0U;
    __Vtemp_9[20U] = 0U;
    __Vtemp_9[21U] = 0U;
    __Vtemp_9[22U] = 0U;
    __Vtemp_9[23U] = 0U;
    __Vtemp_9[24U] = 0U;
    __Vtemp_9[25U] = 0U;
    __Vtemp_9[26U] = 0U;
    __Vtemp_9[27U] = 0U;
    __Vtemp_9[28U] = 0U;
    __Vtemp_9[29U] = 0U;
    __Vtemp_9[30U] = 0U;
    __Vtemp_9[31U] = 0U;
    __Vtemp_9[32U] = (IData)((((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[1U])) 
                               << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[0U]))));
    __Vtemp_9[33U] = (IData)(((((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[1U])) 
                                << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[0U]))) 
                              >> 0x00000020U));
    __Vtemp_9[34U] = 0U;
    __Vtemp_9[35U] = 0U;
    __Vtemp_9[36U] = 0U;
    __Vtemp_9[37U] = 0U;
    __Vtemp_9[38U] = 0U;
    __Vtemp_9[39U] = 0U;
    __Vtemp_9[40U] = 0U;
    __Vtemp_9[41U] = 0U;
    __Vtemp_9[42U] = 0U;
    __Vtemp_9[43U] = 0U;
    __Vtemp_9[44U] = 0U;
    __Vtemp_9[45U] = 0U;
    __Vtemp_9[46U] = 0U;
    __Vtemp_9[47U] = 0U;
    __Vtemp_9[48U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][0U];
    __Vtemp_9[49U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][1U];
    __Vtemp_9[50U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][2U];
    __Vtemp_9[51U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][3U];
    __Vtemp_9[52U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][4U];
    __Vtemp_9[53U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][5U];
    __Vtemp_9[54U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][6U];
    __Vtemp_9[55U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][7U];
    __Vtemp_9[56U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][8U];
    __Vtemp_9[57U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][9U];
    __Vtemp_9[58U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][10U];
    __Vtemp_9[59U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][11U];
    __Vtemp_9[60U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][12U];
    __Vtemp_9[61U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][13U];
    __Vtemp_9[62U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][14U];
    __Vtemp_9[63U] = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx][15U];
    __VExpandSel_WordIdx_2 = (0x07fffff0U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route) 
                                             << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U] 
        = ((1U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U]) 
           | (__Vtemp_9[__VExpandSel_WordIdx_2] << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U] 
        = ((__Vtemp_9[__VExpandSel_WordIdx_2] >> 0x0000001fU) 
           | (__Vtemp_9[((IData)(1U) + __VExpandSel_WordIdx_2)] 
              << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U] 
        = ((__Vtemp_9[((IData)(1U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(2U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U] 
        = ((__Vtemp_9[((IData)(2U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(3U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U] 
        = ((__Vtemp_9[((IData)(3U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(4U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U] 
        = ((__Vtemp_9[((IData)(4U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(5U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U] 
        = ((__Vtemp_9[((IData)(5U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(6U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U] 
        = ((__Vtemp_9[((IData)(6U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(7U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U] 
        = ((__Vtemp_9[((IData)(7U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(8U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U] 
        = ((__Vtemp_9[((IData)(8U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(9U) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U] 
        = ((__Vtemp_9[((IData)(9U) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000aU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U] 
        = ((__Vtemp_9[((IData)(0x0000000aU) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000bU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U] 
        = ((__Vtemp_9[((IData)(0x0000000bU) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000cU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U] 
        = ((__Vtemp_9[((IData)(0x0000000cU) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000dU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U] 
        = ((__Vtemp_9[((IData)(0x0000000dU) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000eU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U] 
        = ((__Vtemp_9[((IData)(0x0000000eU) + __VExpandSel_WordIdx_2)] 
            >> 0x0000001fU) | (__Vtemp_9[((IData)(0x0000000fU) 
                                          + __VExpandSel_WordIdx_2)] 
                               << 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U] 
        = (__Vtemp_9[((IData)(0x0000000fU) + __VExpandSel_WordIdx_2)] 
           >> 0x0000001fU);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop 
        = ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
           & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push 
        = ((~ ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
               & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid 
        = ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
           | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_wready 
        = (0x0000000fU & ((- (IData)(((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
                                      & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid)))) 
                          & ((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_wready 
        = (1U & ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_wready) 
                     >> 3U) : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_wready)));
}

void VVX_cp_core_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVX_cp_core_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool VVX_cp_core_top___024root___eval_phase__act(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval_phase__act\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((IData)(vlSelfRef.clk) 
                                                         & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__1)))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk__1 = vlSelfRef.clk;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VVX_cp_core_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    VVX_cp_core_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void VVX_cp_core_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool VVX_cp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void VVX_cp_core_top___024root___nba_sequent__TOP__0(VVX_cp_core_top___024root* vlSelf);
void VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__0(VVX_cp_core_top_VX_cp_axil_s_if* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET____0(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi__0(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top___024root___nba_sequent__TOP__1(VVX_cp_core_top___024root* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____1(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__1(VVX_cp_core_top_VX_cp_axil_s_if* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____1(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);
void VVX_cp_core_top_VX_cp_gpu_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int__0(VVX_cp_core_top_VX_cp_gpu_if* vlSelf);
void VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____2(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);

bool VVX_cp_core_top___024root___eval_phase__nba(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval_phase__nba\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = VVX_cp_core_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                VVX_cp_core_top___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
                VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__0((&vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi__0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__));
                VVX_cp_core_top_VX_cp_engine_bid_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET____0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi__0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi__0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi));
                VVX_cp_core_top___024root___nba_sequent__TOP__1(vlSelf);
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET____1((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__));
                VVX_cp_core_top_VX_cp_axil_s_if___nba_sequent__TOP__VX_cp_core_top__DOT__axil_s_if__1((&vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if));
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____1((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__));
                VVX_cp_core_top_VX_cp_gpu_if___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int__0((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int));
                VVX_cp_core_top___024root___nba_sequent__TOP__2(vlSelf);
                VVX_cp_core_top_VX_mem_axi_if__I6___nba_sequent__TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET____2((&vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__));
                {
                    // Inlined CFunc: _nba_sequent__TOP__3
                    CData/*0:0*/ __Vinline_0__eval_nba___Vinline_1__nba_sequent__TOP__3_VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire;
                    __Vinline_0__eval_nba___Vinline_1__nba_sequent__TOP__3_VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire = 0;
                    __Vinline_0__eval_nba___Vinline_1__nba_sequent__TOP__3_VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire 
                        = ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.wvalid) 
                           & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
                              & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.wlast)));
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop 
                        = ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
                           & __Vinline_0__eval_nba___Vinline_1__nba_sequent__TOP__3_VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire);
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push 
                        = ((~ ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
                               & __Vinline_0__eval_nba___Vinline_1__nba_sequent__TOP__3_VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_last_fire)) 
                           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit));
                }
            }
        }
        VVX_cp_core_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVX_cp_core_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool VVX_cp_core_top___024root___eval_phase__ico(VVX_cp_core_top___024root* vlSelf);

void VVX_cp_core_top___024root___eval(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            VVX_cp_core_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/unittest/cp_covert/VX_cp_core_top.sv", 17, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = VVX_cp_core_top___024root___eval_phase__ico(vlSelf);
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            VVX_cp_core_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/unittest/cp_covert/VX_cp_core_top.sv", 17, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                VVX_cp_core_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/unittest/cp_covert/VX_cp_core_top.sv", 17, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = VVX_cp_core_top___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = VVX_cp_core_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void VVX_cp_core_top___024root___eval_debug_assertions(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval_debug_assertions\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_awvalid & 0xfeU)))) {
        Verilated::overWidthError("s_awvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_wvalid & 0xfeU)))) {
        Verilated::overWidthError("s_wvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_wstrb & 0xf0U)))) {
        Verilated::overWidthError("s_wstrb");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_bready & 0xfeU)))) {
        Verilated::overWidthError("s_bready");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_arvalid & 0xfeU)))) {
        Verilated::overWidthError("s_arvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.s_rready & 0xfeU)))) {
        Verilated::overWidthError("s_rready");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_awready & 0xfeU)))) {
        Verilated::overWidthError("m_awready");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_wready & 0xfeU)))) {
        Verilated::overWidthError("m_wready");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_bvalid & 0xfeU)))) {
        Verilated::overWidthError("m_bvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_bid & 0xc0U)))) {
        Verilated::overWidthError("m_bid");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_bresp & 0xfcU)))) {
        Verilated::overWidthError("m_bresp");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_arready & 0xfeU)))) {
        Verilated::overWidthError("m_arready");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_rvalid & 0xfeU)))) {
        Verilated::overWidthError("m_rvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_rid & 0xc0U)))) {
        Verilated::overWidthError("m_rid");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_rlast & 0xfeU)))) {
        Verilated::overWidthError("m_rlast");
    }
    if (VL_UNLIKELY(((vlSelfRef.m_rresp & 0xfcU)))) {
        Verilated::overWidthError("m_rresp");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_awready & 0xfeU)))) {
        Verilated::overWidthError("d_awready");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_wready & 0xfeU)))) {
        Verilated::overWidthError("d_wready");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_bvalid & 0xfeU)))) {
        Verilated::overWidthError("d_bvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_bid & 0xc0U)))) {
        Verilated::overWidthError("d_bid");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_bresp & 0xfcU)))) {
        Verilated::overWidthError("d_bresp");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_arready & 0xfeU)))) {
        Verilated::overWidthError("d_arready");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_rvalid & 0xfeU)))) {
        Verilated::overWidthError("d_rvalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_rid & 0xc0U)))) {
        Verilated::overWidthError("d_rid");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_rlast & 0xfeU)))) {
        Verilated::overWidthError("d_rlast");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_rresp & 0xfcU)))) {
        Verilated::overWidthError("d_rresp");
    }
    if (VL_UNLIKELY(((vlSelfRef.gpu_dcr_req_ready & 0xfeU)))) {
        Verilated::overWidthError("gpu_dcr_req_ready");
    }
    if (VL_UNLIKELY(((vlSelfRef.gpu_dcr_rsp_valid & 0xfeU)))) {
        Verilated::overWidthError("gpu_dcr_rsp_valid");
    }
    if (VL_UNLIKELY(((vlSelfRef.gpu_busy & 0xfeU)))) {
        Verilated::overWidthError("gpu_busy");
    }
}
#endif  // VL_DEBUG
