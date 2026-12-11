// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top___024root___eval_triggers_vec__ico(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval_triggers_vec__ico\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = (((QData)((IData)(
                                                      ((((IData)(vlSelfRef.gpu_busy) 
                                                         != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__gpu_busy__0)) 
                                                        << 4U) 
                                                       | ((((vlSelfRef.gpu_dcr_rsp_data 
                                                             != vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_rsp_data__0) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.gpu_dcr_rsp_valid) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_rsp_valid__0)) 
                                                              << 2U)) 
                                                          | ((((IData)(vlSelfRef.gpu_dcr_req_ready) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_req_ready__0)) 
                                                              << 1U) 
                                                             | ((IData)(vlSelfRef.d_rresp) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_rresp__0))))))) 
                                      << 0x00000020U) 
                                     | (QData)((IData)(
                                                       ((((((((((IData)(vlSelfRef.d_rlast) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_rlast__0)) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.d_rid) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_rid__0)) 
                                                                 << 2U)) 
                                                             | (((0U 
                                                                  != 
                                                                  ((((((((((((((((vlSelfRef.d_rdata[0U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[0U]) 
                                                                                | (vlSelfRef.d_rdata[1U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[1U])) 
                                                                                | (vlSelfRef.d_rdata[2U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[2U])) 
                                                                               | (vlSelfRef.d_rdata[3U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[3U])) 
                                                                              | (vlSelfRef.d_rdata[4U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[4U])) 
                                                                             | (vlSelfRef.d_rdata[5U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[5U])) 
                                                                            | (vlSelfRef.d_rdata[6U] 
                                                                               ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[6U])) 
                                                                           | (vlSelfRef.d_rdata[7U] 
                                                                              ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[7U])) 
                                                                          | (vlSelfRef.d_rdata[8U] 
                                                                             ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[8U])) 
                                                                         | (vlSelfRef.d_rdata[9U] 
                                                                            ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[9U])) 
                                                                        | (vlSelfRef.d_rdata[10U] 
                                                                           ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[10U])) 
                                                                       | (vlSelfRef.d_rdata[11U] 
                                                                          ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[11U])) 
                                                                      | (vlSelfRef.d_rdata[12U] 
                                                                         ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[12U])) 
                                                                     | (vlSelfRef.d_rdata[13U] 
                                                                        ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[13U])) 
                                                                    | (vlSelfRef.d_rdata[14U] 
                                                                       ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[14U])) 
                                                                   | (vlSelfRef.d_rdata[15U] 
                                                                      ^ vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[15U]))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.d_rvalid) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_rvalid__0)))) 
                                                            << 0x0000000cU) 
                                                           | ((((((IData)(vlSelfRef.d_arready) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_arready__0)) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.d_bresp) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_bresp__0)) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.d_bid) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_bid__0)) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.d_bvalid) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_bvalid__0)))) 
                                                              << 8U)) 
                                                          | (((((((IData)(vlSelfRef.d_wready) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_wready__0)) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.d_awready) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__d_awready__0)) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.m_rresp) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_rresp__0)) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.m_rlast) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_rlast__0)))) 
                                                              << 4U) 
                                                             | (((((IData)(vlSelfRef.m_rid) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_rid__0)) 
                                                                  << 3U) 
                                                                 | ((0U 
                                                                     != 
                                                                     ((((((((((((((((vlSelfRef.m_rdata[0U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[0U]) 
                                                                                | (vlSelfRef.m_rdata[1U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[1U])) 
                                                                                | (vlSelfRef.m_rdata[2U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[2U])) 
                                                                                | (vlSelfRef.m_rdata[3U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[3U])) 
                                                                                | (vlSelfRef.m_rdata[4U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[4U])) 
                                                                                | (vlSelfRef.m_rdata[5U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[5U])) 
                                                                               | (vlSelfRef.m_rdata[6U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[6U])) 
                                                                              | (vlSelfRef.m_rdata[7U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[7U])) 
                                                                             | (vlSelfRef.m_rdata[8U] 
                                                                                ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[8U])) 
                                                                            | (vlSelfRef.m_rdata[9U] 
                                                                               ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[9U])) 
                                                                           | (vlSelfRef.m_rdata[10U] 
                                                                              ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[10U])) 
                                                                          | (vlSelfRef.m_rdata[11U] 
                                                                             ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[11U])) 
                                                                         | (vlSelfRef.m_rdata[12U] 
                                                                            ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[12U])) 
                                                                        | (vlSelfRef.m_rdata[13U] 
                                                                           ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[13U])) 
                                                                       | (vlSelfRef.m_rdata[14U] 
                                                                          ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[14U])) 
                                                                      | (vlSelfRef.m_rdata[15U] 
                                                                         ^ vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[15U]))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.m_rvalid) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_rvalid__0)) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.m_arready) 
                                                                      != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_arready__0)))))) 
                                                         << 0x00000010U) 
                                                        | ((((((((IData)(vlSelfRef.m_bresp) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_bresp__0)) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.m_bid) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_bid__0)) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.m_bvalid) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_bvalid__0)) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.m_wready) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_wready__0)))) 
                                                             << 0x0000000cU) 
                                                            | ((((((IData)(vlSelfRef.m_awready) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__m_awready__0)) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.s_rready) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_rready__0)) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.s_araddr) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_araddr__0)) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.s_arvalid) 
                                                                      != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_arvalid__0)))) 
                                                               << 8U)) 
                                                           | (((((((IData)(vlSelfRef.s_bready) 
                                                                   != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_bready__0)) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.s_wstrb) 
                                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_wstrb__0)) 
                                                                    << 2U)) 
                                                                | (((vlSelfRef.s_wdata 
                                                                     != vlSelfRef.__Vtrigprevexpr___TOP__s_wdata__0) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.s_wvalid) 
                                                                      != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_wvalid__0)))) 
                                                               << 4U) 
                                                              | (((((IData)(vlSelfRef.s_awaddr) 
                                                                    != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_awaddr__0)) 
                                                                   << 3U) 
                                                                  | (((IData)(vlSelfRef.s_awvalid) 
                                                                      != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__s_awvalid__0)) 
                                                                     << 2U)) 
                                                                 | ((((IData)(vlSelfRef.reset) 
                                                                      != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset__0)) 
                                                                     << 1U) 
                                                                    | ((IData)(vlSelfRef.clk) 
                                                                       != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__0 = vlSelfRef.reset;
    vlSelfRef.__Vtrigprevexpr___TOP__s_awvalid__0 = vlSelfRef.s_awvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__s_awaddr__0 = vlSelfRef.s_awaddr;
    vlSelfRef.__Vtrigprevexpr___TOP__s_wvalid__0 = vlSelfRef.s_wvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__s_wdata__0 = vlSelfRef.s_wdata;
    vlSelfRef.__Vtrigprevexpr___TOP__s_wstrb__0 = vlSelfRef.s_wstrb;
    vlSelfRef.__Vtrigprevexpr___TOP__s_bready__0 = vlSelfRef.s_bready;
    vlSelfRef.__Vtrigprevexpr___TOP__s_arvalid__0 = vlSelfRef.s_arvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__s_araddr__0 = vlSelfRef.s_araddr;
    vlSelfRef.__Vtrigprevexpr___TOP__s_rready__0 = vlSelfRef.s_rready;
    vlSelfRef.__Vtrigprevexpr___TOP__m_awready__0 = vlSelfRef.m_awready;
    vlSelfRef.__Vtrigprevexpr___TOP__m_wready__0 = vlSelfRef.m_wready;
    vlSelfRef.__Vtrigprevexpr___TOP__m_bvalid__0 = vlSelfRef.m_bvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__m_bid__0 = vlSelfRef.m_bid;
    vlSelfRef.__Vtrigprevexpr___TOP__m_bresp__0 = vlSelfRef.m_bresp;
    vlSelfRef.__Vtrigprevexpr___TOP__m_arready__0 = vlSelfRef.m_arready;
    vlSelfRef.__Vtrigprevexpr___TOP__m_rvalid__0 = vlSelfRef.m_rvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[0U] 
        = vlSelfRef.m_rdata[0U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[1U] 
        = vlSelfRef.m_rdata[1U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[2U] 
        = vlSelfRef.m_rdata[2U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[3U] 
        = vlSelfRef.m_rdata[3U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[4U] 
        = vlSelfRef.m_rdata[4U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[5U] 
        = vlSelfRef.m_rdata[5U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[6U] 
        = vlSelfRef.m_rdata[6U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[7U] 
        = vlSelfRef.m_rdata[7U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[8U] 
        = vlSelfRef.m_rdata[8U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[9U] 
        = vlSelfRef.m_rdata[9U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[10U] 
        = vlSelfRef.m_rdata[10U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[11U] 
        = vlSelfRef.m_rdata[11U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[12U] 
        = vlSelfRef.m_rdata[12U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[13U] 
        = vlSelfRef.m_rdata[13U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[14U] 
        = vlSelfRef.m_rdata[14U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rdata__0[15U] 
        = vlSelfRef.m_rdata[15U];
    vlSelfRef.__Vtrigprevexpr___TOP__m_rid__0 = vlSelfRef.m_rid;
    vlSelfRef.__Vtrigprevexpr___TOP__m_rlast__0 = vlSelfRef.m_rlast;
    vlSelfRef.__Vtrigprevexpr___TOP__m_rresp__0 = vlSelfRef.m_rresp;
    vlSelfRef.__Vtrigprevexpr___TOP__d_awready__0 = vlSelfRef.d_awready;
    vlSelfRef.__Vtrigprevexpr___TOP__d_wready__0 = vlSelfRef.d_wready;
    vlSelfRef.__Vtrigprevexpr___TOP__d_bvalid__0 = vlSelfRef.d_bvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__d_bid__0 = vlSelfRef.d_bid;
    vlSelfRef.__Vtrigprevexpr___TOP__d_bresp__0 = vlSelfRef.d_bresp;
    vlSelfRef.__Vtrigprevexpr___TOP__d_arready__0 = vlSelfRef.d_arready;
    vlSelfRef.__Vtrigprevexpr___TOP__d_rvalid__0 = vlSelfRef.d_rvalid;
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[0U] 
        = vlSelfRef.d_rdata[0U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[1U] 
        = vlSelfRef.d_rdata[1U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[2U] 
        = vlSelfRef.d_rdata[2U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[3U] 
        = vlSelfRef.d_rdata[3U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[4U] 
        = vlSelfRef.d_rdata[4U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[5U] 
        = vlSelfRef.d_rdata[5U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[6U] 
        = vlSelfRef.d_rdata[6U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[7U] 
        = vlSelfRef.d_rdata[7U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[8U] 
        = vlSelfRef.d_rdata[8U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[9U] 
        = vlSelfRef.d_rdata[9U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[10U] 
        = vlSelfRef.d_rdata[10U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[11U] 
        = vlSelfRef.d_rdata[11U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[12U] 
        = vlSelfRef.d_rdata[12U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[13U] 
        = vlSelfRef.d_rdata[13U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[14U] 
        = vlSelfRef.d_rdata[14U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rdata__0[15U] 
        = vlSelfRef.d_rdata[15U];
    vlSelfRef.__Vtrigprevexpr___TOP__d_rid__0 = vlSelfRef.d_rid;
    vlSelfRef.__Vtrigprevexpr___TOP__d_rlast__0 = vlSelfRef.d_rlast;
    vlSelfRef.__Vtrigprevexpr___TOP__d_rresp__0 = vlSelfRef.d_rresp;
    vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_req_ready__0 
        = vlSelfRef.gpu_dcr_req_ready;
    vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_rsp_valid__0 
        = vlSelfRef.gpu_dcr_rsp_valid;
    vlSelfRef.__Vtrigprevexpr___TOP__gpu_dcr_rsp_data__0 
        = vlSelfRef.gpu_dcr_rsp_data;
    vlSelfRef.__Vtrigprevexpr___TOP__gpu_busy__0 = vlSelfRef.gpu_busy;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
        vlSelfRef.__VicoDidInit = 1U;
        vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (2ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (4ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (8ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000010ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000020ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000040ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000080ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000100ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000200ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000400ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000800ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000001000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000002000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000004000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000008000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000010000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000020000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000040000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000080000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000100000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000200000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000400000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000800000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000001000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000002000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000004000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000008000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000010000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000020000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000040000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000080000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000100000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000200000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000400000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000800000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000001000000000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
    }
}

bool VVX_cp_core_top___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

void VVX_cp_core_top___024root___ico_comb__TOP__3(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___ico_comb__TOP__3\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U] 
        = ((vlSelfRef.m_rdata[0U] << 9U) | (((IData)(vlSelfRef.m_rid) 
                                             << 3U) 
                                            | (((IData)(vlSelfRef.m_rlast) 
                                                << 2U) 
                                               | (IData)(vlSelfRef.m_rresp))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U] 
        = ((vlSelfRef.m_rdata[0U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[1U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U] 
        = ((vlSelfRef.m_rdata[1U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[2U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U] 
        = ((vlSelfRef.m_rdata[2U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[3U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U] 
        = ((vlSelfRef.m_rdata[3U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[4U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U] 
        = ((vlSelfRef.m_rdata[4U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[5U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U] 
        = ((vlSelfRef.m_rdata[5U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[6U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U] 
        = ((vlSelfRef.m_rdata[6U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[7U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U] 
        = ((vlSelfRef.m_rdata[7U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[8U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U] 
        = ((vlSelfRef.m_rdata[8U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[9U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U] 
        = ((vlSelfRef.m_rdata[9U] >> 0x00000017U) | 
           (vlSelfRef.m_rdata[10U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U] 
        = ((vlSelfRef.m_rdata[10U] >> 0x00000017U) 
           | (vlSelfRef.m_rdata[11U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U] 
        = ((vlSelfRef.m_rdata[11U] >> 0x00000017U) 
           | (vlSelfRef.m_rdata[12U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U] 
        = ((vlSelfRef.m_rdata[12U] >> 0x00000017U) 
           | (vlSelfRef.m_rdata[13U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U] 
        = ((vlSelfRef.m_rdata[13U] >> 0x00000017U) 
           | (vlSelfRef.m_rdata[14U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U] 
        = ((vlSelfRef.m_rdata[14U] >> 0x00000017U) 
           | (vlSelfRef.m_rdata[15U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U] 
        = (vlSelfRef.m_rdata[15U] >> 0x00000017U);
}

void VVX_cp_core_top___024root___ico_comb__TOP__4(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___ico_comb__TOP__4\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U] 
        = ((vlSelfRef.d_rdata[0U] << 9U) | (((IData)(vlSelfRef.d_rid) 
                                             << 3U) 
                                            | (((IData)(vlSelfRef.d_rlast) 
                                                << 2U) 
                                               | (IData)(vlSelfRef.d_rresp))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U] 
        = ((vlSelfRef.d_rdata[0U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[1U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U] 
        = ((vlSelfRef.d_rdata[1U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[2U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U] 
        = ((vlSelfRef.d_rdata[2U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[3U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U] 
        = ((vlSelfRef.d_rdata[3U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[4U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U] 
        = ((vlSelfRef.d_rdata[4U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[5U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U] 
        = ((vlSelfRef.d_rdata[5U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[6U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U] 
        = ((vlSelfRef.d_rdata[6U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[7U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U] 
        = ((vlSelfRef.d_rdata[7U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[8U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U] 
        = ((vlSelfRef.d_rdata[8U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[9U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U] 
        = ((vlSelfRef.d_rdata[9U] >> 0x00000017U) | 
           (vlSelfRef.d_rdata[10U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U] 
        = ((vlSelfRef.d_rdata[10U] >> 0x00000017U) 
           | (vlSelfRef.d_rdata[11U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U] 
        = ((vlSelfRef.d_rdata[11U] >> 0x00000017U) 
           | (vlSelfRef.d_rdata[12U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U] 
        = ((vlSelfRef.d_rdata[12U] >> 0x00000017U) 
           | (vlSelfRef.d_rdata[13U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U] 
        = ((vlSelfRef.d_rdata[13U] >> 0x00000017U) 
           | (vlSelfRef.d_rdata[14U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U] 
        = ((vlSelfRef.d_rdata[14U] >> 0x00000017U) 
           | (vlSelfRef.d_rdata[15U] << 9U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U] 
        = (vlSelfRef.d_rdata[15U] >> 0x00000017U);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVX_cp_core_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool VVX_cp_core_top___024root___eval_phase__ico(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___eval_phase__ico\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    VVX_cp_core_top___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VVX_cp_core_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = VVX_cp_core_top___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_ico
            if ((0x0000000000000800ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__0
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.m_awready)));
                }
            }
            if ((0x0000000000001000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__1
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.m_wready)));
                }
            }
            if ((0x000000000000c000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__b_slice__data_in 
                        = (((IData)(vlSelfRef.m_bid) 
                            << 2U) | (IData)(vlSelfRef.m_bresp));
                }
            }
            if ((0x0000000000010000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__2
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.m_arready)));
                }
            }
            if ((0x0000000000400000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__3
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.d_awready)));
                }
            }
            if ((0x0000000000800000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__4
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.d_wready)));
                }
            }
            if ((0x0000000006000000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__b_slice__data_in 
                        = (((IData)(vlSelfRef.d_bid) 
                            << 2U) | (IData)(vlSelfRef.d_bresp));
                }
            }
            if ((0x0000000008000000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__5
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.d_arready)));
                }
            }
            if ((0x0000000200000000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__6
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
                        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                                 | (IData)(vlSelfRef.gpu_dcr_req_ready)));
                }
            }
            if ((0x0000001c00000000ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_comb__TOP__2
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__rsp_reg__data_in 
                        = (((QData)((IData)(vlSelfRef.gpu_busy)) 
                            << 0x00000021U) | (((QData)((IData)(vlSelfRef.gpu_dcr_rsp_data)) 
                                                << 1U) 
                                               | (QData)((IData)(vlSelfRef.gpu_dcr_rsp_valid))));
                }
            }
            if ((0x00000000003c0000ULL & vlSelfRef.__VicoTriggered[0U])) {
                VVX_cp_core_top___024root___ico_comb__TOP__3(vlSelf);
            }
            if ((0x00000001e0000000ULL & vlSelfRef.__VicoTriggered[0U])) {
                VVX_cp_core_top___024root___ico_comb__TOP__4(vlSelf);
            }
        }
    }
    return (__VicoExecute);
}

bool VVX_cp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const VlUnpacked<CData/*0:0*/, 32> VVX_cp_core_top__ConstPool__TABLE_hc5ca0288_0;
extern const VlUnpacked<CData/*1:0*/, 32> VVX_cp_core_top__ConstPool__TABLE_hf17c0e18_0;
extern const VlUnpacked<CData/*0:0*/, 16> VVX_cp_core_top__ConstPool__TABLE_h5d1bfebb_0;
extern const VlWide<16>/*511:0*/ VVX_cp_core_top__ConstPool__CONST_h93e1b771_0;
extern const VlWide<9>/*287:0*/ VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0;
extern const VlWide<256>/*8191:0*/ VVX_cp_core_top__ConstPool__CONST_h3c8c37ff_0;

void VVX_cp_core_top___024root___nba_sequent__TOP__0(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___nba_sequent__TOP__0\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr = 0;
    CData/*7:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op = 0;
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr = 0;
    CData/*7:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op = 0;
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled = 0;
    IData/*31:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag = 0;
    CData/*7:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__skip;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__skip = 0;
    CData/*7:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__skip;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__skip = 0;
    CData/*6:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__Vfuncout = 0;
    CData/*5:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__cl_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__cl_idx = 0;
    CData/*4:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r = 0;
    CData/*6:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r = 0;
    CData/*6:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r = 0;
    CData/*2:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0;
    VlWide<9>/*287:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd;
    VL_ZERO_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd);
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r = 0;
    CData/*2:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0;
    VlWide<9>/*287:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd;
    VL_ZERO_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd);
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r = 0;
    CData/*2:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr = 0;
    CData/*2:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr = 0;
    CData/*2:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 0;
    CData/*3:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 0;
    CData/*3:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0;
    CData/*7:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r = 0;
    QData/*63:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats = 0;
    CData/*6:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats = 0;
    CData/*5:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0;
    CData/*0:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r = 0;
    CData/*0:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r = 0;
    CData/*0:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r = 0;
    CData/*1:0*/ __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v0;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v0 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v1;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v1 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v2;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v2 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v3;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v3 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v4;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v4 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v5;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v5 = 0;
    VlWide<4>/*127:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0;
    VL_ZERO_W(128, __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0);
    CData/*1:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v0;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v0 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v2;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v2 = 0;
    VlWide<4>/*127:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2;
    VL_ZERO_W(128, __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2);
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v3;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v3 = 0;
    VlWide<4>/*127:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3;
    VL_ZERO_W(128, __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3);
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4 = 0;
    VlWide<16>/*511:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0;
    VL_ZERO_W(512, __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0);
    CData/*5:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0 = 0;
    CData/*0:0*/ __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_3;
    // Body
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v0 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v1 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v2 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v3 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v4 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v5 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0 = 0U;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
    if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_ON, 2, 1)) {
        if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON, 2, 1)) {
            if ((1U & (~ (IData)(vlSelfRef.reset)))) {
                if (VL_UNLIKELY(((1U & (~ ((1U != (~ 
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)))) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                                               & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
                                                  >> 
                                                  (1U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      >> 1U)))) 
                                              & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                 == 
                                                 (3U 
                                                  & ((IData)(1U) 
                                                     << 
                                                     (1U 
                                                      & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                         >> 1U)))))))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: VX_generic_arbiter.sv:115: Assertion failed in %m: invalid arbiter grant!\n",3, 'M',vlSymsp->name(),"VX_cp_core_top.u_dut.u_xbar_dev.impl.g_single_output.arb.g_merge.g_multi.g_ar_arb.ar_arb", 'T',-12
                                 , '#',64,VL_TIME_UNITED_Q(1));
                    VL_STOP_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/rtl/libs/VX_generic_arbiter.sv", 115, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((1U != (~ 
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)))) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                                               & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
                                                  >> (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))) 
                                              & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                 == 
                                                 (0x0000000fU 
                                                  & ((IData)(1U) 
                                                     << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))))))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: VX_generic_arbiter.sv:115: Assertion failed in %m: invalid arbiter grant!\n",3, 'M',vlSymsp->name(),"VX_cp_core_top.u_dut.u_xbar_host.impl.g_single_output.arb.g_merge.g_multi.g_ar_arb.ar_arb", 'T',-12
                                 , '#',64,VL_TIME_UNITED_Q(1));
                    VL_STOP_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/rtl/libs/VX_generic_arbiter.sv", 115, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((1U != (~ 
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)))) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                                               & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
                                                  >> 
                                                  (1U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      >> 1U)))) 
                                              & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                 == 
                                                 (3U 
                                                  & ((IData)(1U) 
                                                     << 
                                                     (1U 
                                                      & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                         >> 1U)))))))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: VX_generic_arbiter.sv:115: Assertion failed in %m: invalid arbiter grant!\n",3, 'M',vlSymsp->name(),"VX_cp_core_top.u_dut.u_xbar_dev.impl.g_single_output.arb.g_merge.g_multi.g_aw_arb.aw_arb", 'T',-12
                                 , '#',64,VL_TIME_UNITED_Q(1));
                    VL_STOP_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/rtl/libs/VX_generic_arbiter.sv", 115, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((1U != (~ 
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)))) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                                               & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
                                                  >> (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))) 
                                              & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                 == 
                                                 (0x0000000fU 
                                                  & ((IData)(1U) 
                                                     << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))))))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: VX_generic_arbiter.sv:115: Assertion failed in %m: invalid arbiter grant!\n",3, 'M',vlSymsp->name(),"VX_cp_core_top.u_dut.u_xbar_host.impl.g_single_output.arb.g_merge.g_multi.g_aw_arb.aw_arb", 'T',-12
                                 , '#',64,VL_TIME_UNITED_Q(1));
                    VL_STOP_MT("/scratch/gpfs/MALIK/er4138/vortex/hw/rtl/libs/VX_generic_arbiter.sv", 115, "");
                }
            }
        }
    }
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v0 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v2 = 0U;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v3 = 0U;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v4 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v2 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v3 = 0U;
    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v0 = 0U;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf;
    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats;
    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0 = 0U;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state;
    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r;
    __Vtableidx5 = ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant) 
                      << 4U) | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_rst) 
                                << 3U)) | (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state) 
                                            << 1U) 
                                           | (IData)(vlSelfRef.reset)));
    if (VVX_cp_core_top__ConstPool__TABLE_hc5ca0288_0
        [__Vtableidx5]) {
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state 
            = VVX_cp_core_top__ConstPool__TABLE_hf17c0e18_0
            [__Vtableidx5];
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__start_reg__DOT__g_pipe__DOT__g_full_reset__DOT__pipe 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (1U 
                                                   == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held_idx 
        = (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                 >> 1U));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src 
            = (((~ ((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr))) 
                & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src)) 
               | (0x0fU & ((1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                  >> 1U)) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr))));
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src 
            = (((~ ((IData)(3U) << (7U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr) 
                                          << 1U)))) 
                & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src)) 
               | (0x00ffU & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                             << (7U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr) 
                                       << 1U)))));
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r 
            = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r)
                ? vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__req_buf__data_in
                : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r);
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r 
            = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r)
                ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__b_slice__data_in)
                : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r));
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r 
            = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r)
                ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__b_slice__data_in)
                : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r));
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U];
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held_idx 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r;
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[17U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[18U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[17U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[18U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
        }
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U];
        } else {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U];
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                                                   & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_held_idx 
        = (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                 >> 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_held_idx 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (
                                                   (0U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                                                   & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.awvalid) 
                                                   & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.awvalid) 
                                                   & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag = 0;
    if (vlSelfRef.reset) {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count = 0ULL;
        __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v0 = 1U;
        __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v3 = 1U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
        __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v0 = 1U;
    } else {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count 
            = (1ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count);
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[0U]) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v1 = 1U;
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[0U]) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v2 = 1U;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[1U]) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v4 = 1U;
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[1U]) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v5 = 1U;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__enq) {
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent
                [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx][0U];
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent
                [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx][1U];
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent
                [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx][2U];
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent
                [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx][3U];
            __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0 
                = (3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr));
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0 = 1U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr)));
            __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx;
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4 = 1U;
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr)));
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr)));
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr;
        if ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[0U] 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[0U])))) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v2 = 1U;
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[0U] 
                = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[0U]);
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[1U] 
                = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[0U] 
                           >> 0x00000020U));
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[2U] 
                = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[0U]);
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[3U] 
                = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[0U] 
                           >> 0x00000020U));
        }
        if ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[1U] 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[1U])))) {
            __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v3 = 1U;
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[0U] 
                = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[1U]);
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[1U] 
                = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[1U] 
                           >> 0x00000020U));
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[2U] 
                = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[1U]);
            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[3U] 
                = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[1U] 
                           >> 0x00000020U));
        }
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v0) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][2U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][3U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][2U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][3U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[1U] = 0U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][0U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][1U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][2U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[0U][3U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v2[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[0U] = 1U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][0U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][1U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][2U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent[1U][3U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending_ent__v3[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[1U] = 1U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending__v4] = 0U;
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state;
    if (vlSelfRef.reset) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__irq_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf_valid = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf_valid = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__ring_base_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__ring_base_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rr_ptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_event__DOT__rr_arb__DOT__g_lut2__DOT__state = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dcr__DOT__rr_arb__DOT__g_lut2__DOT__state = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dma__DOT__rr_arb__DOT__g_lut2__DOT__state = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_kmu__DOT__rr_arb__DOT__g_lut2__DOT__state = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask = 3U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask = 0x0fU;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask = 3U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask = 0x0fU;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__wait_op_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__is_signal_r = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U] = 0U;
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count 
            = (7U & (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count) 
                      + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push)) 
                     - (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop)));
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count 
            = (7U & (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count) 
                      + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push)) 
                     - (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_pop)));
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__irq_r = 0U;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[0U]) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__irq_r = 1U;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[1U]) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__irq_r = 1U;
        }
        if (((IData)(vlSelfRef.s_awvalid) & (IData)(vlSelfRef.s_awready))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf_valid = 1U;
        }
        if (((IData)(vlSelfRef.s_wvalid) & (IData)(vlSelfRef.s_wready))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf_valid = 1U;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_commit) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf_valid = 0U;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf_valid = 0U;
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__ring_base_r 
            = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][12U])) 
                << 0x0000002cU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][11U])) 
                                    << 0x0000000cU) 
                                   | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U])) 
                                      >> 0x00000014U)));
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__ring_base_r 
            = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][12U])) 
                << 0x0000002cU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][11U])) 
                                    << 0x0000000cU) 
                                   | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U])) 
                                      >> 0x00000014U)));
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__enq) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rr_ptr 
                = (1U & VL_MODDIVS_III(32, ((IData)(1U) 
                                            + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx)), (IData)(2U)));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int.dcr_req_valid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSelfRef.d_rvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSelfRef.d_bvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSelfRef.m_rvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSelfRef.m_bvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr)));
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_push) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr)));
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_wr_ptr;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.wvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.wvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.awvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.awvalid) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.valid) 
             | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.valid))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_event__DOT__rr_arb__DOT__g_lut2__DOT__state 
                = VVX_cp_core_top__ConstPool__TABLE_h5d1bfebb_0
                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18];
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.valid) 
             | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.valid))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dcr__DOT__rr_arb__DOT__g_lut2__DOT__state 
                = VVX_cp_core_top__ConstPool__TABLE_h5d1bfebb_0
                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19];
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.valid) 
             | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.valid))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dma__DOT__rr_arb__DOT__g_lut2__DOT__state 
                = VVX_cp_core_top__ConstPool__TABLE_h5d1bfebb_0
                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20];
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.valid) 
             | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.valid))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_kmu__DOT__rr_arb__DOT__g_lut2__DOT__state 
                = VVX_cp_core_top__ConstPool__TABLE_h5d1bfebb_0
                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21];
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w;
        }
        if ((((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire)) 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask 
                = (3U & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                          ? (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27))
                          : (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_14))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if ((((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire)) 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask 
                = (0x0000000fU & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                                   ? (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25))
                                   : (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17))));
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r 
                = (1U & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                         | (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))));
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w;
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w;
        }
        if ((((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire)) 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask 
                = (3U & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                          ? (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))
                          : (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13))));
        }
        if ((((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire)) 
             & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask 
                = (0x0000000fU & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                                   ? (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_26))
                                   : (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16))));
        }
        if ((8U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 0U;
        } else if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 0U;
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
                if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_rvalid) 
                      >> 1U) & (5U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state 
                        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__match)
                            ? 6U : 4U);
                }
            } else if (((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                        & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arready) 
                           >> 1U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 5U;
            }
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
                if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_bvalid) 
                      >> 1U) & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 6U;
                }
            } else if (((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                        & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_wready) 
                           >> 1U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
            if (((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                 & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awready) 
                    >> 1U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 2U;
            }
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r 
                = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[7U])) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[6U])));
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r 
                = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[5U])) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[4U])));
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__wait_op_r 
                = (3U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[2U]);
            if ((8U == (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[8U]))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__is_signal_r = 1U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 1U;
            } else {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__is_signal_r = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state = 4U;
            }
        }
        if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 0U;
                } else if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_bvalid) 
                             >> 2U) & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.bready))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 0U;
                }
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
                if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.wvalid) 
                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_wready) 
                        >> 2U))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 6U;
                }
            } else if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.awvalid) 
                        & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awready) 
                           >> 2U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 5U;
            }
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
                if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_bvalid) 
                      >> 2U) & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.bready))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 4U;
                }
            } else if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.wvalid) 
                        & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_wready) 
                           >> 2U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))) {
            if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.awvalid) 
                 & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awready) 
                    >> 2U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 2U;
            }
        } else if ((1U & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo_empty)))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo
                [(3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr))][0U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo
                [(3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr))][1U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo
                [(3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr))][2U];
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo
                [(3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr))][3U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state = 1U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr)));
        }
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0][0U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0][1U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0][2U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0][3U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo__v0[3U];
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state;
    if (vlSelfRef.reset) {
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r = 0ULL;
        VL_ASSIGN_W(512, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r, VVX_cp_core_top__ConstPool__CONST_h93e1b771_0);
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r = 0ULL;
        VL_ASSIGN_W(512, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r, VVX_cp_core_top__ConstPool__CONST_h93e1b771_0);
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r = 0U;
    } else {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__clear) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r = 0ULL;
            VL_ASSIGN_W(512, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r, VVX_cp_core_top__ConstPool__CONST_h93e1b771_0);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r = 0U;
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state))) {
                if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__has_cmd_w) {
                    if ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r 
                            = (0x0000007fU & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r) 
                                              + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_size_w)));
                    }
                } else {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
                        = (0x0000000000000040ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r);
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 0U;
                }
            } else if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_rvalid) 
                         >> 1U) & (2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[0U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[0U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[1U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[1U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[2U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[2U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[3U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[3U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[4U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[4U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[5U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[5U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[6U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[6U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[7U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[7U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[8U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[8U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[9U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[9U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[10U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[10U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[11U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[11U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[12U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[12U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[13U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[13U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[14U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[14U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r[15U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[15U];
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state))) {
            if (((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)) 
                 & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arready) 
                    >> 1U))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 2U;
            }
        } else if ((((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[1U])) 
                     & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
                        >> 1U)) & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
                                   < (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U])) 
                                       << 0x0000003cU) 
                                      | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][5U])) 
                                          << 0x0000001cU) 
                                         | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][4U])) 
                                            >> 4U)))))) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state = 1U;
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__clear) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r = 0ULL;
            VL_ASSIGN_W(512, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r, VVX_cp_core_top__ConstPool__CONST_h93e1b771_0);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r = 0U;
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state))) {
                if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__has_cmd_w) {
                    if ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r 
                            = (0x0000007fU & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r) 
                                              + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_size_w)));
                    }
                } else {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
                        = (0x0000000000000040ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r);
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 0U;
                }
            } else if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_rvalid) 
                        & (2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state)))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[0U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[0U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[1U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[1U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[2U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[2U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[3U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[3U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[4U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[4U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[5U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[5U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[6U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[6U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[7U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[7U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[8U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[8U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[9U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[9U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[10U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[10U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[11U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[11U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[12U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[12U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[13U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[13U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[14U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[14U];
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r[15U] 
                    = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[15U];
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state))) {
            if (((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state)) 
                 & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arready))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 2U;
            }
        } else if ((((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[0U])) 
                     & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                        >> 1U)) & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
                                   < (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U])) 
                                       << 0x0000003cU) 
                                      | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][5U])) 
                                          << 0x0000001cU) 
                                         | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U])) 
                                            >> 4U)))))) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state = 1U;
        }
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v0) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[0U] = 0U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v1) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[0U] = 1U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[0U] = 0U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[1U] = 0U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[1U] = 1U;
    }
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending__v5) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[1U] = 0U;
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state;
    if (vlSelfRef.reset) {
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0U;
        VL_ASSIGN_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__no_resource = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0U;
        VL_ASSIGN_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__no_resource = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r = 0ULL;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r = 0ULL;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats = 0ULL;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r = 0U;
        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_ppn_r = 0U;
    } else {
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__clear) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0U;
            VL_ASSIGN_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res = 0U;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__no_resource = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r = 0ULL;
        } else if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
            if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0U;
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0U;
            } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[1U]) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r 
                    = (1ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r);
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
                if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                    if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                        if ((6U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
                            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 4U;
                        }
                    } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_done) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 4U;
                    }
                } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                    if ((0x0bU == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 4U;
                    }
                } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__launch_done) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 4U;
                }
            } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                    if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 3U;
                    }
                } else if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 3U;
                }
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) {
                if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 3U;
                }
            } else if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm))) {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op 
                = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U]);
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__skip = 0U;
            if ((6U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0U;
            } else if ((((4U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)) 
                         || (5U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op))) 
                        || (0x0aU == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 2U;
            } else if ((((1U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)) 
                         || (2U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op))) 
                        || (3U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 1U;
            } else if (((8U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)) 
                        || (9U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 3U;
            } else {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__skip = 1U;
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0U;
            }
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__classify__30__skip;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res;
            if (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__no_resource = 1U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 4U;
            } else {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__no_resource = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 2U;
            }
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_out_valid) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[0U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[1U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[2U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[3U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[4U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[5U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[6U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[7U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[8U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm = 1U;
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__clear) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0U;
            VL_ASSIGN_W(288, __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res = 0U;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__no_resource = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r = 0ULL;
        } else if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
            if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0U;
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0U;
            } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[0U]) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r 
                    = (1ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r);
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
                if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                    if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                        if ((6U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state))) {
                            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 4U;
                        }
                    } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_done) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 4U;
                    }
                } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                    if ((0x0bU == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 4U;
                    }
                } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__launch_done) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 4U;
                }
            } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                    if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 3U;
                    }
                } else if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 3U;
                }
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) {
                if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 3U;
                }
            } else if (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm))) {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op 
                = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U]);
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__skip = 0U;
            if ((6U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0U;
            } else if ((((4U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)) 
                         || (5U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op))) 
                        || (0x0aU == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 2U;
            } else if ((((1U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)) 
                         || (2U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op))) 
                        || (3U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 1U;
            } else if (((8U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)) 
                        || (9U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__op)))) {
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 3U;
            } else {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__skip = 1U;
                VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res = 0U;
            }
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__classify__31__skip;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__res;
            if (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__unnamedblk1__DOT__skip_flag) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__no_resource = 1U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 4U;
            } else {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__no_resource = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 2U;
            }
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_out_valid) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[0U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[1U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[2U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[3U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[4U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[5U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[6U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[7U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[8U];
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm = 1U;
        }
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state 
            = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state;
        if ((8U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0U;
            } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0U;
                } else if ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_rvalid) 
                             >> 3U) & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.rready))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state 
                        = ((0U == ((((((((((((((((vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[0U] 
                                                  ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                  [
                                                  (0x0000003fU 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                      - (IData)(1U)))][0U]) 
                                                 | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[1U] 
                                                    ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                    [
                                                    (0x0000003fU 
                                                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                        - (IData)(1U)))][1U])) 
                                                | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[2U] 
                                                   ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                   [
                                                   (0x0000003fU 
                                                    & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                       - (IData)(1U)))][2U])) 
                                               | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[3U] 
                                                  ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                  [
                                                  (0x0000003fU 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                      - (IData)(1U)))][3U])) 
                                              | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[4U] 
                                                 ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                 [(0x0000003fU 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                      - (IData)(1U)))][4U])) 
                                             | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[5U] 
                                                ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                                [(0x0000003fU 
                                                  & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                     - (IData)(1U)))][5U])) 
                                            | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[6U] 
                                               ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                               [(0x0000003fU 
                                                 & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                    - (IData)(1U)))][6U])) 
                                           | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[7U] 
                                              ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                              [(0x0000003fU 
                                                & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                   - (IData)(1U)))][7U])) 
                                          | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[8U] 
                                             ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                             [(0x0000003fU 
                                               & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                  - (IData)(1U)))][8U])) 
                                         | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[9U] 
                                            ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                            [(0x0000003fU 
                                              & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                 - (IData)(1U)))][9U])) 
                                        | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[10U] 
                                           ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                           [(0x0000003fU 
                                             & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                - (IData)(1U)))][10U])) 
                                       | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[11U] 
                                          ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                          [(0x0000003fU 
                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                               - (IData)(1U)))][11U])) 
                                      | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[12U] 
                                         ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                         [(0x0000003fU 
                                           & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                              - (IData)(1U)))][12U])) 
                                     | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[13U] 
                                        ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                        [(0x0000003fU 
                                          & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                             - (IData)(1U)))][13U])) 
                                    | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[14U] 
                                       ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                       [(0x0000003fU 
                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                            - (IData)(1U)))][14U])) 
                                   | (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[15U] 
                                      ^ vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r
                                      [(0x0000003fU 
                                        & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                           - (IData)(1U)))][15U])))
                            ? 3U : 9U);
                }
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.arvalid) 
                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arready) 
                        >> 3U))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0x0aU;
                }
            } else if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_bvalid) 
                        & (8U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                    = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                       + ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats)) 
                          << 6U));
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                    = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                       + ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats)) 
                          << 6U));
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
                    = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
                       - (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats)));
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state 
                    = ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                        ? 9U : 3U);
            }
        } else if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                    if (((7U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                         & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_wready))) {
                        if (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.wlast) {
                            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 8U;
                        } else {
                            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx 
                                = (0x0000003fU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx)));
                        }
                    }
                } else if (((6U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                            & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_awready))) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0U;
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 7U;
                }
            } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rvalid) 
                     & (5U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) {
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[0U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[0U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[1U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[1U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[2U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[2U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[3U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[3U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[4U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[4U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[5U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[5U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[6U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[6U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[7U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[7U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[8U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[8U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[9U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[9U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[10U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[10U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[11U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[11U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[12U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[12U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[13U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[13U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[14U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[14U];
                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[15U] 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[15U];
                    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx;
                    __VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0 = 1U;
                    if (vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.wlast) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0U;
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 6U;
                    } else {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx 
                            = (0x0000003fU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx)));
                    }
                }
            } else if (((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)) 
                        & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_arready))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0U;
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 5U;
            }
        } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
                if ((0ULL == vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats)) {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 0x0bU;
                } else {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__next_chunk;
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx = 0U;
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 4U;
                }
            } else if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_rvalid) 
                        & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.rready))) {
                if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_last) {
                    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r) {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_result;
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r = 0U;
                    } else {
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_result;
                        __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r = 0U;
                    }
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r = 1U;
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_ppn_r 
                        = (0x003fffffU & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp));
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state 
                        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r) 
                            & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r))
                            ? 1U : 3U);
                } else {
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r 
                        = (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r) 
                                 - (IData)(1U)));
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_ppn_r 
                        = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte 
                           >> 0x0000000aU);
                    __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 1U;
                }
            }
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) {
            if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.arvalid) 
                 & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arready))) {
                __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 2U;
            }
        } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant) {
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r 
                = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[8U]);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[7U])) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[6U])));
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[5U])) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[4U])));
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
                = ((0x000000000000003fULL + (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[3U])) 
                                              << 0x00000020U) 
                                             | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[2U])))) 
                   >> 6U);
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r = 0U;
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r = 1U;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_ppn_r 
                = (0x003fffffU & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp));
            __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state = 3U;
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_src_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats;
    if (__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][0U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][1U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][2U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][3U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][4U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][5U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][6U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][7U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][8U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][9U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][10U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][11U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][12U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][13U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][14U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0][15U] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__buf_r__v0[15U];
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beat_idx;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r 
        = __Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_rst 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (1U 
                                                   & (IData)(
                                                             (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__rsp_reg__data_in 
                                                              >> 0x21U))));
    vlSelfRef.gpu_start = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__start_reg__DOT__g_pipe__DOT__g_full_reset__DOT__pipe;
    vlSelfRef.irq = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__irq_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_valid = 0U;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx = 0U;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx 
        = (1U & VL_MODDIVS_III(32, (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rr_ptr), (IData)(2U)));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending
        [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_valid = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx;
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx 
        = (1U & VL_MODDIVS_III(32, ((IData)(1U) + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rr_ptr)), (IData)(2U)));
    if (((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_valid)) 
         & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__pending
         [vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx])) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_valid = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__unnamedblk1__DOT__unnamedblk2__DOT__idx;
    }
    vlSelfRef.gpu_dcr_req_valid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.gpu_dcr_req_rw = (1U & (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r 
                                              >> 0x0000002cU)));
    vlSelfRef.gpu_dcr_req_addr = (0x00000fffU & (IData)(
                                                        (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r 
                                                         >> 0x00000020U)));
    vlSelfRef.gpu_dcr_req_data = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__req_buf__data_in;
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_bvalid 
        = (3U & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r))) 
                 & ((IData)(1U) << (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r) 
                                          >> 7U)))));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__b_slice__data_in;
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_bvalid 
        = (0x0000000fU & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r))) 
                          & ((IData)(1U) << (3U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r) 
                                                   >> 6U)))));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__b_slice__data_in;
    }
    vlSelfRef.d_wvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.m_wvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_rvalid 
        = (0x0000000fU & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r))) 
                          & ((IData)(1U) << (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                                   >> 7U)))));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U];
    }
    vlSelfRef.d_awvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.m_awvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_rvalid 
        = (3U & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r))) 
                 & ((IData)(1U) << (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                          >> 8U)))));
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[15U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__r_slice__data_in[16U];
    }
    vlSelfRef.d_wdata[0U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[1U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[2U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[3U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[4U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[5U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[6U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[7U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[8U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[9U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                                                 >> 1U));
    vlSelfRef.d_wdata[10U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                                                  >> 1U));
    vlSelfRef.d_wdata[11U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                                                  >> 1U));
    vlSelfRef.d_wdata[12U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                                                  >> 1U));
    vlSelfRef.d_wdata[13U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                                                  >> 1U));
    vlSelfRef.d_wdata[14U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                                                  >> 1U));
    vlSelfRef.d_wdata[15U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                                                  >> 1U));
    vlSelfRef.d_wstrb = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                          << 0x0000003fU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                              << 0x0000001fU) 
                                             | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                >> 1U)));
    vlSelfRef.d_wlast = (1U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[17U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[18U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U];
    }
    vlSelfRef.m_wdata[0U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[1U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[3U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[2U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[4U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[3U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[5U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[4U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[6U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[5U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[7U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[6U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[8U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[7U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[9U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[8U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[10U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[9U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                              << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[11U] 
                                                 >> 1U));
    vlSelfRef.m_wdata[10U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[12U] 
                                                  >> 1U));
    vlSelfRef.m_wdata[11U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[13U] 
                                                  >> 1U));
    vlSelfRef.m_wdata[12U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[14U] 
                                                  >> 1U));
    vlSelfRef.m_wdata[13U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[15U] 
                                                  >> 1U));
    vlSelfRef.m_wdata[14U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[16U] 
                                                  >> 1U));
    vlSelfRef.m_wdata[15U] = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[18U] 
                               << 0x0000001fU) | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[17U] 
                                                  >> 1U));
    vlSelfRef.m_wstrb = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                          << 0x0000003fU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                              << 0x0000001fU) 
                                             | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                >> 1U)));
    vlSelfRef.m_wlast = (1U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[9U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[10U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[11U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[12U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[13U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[14U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[15U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[15U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[16U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[16U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[17U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[17U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[18U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__w_slice__data_in[18U];
    }
    vlSelfRef.d_awaddr = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                           << 0x00000032U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                               << 0x00000012U) 
                                              | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                 >> 0x0000000eU)));
    vlSelfRef.d_awid = (0x0000003fU & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                       >> 8U));
    vlSelfRef.d_awlen = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U];
    }
    vlSelfRef.m_awaddr = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                           << 0x00000032U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                               << 0x00000012U) 
                                              | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                 >> 0x0000000eU)));
    vlSelfRef.m_awid = (0x0000003fU & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                       >> 8U));
    vlSelfRef.m_awlen = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U];
    }
    vlSelfRef.d_arvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.d_araddr = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                           << 0x00000032U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                               << 0x00000012U) 
                                              | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                 >> 0x0000000eU)));
    vlSelfRef.d_arid = (0x0000003fU & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                       >> 8U));
    vlSelfRef.d_arlen = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U];
    }
    vlSelfRef.m_arvalid = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r;
    vlSelfRef.m_araddr = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                           << 0x00000032U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                               << 0x00000012U) 
                                              | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                                 >> 0x0000000eU)));
    vlSelfRef.m_arid = (0x0000003fU & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                                       >> 8U));
    vlSelfRef.m_arlen = (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U]);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__buffer_r[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U];
    }
    if (vlSelfRef.reset) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r = 1U;
    } else {
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int.dcr_req_valid) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSelfRef.d_bvalid) | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSelfRef.m_bvalid) | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSelfRef.m_rvalid) | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSelfRef.d_rvalid) | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.wvalid) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.wvalid) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.awvalid) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.awvalid) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
        if (((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
             | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out;
        }
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29 = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend) 
                                                 | (4U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__match 
        = ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__wait_op_r))
            ? ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__wait_op_r))
                ? (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r 
                   != (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                        << 0x00000037U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                            << 0x00000017U) 
                                           | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                              >> 9U))))
                : ((((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                     << 0x00000037U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                         << 0x00000017U) 
                                        | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                           >> 9U))) 
                   > vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r))
            : ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__wait_op_r))
                ? ((((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                     << 0x00000037U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                         << 0x00000017U) 
                                        | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                           >> 9U))) 
                   >= vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r)
                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__value_r 
                   == (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[2U])) 
                        << 0x00000037U) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[1U])) 
                                            << 0x00000017U) 
                                           | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U])) 
                                              >> 9U))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30 = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend) 
                                                 | (4U 
                                                    != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__fifo_empty 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr) 
           == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__offset_r;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz = 0U;
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__has_cmd_w = 0U;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_size_w = 0U;
    if (VL_GTES_III(32, 0x00000040U, ((IData)(4U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off))) {
        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off 
            = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off;
        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h = 0U;
        if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off)) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_0__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__1__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h 
                = ((0xffffff00U & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h) 
                   | (IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_0__cl_byte));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx 
                = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_1__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__2__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h 
                = ((0xffff00ffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_1__cl_byte) 
                      << 8U));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx 
                = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_2__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__3__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h 
                = ((0xff00ffffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_2__cl_byte) 
                      << 0x00000010U));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx 
                = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_3__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__4__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h 
                = ((0x00ffffffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0____VlefCall_3__cl_byte) 
                      << 0x00000018U));
        }
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr 
            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__0__h;
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op 
            = (0x000000ffU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr);
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled 
            = (1U & (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr 
                     >> 8U));
        vlSelfRef.__Vfunc_cmd_opcode_valid__5__op = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_0__cmd_opcode_valid 
            = ((1U & (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                         >> 7U))) && ((1U & (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                >> 6U))) 
                                      && ((1U & (~ 
                                                 ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                  >> 5U))) 
                                          && ((1U & 
                                               (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                   >> 4U))) 
                                              && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                       >> 3U))) 
                                                  || ((1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op) 
                                                               >> 1U))) 
                                                          || (1U 
                                                              & (~ (IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__5__op))))))))));
        if (((~ (IData)((0U == (0x0000ffffU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr)))) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_0__cmd_opcode_valid))) {
            vlSelfRef.__Vfunc_cmd_size_bytes__6__profiled 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled;
            vlSelfRef.__Vfunc_cmd_size_bytes__6__op 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
            vlSelfRef.__Vfunc_cmd_size_bytes__6__base 
                = VVX_cp_core_top__ConstPool__CONST_h3c8c37ff_0
                [(0x07ffffffU & (IData)(vlSelfRef.__Vfunc_cmd_size_bytes__6__op))];
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz 
                = (vlSelfRef.__Vfunc_cmd_size_bytes__6__base 
                   + ((IData)(vlSelfRef.__Vfunc_cmd_size_bytes__6__profiled)
                       ? 8U : 0U));
            if (VL_GTES_III(32, 0x00000040U, (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
                                              + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[8U] 
                    = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__has_cmd_w = 1U;
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off 
                    = ((IData)(4U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__8__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__7__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[6U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[7U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64 
                               >> 0x00000020U));
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off 
                    = ((IData)(0x0000000cU) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__10__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__9__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[4U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[5U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64 
                               >> 0x00000020U));
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off 
                    = ((IData)(0x00000014U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__12__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__11__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[2U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[3U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64 
                               >> 0x00000020U));
                if (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off 
                        = ((VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
                            + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz) 
                           - (IData)(8U));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v = 0ULL;
                    if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off)) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffffffffffffff00ULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffffffffffff00ffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 8U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffffffffff00ffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000010U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffffffff00ffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000018U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffffff00ffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000020U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xffff00ffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000028U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0xff00ffffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000030U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx 
                            = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__14__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v 
                            = ((0x00ffffffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13____VlefCall_0__cl_byte)) 
                                  << 0x00000038U));
                    }
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_4__read64 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__13__v;
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_4__read64;
                } else {
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 = 0ULL;
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[0U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[1U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 
                               >> 0x00000020U));
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_size_w 
                    = (0x0000007fU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz);
            }
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__fetch_idle[1U] 
        = (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__offset_r;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled = 0;
    VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz = 0U;
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__has_cmd_w = 0U;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_size_w = 0U;
    if (VL_GTES_III(32, 0x00000040U, ((IData)(4U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off))) {
        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off 
            = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off;
        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h = 0U;
        if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off)) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_0__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__16__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h 
                = ((0xffffff00U & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h) 
                   | (IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_0__cl_byte));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx 
                = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_1__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__17__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h 
                = ((0xffff00ffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_1__cl_byte) 
                      << 8U));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx 
                = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_2__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__18__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h 
                = ((0xff00ffffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_2__cl_byte) 
                      << 0x00000010U));
        }
        if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                         + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off))) {
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx 
                = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__off);
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__Vfuncout 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx)))
                                    ? 0U : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx))))) 
                                  | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                     [(0x0000000fU 
                                       & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx) 
                                          >> 5U))] 
                                     >> (0x0000001fU 
                                         & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__idx)))));
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_3__cl_byte 
                = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__19__Vfuncout;
            vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h 
                = ((0x00ffffffU & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h) 
                   | ((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15____VlefCall_3__cl_byte) 
                      << 0x00000018U));
        }
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr 
            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read_hdr__15__h;
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op 
            = (0x000000ffU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr);
        VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled 
            = (1U & (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr 
                     >> 8U));
        vlSelfRef.__Vfunc_cmd_opcode_valid__20__op 
            = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_0__cmd_opcode_valid 
            = ((1U & (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                         >> 7U))) && ((1U & (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                >> 6U))) 
                                      && ((1U & (~ 
                                                 ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                  >> 5U))) 
                                          && ((1U & 
                                               (~ ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                   >> 4U))) 
                                              && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                       >> 3U))) 
                                                  || ((1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op) 
                                                               >> 1U))) 
                                                          || (1U 
                                                              & (~ (IData)(vlSelfRef.__Vfunc_cmd_opcode_valid__20__op))))))))));
        if (((~ (IData)((0U == (0x0000ffffU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr)))) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_0__cmd_opcode_valid))) {
            vlSelfRef.__Vfunc_cmd_size_bytes__21__profiled 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled;
            vlSelfRef.__Vfunc_cmd_size_bytes__21__op 
                = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__op;
            vlSelfRef.__Vfunc_cmd_size_bytes__21__base 
                = VVX_cp_core_top__ConstPool__CONST_h3c8c37ff_0
                [(0x07ffffffU & (IData)(vlSelfRef.__Vfunc_cmd_size_bytes__21__op))];
            VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz 
                = (vlSelfRef.__Vfunc_cmd_size_bytes__21__base 
                   + ((IData)(vlSelfRef.__Vfunc_cmd_size_bytes__21__profiled)
                       ? 8U : 0U));
            if (VL_GTES_III(32, 0x00000040U, (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
                                              + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[8U] 
                    = VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__hdr;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__has_cmd_w = 1U;
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off 
                    = ((IData)(4U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__23__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__22__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[6U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[7U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_1__read64 
                               >> 0x00000020U));
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off 
                    = ((IData)(0x0000000cU) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__25__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__24__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[4U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[5U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_2__read64 
                               >> 0x00000020U));
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off 
                    = ((IData)(0x00000014U) + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off);
                vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v = 0ULL;
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off)) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(1U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 8U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(2U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000010U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(3U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000018U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(4U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000020U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(5U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000028U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(6U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000030U));
                }
                if (VL_GTS_III(32, 0x00000040U, ((IData)(7U) 
                                                 + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off))) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx 
                        = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__off);
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))
                                            ? 0U : 
                                           (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                            [(((IData)(7U) 
                                               + (0x000001ffU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx))))) 
                                          | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                             [(0x0000000fU 
                                               & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx) 
                                                  >> 5U))] 
                                             >> (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__idx)))));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__27__Vfuncout;
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v) 
                           | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26____VlefCall_0__cl_byte)) 
                              << 0x00000038U));
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64 
                    = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__26__v;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[2U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[3U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_3__read64 
                               >> 0x00000020U));
                if (VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__profiled) {
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off 
                        = ((VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__off 
                            + VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz) 
                           - (IData)(8U));
                    vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v = 0ULL;
                    if (VL_GTS_III(32, 0x00000040U, vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off)) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffffffffffffff00ULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | (IData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffffffffffff00ffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 8U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(2U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffffffffff00ffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000010U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(3U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffffffff00ffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000018U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(4U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffffff00ffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000020U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(5U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xffff00ffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000028U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(6U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0xff00ffffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000030U));
                    }
                    if (VL_GTS_III(32, 0x00000040U, 
                                   ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off))) {
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx 
                            = ((IData)(7U) + vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__off);
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))
                                                ? 0U
                                                : (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x000001ffU 
                                                      & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx))))) 
                                              | (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cl_data_r
                                                 [(0x0000000fU 
                                                   & (VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx) 
                                                      >> 5U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & VL_MULS_III(32, (IData)(8U), vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__idx)))));
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte 
                            = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__cl_byte__29__Vfuncout;
                        vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v 
                            = ((0x00ffffffffffffffULL 
                                & vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v) 
                               | ((QData)((IData)(vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28____VlefCall_0__cl_byte)) 
                                  << 0x00000038U));
                    }
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_4__read64 
                        = vlSelfRef.__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__read64__28__v;
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCall_4__read64;
                } else {
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 = 0ULL;
                }
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[0U] 
                    = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5);
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[1U] 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT____VlemCond_5 
                               >> 0x00000020U));
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_size_w 
                    = (0x0000007fU & VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__u_unpack__DOT__unnamedblk2__DOT__sz);
            }
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__fetch_idle[0U] 
        = (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__profile_slot[1U] 
        = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U])) 
            << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U])));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[1U] 
        = (1ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__seqnum_out[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[1U] 
        = (4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_ready[1U] 
        = (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__submit_evt[1U] 
        = ((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm)) 
           & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
              >> 8U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__profile_slot[0U] 
        = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U])) 
            << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U])));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_seqnum[0U] 
        = (1ULL + vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__seqnum_out[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_evt[0U] 
        = (4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_ready[0U] 
        = (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__submit_evt[0U] 
        = ((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm)) 
           & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
              >> 8U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__unnamedblk1__DOT__cl_max 
        = (0x0000003fU & (((0x0000003fU & (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                                                   >> 6U))) 
                           > (0x0000003fU & (IData)(
                                                    (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                                                     >> 6U))))
                           ? (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r 
                                      >> 6U)) : (IData)(
                                                        (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                                                         >> 6U))));
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__cl_idx 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__unnamedblk1__DOT__cl_max;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__Vfuncout 
        = (0x0000007fU & ((IData)(0x40U) - (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__cl_idx)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__unnamedblk1__DOT__lim 
        = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__beats_to_4k__32__Vfuncout;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__next_chunk 
        = (0x0000007fU & ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats 
                           < (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__unnamedblk1__DOT__lim)))
                           ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rem_beats)
                           : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__unnamedblk1__DOT__lim)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_va 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_dst_r)
            ? vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r
            : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awvalid 
        = (((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
            << 1U) | ((2U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                      & (6U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__enq 
        = ((~ (((3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr)) 
                == (3U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr))) 
               & ((1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__wptr) 
                         >> 2U)) != (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__rptr) 
                                           >> 2U))))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_valid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_bvalid 
        = (1U & ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_bvalid) 
                     >> 3U) : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_bvalid)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rvalid 
        = (1U & ((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_rvalid) 
                     >> 3U) : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_rvalid)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[1U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_w[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_out_valid 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__has_cmd_w) 
           & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[0U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[1U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][2U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[2U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][3U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[3U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][4U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[4U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][5U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[5U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][6U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[6U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][7U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[7U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd[0U][8U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_w[8U];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_out_valid 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__has_cmd_w) 
           & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte_addr 
        = ((QData)((IData)((0x00000ffcU & ((IData)(
                                                   (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_va 
                                                    >> 
                                                    (0x0000003fU 
                                                     & ((IData)(0x0cU) 
                                                        + 
                                                        ((IData)(0x0000000aU) 
                                                         * (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r)))))) 
                                           << 2U)))) 
           | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_ppn_r)) 
              << 0x0000000cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend)
            ? (((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_held_idx)) 
               & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awvalid))
            : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__launch_done 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_rst)) 
           & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_launch__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[0U] 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__enq) 
           & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[1U] 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__enq) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__sel_idx));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_valid[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_out_valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__idle 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__cmd_out_valid)) 
           & (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_valid[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_out_valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__idle 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__cmd_out_valid)) 
           & (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant 
        = (0U != ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant) 
                  & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
           & ((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__end_evt[0U] 
        = ((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm)) 
           & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[0U] 
              & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
                 >> 8U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__end_evt[1U] 
        = ((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm)) 
           & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__retire_ready[1U] 
              & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
                 >> 8U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__req_buf__DOT__g_eb2__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.gpu_dcr_req_ready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | ((((3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                      << 1U) | ((2U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                                & (8U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) 
                    >> (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r) 
                              >> 7U)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.d_wready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.m_wready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.d_awready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.m_awready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.d_arready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | (IData)(vlSelfRef.m_arready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__engine_idle[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__idle;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__clear 
        = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[1U] 
           & ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__idle)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__engine_idle[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__idle;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__clear 
        = (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pending[0U] 
           & ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__idle)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 = (3U 
                                                 & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                    | ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                       - (IData)(1U))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb 
        = (((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs));
    vlSelfRef.d_bready = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r;
    vlSelfRef.m_bready = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r;
    vlSelfRef.m_rready = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r;
    vlSelfRef.d_rready = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28 = (3U 
                                                 & (((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb) 
                                                     - (IData)(1U)) 
                                                    | (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)
            ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant)
            : ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                ? ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28) 
                   & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U] 
        = ((0xffffc000U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U]) 
           | ((0x00002000U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                              << 0x0000000cU)) | ((
                                                   ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT____Vxrand___1) 
                                                    & (- (IData)(
                                                                 (0x0bU 
                                                                  < 
                                                                  (0x0000000fU 
                                                                   & ((IData)(6U) 
                                                                      * 
                                                                      (1U 
                                                                       & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                                          >> 1U)))))))) 
                                                   << 8U) 
                                                  | (0x000000ffU 
                                                     & ((0x0000007fU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                            - (IData)(1U))) 
                                                        >> 
                                                        (8U 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                            << 2U)))))));
    __Vtemp_3[0U] = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r);
    __Vtemp_3[1U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                             >> 0x00000020U));
    __Vtemp_3[2U] = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r);
    __Vtemp_3[3U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r 
                             >> 0x00000020U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U] 
        = ((0x00003fffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U]) 
           | ((IData)((((QData)((IData)(__Vtemp_3[(
                                                   ((IData)(0x0000003fU) 
                                                    + 
                                                    (0x00000040U 
                                                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                        << 5U))) 
                                                   >> 5U)])) 
                        << 0x00000020U) | (QData)((IData)(__Vtemp_3
                                                          [
                                                          (2U 
                                                           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))])))) 
              << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(__Vtemp_3[(((IData)(0x0000003fU) 
                                                  + 
                                                  (0x00000040U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      << 5U))) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_3
                                                        [
                                                        (2U 
                                                         & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))])))) 
            >> 0x00000012U) | ((IData)(((((QData)((IData)(__Vtemp_3
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            (0x00000040U 
                                                             & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                                << 5U))) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(__Vtemp_3
                                                           [
                                                           (2U 
                                                            & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))]))) 
                                        >> 0x00000020U)) 
                               << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U] 
        = ((IData)(((((QData)((IData)(__Vtemp_3[(((IData)(0x0000003fU) 
                                                  + 
                                                  (0x00000040U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      << 5U))) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_3
                                                        [
                                                        (2U 
                                                         & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))]))) 
                    >> 0x00000020U)) >> 0x00000012U);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awready 
        = (3U & ((- (IData)(((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)))) 
                 & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                    << (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                              >> 1U)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route 
        = (1U & ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                     >> 1U) : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src) 
                               >> (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr))));
}

extern const VlUnpacked<CData/*1:0*/, 16> VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0;
extern const VlWide<13>/*415:0*/ VVX_cp_core_top__ConstPool__CONST_hc558c9e6_0;

void VVX_cp_core_top___024root___nba_sequent__TOP__1(VVX_cp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVX_cp_core_top___024root___nba_sequent__TOP__1\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb = 0;
    CData/*3:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb = 0;
    CData/*3:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb = 0;
    SData/*11:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v = 0;
    CData/*7:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs = 0;
    CData/*3:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb = 0;
    CData/*3:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb = 0;
    SData/*11:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v = 0;
    CData/*7:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr = 0;
    CData/*1:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs = 0;
    CData/*0:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
    VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid = 0;
    CData/*5:0*/ VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off;
    VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_1__decode_queue;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_1__decode_queue = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_0__in_global;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_0__in_global = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__rel;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__rel = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__end_addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__end_addr = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__slot_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__slot_idx = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_1__decode_queue;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_1__decode_queue = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_0__in_global;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_0__in_global = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__rel;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__rel = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__end_addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__end_addr = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__slot_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__slot_idx = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__39__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__39__addr = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__40__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__40__addr = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__41__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__41__addr = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o = 0;
    CData/*5:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__end_addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__end_addr = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__slot_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__slot_idx = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_1__decode_queue;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_1__decode_queue = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_0__in_global;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_0__in_global = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid = 0;
    CData/*5:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o = 0;
    CData/*5:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__end_addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__end_addr = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__slot_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__slot_idx = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_1__decode_queue;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_1__decode_queue = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_0__in_global;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_0__in_global = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr = 0;
    CData/*0:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__rel;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__rel = 0;
    SData/*15:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__end_addr;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__end_addr = 0;
    IData/*31:0*/ __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__slot_idx;
    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__slot_idx = 0;
    QData/*63:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6 = 0;
    CData/*7:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 = 0;
    IData/*31:0*/ __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3;
    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 = 0;
    CData/*0:0*/ __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3;
    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 = 0;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<8>/*255:0*/ __Vtemp_6;
    VlWide<8>/*255:0*/ __Vtemp_9;
    // Body
    if (vlSelfRef.reset) {
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__bvalid = 0U;
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bresp = 0U;
    } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_commit) {
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__bvalid = 1U;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__addr 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__Vfuncout 
            = (0U == (0x000003ffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__addr) 
                                     >> 6U)));
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_0__in_global 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__34__Vfuncout;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr;
        {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__rel = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__end_addr = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__slot_idx = 0U;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o = 0U;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__end_addr = 0x0180U;
            if ((0x0100U > (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr))) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 0U;
                goto __Vlabel0;
            }
            if (((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr) 
                 >= (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__end_addr))) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 0U;
                goto __Vlabel0;
            }
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__rel 
                = (0x0000ffffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__addr) 
                                  - (IData)(0x0100U)));
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o 
                = (1U & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__rel) 
                         >> 6U));
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__slot_idx 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__qid_o;
            if (VL_LTES_III(32, 2U, __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__slot_idx)) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 0U;
                goto __Vlabel0;
            }
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout = 1U;
            __Vlabel0: ;
        }
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_1__decode_queue 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__35__Vfuncout;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_0__is_decoded 
            = ((0U == (3U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33__addr))) 
               & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_0__in_global) 
                  | (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__33____VlefCall_1__decode_queue)));
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bresp 
            = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_0__is_decoded)
                ? 0U : 3U);
    } else if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.bvalid) 
                & (IData)(vlSelfRef.s_bready))) {
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__bvalid = 0U;
    }
    if (vlSelfRef.reset) {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid = 0U;
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf = 0U;
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__rvalid = 0U;
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rdata = 0U;
        vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rresp = 0U;
    } else {
        if (((IData)(vlSelfRef.s_arvalid) & (IData)(vlSelfRef.s_arready))) {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf 
                = vlSelfRef.s_araddr;
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid = 1U;
        }
        if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid) 
             & (~ (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rvalid)))) {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf;
            {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__addr 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__Vfuncout = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__Vfuncout 
                    = (0U == (0x000003ffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__addr) 
                                             >> 6U)));
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_0__in_global 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__44__Vfuncout;
                if (__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_0__in_global) {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout 
                        = ((0x00000020U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                            ? ((0x00000010U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                ? ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                    ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                        ? 0xdeadbeefU
                                        : ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : 0U)) : 
                                   ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                     ? 0xdeadbeefU : 
                                    ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                      ? 0xdeadbeefU
                                      : 0U))) : ((8U 
                                                  & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                  ? 
                                                 ((4U 
                                                   & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                    ? 0xdeadbeefU
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                     ? 0xdeadbeefU
                                                     : (IData)(
                                                               (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp 
                                                                >> 0x20U))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                    ? 0xdeadbeefU
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                     ? 0xdeadbeefU
                                                     : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp))))
                                                  : 
                                                 ((4U 
                                                   & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                    ? 0xdeadbeefU
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                     ? 0xdeadbeefU
                                                     : 0x00000033U))
                                                   : 
                                                  ((2U 
                                                    & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                    ? 0xdeadbeefU
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                     ? 0xdeadbeefU
                                                     : 0x40901120U)))))
                            : ((0x00000010U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                ? ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                    ? ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : 0x02021164U))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : 0x10001200U)))
                                    : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : (IData)(
                                                          (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count 
                                                           >> 0x20U))))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count)))))
                                : ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                    ? ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : 1U))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : 0x00061002U)))
                                    : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cp_busy)))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                            ? 0xdeadbeefU
                                            : ((1U 
                                                & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr))
                                                ? 0xdeadbeefU
                                                : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cp_ctrl))))));
                    goto __Vlabel1;
                }
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__addr;
                {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 0;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o = 0;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o = 0;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel = 0;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__end_addr = 0;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__slot_idx = 0U;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o = 0U;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o = 0U;
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__end_addr = 0x0180U;
                    if ((0x0100U > (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr))) {
                        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    if (((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr) 
                         >= (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__end_addr))) {
                        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel 
                        = (0x0000ffffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__addr) 
                                          - (IData)(0x0100U)));
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o 
                        = (0x0000003fU & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel));
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o 
                        = (1U & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__rel) 
                                 >> 6U));
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__slot_idx 
                        = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o;
                    if (VL_LTES_III(32, 2U, __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__slot_idx)) {
                        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 0U;
                        goto __Vlabel2;
                    }
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout = 1U;
                    __Vlabel2: ;
                }
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__qid_o;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__off_o;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_1__decode_queue 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__45__Vfuncout;
                if (__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43____VlefCall_1__decode_queue) {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout 
                        = ((0x00000020U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                            ? ((0x00000010U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                ? ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                    ? 0U : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : 
                                            ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                              ? 0U : 
                                             ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                               ? 0U
                                               : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__rsp_data_r))))
                                : ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                    ? ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_error_to_reg
                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid]))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg
                                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid]))))
                                    : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(
                                                            (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail
                                                             [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid] 
                                                             >> 0x20U))))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging
                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid])))))
                            : ((0x00000010U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                ? ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                    ? ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control
                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid]))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2
                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid])))
                                    : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(
                                                            (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr
                                                             [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid] 
                                                             >> 0x20U))))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr
                                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid])))))
                                : ((8U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                    ? ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(
                                                            (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr
                                                             [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid] 
                                                             >> 0x20U))))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr
                                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid]))))
                                    : ((4U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                        ? ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(
                                                            (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base
                                                             [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid] 
                                                             >> 0x20U))))
                                        : ((2U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                            ? 0U : 
                                           ((1U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__off))
                                             ? 0U : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base
                                                            [__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__qid])))))));
                    goto __Vlabel1;
                }
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout = 0xdeadbeefU;
                __Vlabel1: ;
            }
            vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rdata 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__read_reg__43__Vfuncout;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__addr 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__Vfuncout 
                = (0U == (0x000003ffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__addr) 
                                         >> 6U)));
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_0__in_global 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__47__Vfuncout;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr;
            {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__rel = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__end_addr = 0;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__slot_idx = 0U;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o = 0U;
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__end_addr = 0x0180U;
                if ((0x0100U > (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr))) {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 0U;
                    goto __Vlabel3;
                }
                if (((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr) 
                     >= (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__end_addr))) {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 0U;
                    goto __Vlabel3;
                }
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__rel 
                    = (0x0000ffffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__addr) 
                                      - (IData)(0x0100U)));
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o 
                    = (1U & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__rel) 
                             >> 6U));
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__slot_idx 
                    = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__qid_o;
                if (VL_LTES_III(32, 2U, __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__slot_idx)) {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 0U;
                    goto __Vlabel3;
                }
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout = 1U;
                __Vlabel3: ;
            }
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_1__decode_queue 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__48__Vfuncout;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_6__is_decoded 
                = ((0U == (3U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46__addr))) 
                   & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_0__in_global) 
                      | (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__46____VlefCall_1__decode_queue)));
            vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rresp 
                = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_6__is_decoded)
                    ? 0U : 3U);
            vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__rvalid = 1U;
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid = 0U;
        } else if (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.rvalid) 
                    & (IData)(vlSelfRef.s_rready))) {
            vlSymsp->TOP__VX_cp_core_top__DOT__axil_s_if.__Vdly__rvalid = 0U;
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata
        [(0x0000000fU & (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte_addr 
                                 >> 2U)))];
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_fire 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
           & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.awvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend)) 
           & (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.awvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | ((3U | ((((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
                             & (8U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) 
                            << 3U) | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.bready) 
                                      << 2U))) >> (3U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__b_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r) 
                                                      >> 6U)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awvalid 
        = ((((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r)) 
             & (6U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))) 
            << 3U) | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.awvalid) 
                      << 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_valid[1U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_valid[1U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_valid[1U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_valid[1U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_valid[0U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.valid;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21 = ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_kmu__DOT__rr_arb__DOT____Vxrand___0) 
                                                   << 3U) 
                                                  | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.valid) 
                                                     << 2U)) 
                                                 | (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.valid) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_kmu__DOT__rr_arb__DOT__g_lut2__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_valid[0U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.valid;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20 = ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dma__DOT__rr_arb__DOT____Vxrand___0) 
                                                   << 3U) 
                                                  | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.valid) 
                                                     << 2U)) 
                                                 | (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.valid) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dma__DOT__rr_arb__DOT__g_lut2__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_valid[0U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.valid;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19 = ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dcr__DOT__rr_arb__DOT____Vxrand___0) 
                                                   << 3U) 
                                                  | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.valid) 
                                                     << 2U)) 
                                                 | (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.valid) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_dcr__DOT__rr_arb__DOT__g_lut2__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_valid[0U] 
        = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.valid;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18 = ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_event__DOT__rr_arb__DOT____Vxrand___0) 
                                                   << 3U) 
                                                  | ((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.valid) 
                                                     << 2U)) 
                                                 | (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.valid) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_arb_event__DOT__rr_arb__DOT__g_lut2__DOT__state)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | ((((5U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
                      << 1U) | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.rready)) 
                    >> (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                              >> 8U)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arvalid 
        = (((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__state)) 
            << 1U) | (IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.arvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__flow_out 
        = (1U & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_out_r)) 
                 | ((4U | (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.rready) 
                            << 3U) | (((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)) 
                                       << 1U) | (2U 
                                                 == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state))))) 
                    >> (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__r_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__data_out_r[0U] 
                              >> 7U)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arvalid 
        = (((IData)(vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.arvalid) 
            << 3U) | (((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__state)) 
                       << 1U) | (1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__state))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cycle_count;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__seqnum_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__seqnum_r;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_last 
        = (1U & ((0U != (0x0000000eU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte)) 
                 | (~ ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r) 
                       & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_result 
        = ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte 
            & (0U != (7U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte 
                            >> 1U)))) ? ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_va 
                                          & (VL_SHIFTL_QQI(64,64,32, 1ULL, 
                                                           ((IData)(0x0000000cU) 
                                                            + 
                                                            ((IData)(0x0000000aU) 
                                                             * (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r)))) 
                                             - 1ULL)) 
                                         | ((~ (VL_SHIFTL_QQI(64,64,32, 1ULL, 
                                                              ((IData)(0x0000000cU) 
                                                               + 
                                                               ((IData)(0x0000000aU) 
                                                                * (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_level_r)))) 
                                                - 1ULL)) 
                                            & ((QData)((IData)(
                                                               (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte 
                                                                >> 0x0000000aU))) 
                                               << 0x0000000cU)))
            : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__xl_va);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid 
        = ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count)) 
           | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_commit));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__aw_pend)
            ? (((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_held_idx)) 
               & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awvalid))
            : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awvalid));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = (1U 
                                                & VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = (1U 
                                                & (VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                   [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21] 
                                                   >> 1U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (1U 
                                                & VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = (1U 
                                                & (VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                   [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20] 
                                                   >> 1U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = (1U 
                                                & VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (1U 
                                                & (VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                   [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19] 
                                                   >> 1U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = (1U 
                                                & VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = (1U 
                                                & (VVX_cp_core_top__ConstPool__TABLE_haa26c0ff_0
                                                   [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18] 
                                                   >> 1U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held)
            ? (((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held_idx)) 
               & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arvalid))
            : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arvalid));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held)
            ? (((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_held_idx)) 
               & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arvalid))
            : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arvalid));
    vlSelfRef.s_arready = (1U & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__rd_addr_buf_valid)));
    VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid = 0;
    VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off = 0;
    if (vlSelfRef.reset) {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 0U;
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read = 0U;
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_l1_only = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_addr = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_data = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__rsp_data_r = 0U;
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total = 0U;
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid = 0U;
    } else if ((4U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
        if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 0U;
        } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_drain)))) {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
        if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_free))) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__rsp_data_r 
                    = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_free 
                               >> 1U));
                if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush) 
                     & ((0x0000ffffU & ((IData)(1U) 
                                        + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid))) 
                        < (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total)))) {
                    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid 
                        = (0x0000ffffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid)));
                    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 2U;
                } else {
                    vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 4U;
                }
            }
        } else {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state 
                = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read) 
                    | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush))
                    ? 3U : 4U);
        }
    } else if ((1U & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))) {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 2U;
    } else if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant) {
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read 
            = (5U == (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U]));
        vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush 
            = (0x0aU == (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U]));
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_l1_only 
            = (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U] 
                     >> 0x0000000aU));
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_addr 
            = (0x00000fffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[6U]);
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_data 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[4U];
        if ((0x0aU == (0x000000ffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U]))) {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total 
                = (0x0000ffffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[6U]);
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid = 0U;
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state 
                = ((0U == (0x0000ffffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[6U]))
                    ? 4U : 1U);
        } else {
            vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state = 2U;
        }
    }
    if ((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[0U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[1U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[2U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[3U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[4U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[5U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[6U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[7U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[8U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[9U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[10U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[11U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[12U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[13U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[14U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[15U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.rdata[15U];
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[0U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[1U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[2U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[3U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[4U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[5U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[6U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[7U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[8U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[9U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[9U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[10U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[10U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[11U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[11U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[12U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[12U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[13U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[13U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[14U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[14U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_rdata[15U] 
            = vlSymsp->TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.rdata[15U];
    }
    if (vlSelfRef.reset) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cp_ctrl = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp = 0ULL;
        vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v0 = 1U;
    } else {
        vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v2 = 1U;
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[0U]) {
            vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v2 = 1U;
        }
        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[1U]) {
            vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v3 = 1U;
        }
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__addr 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__Vfuncout 
            = (0U == (0x000003ffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__addr) 
                                     >> 6U)));
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_0__in_global 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__in_global__37__Vfuncout;
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr;
        {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__rel = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__end_addr = 0;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__slot_idx = 0U;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o = 0U;
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__end_addr = 0x0180U;
            if ((0x0100U > (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr))) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 0U;
                goto __Vlabel4;
            }
            if (((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr) 
                 >= (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__end_addr))) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 0U;
                goto __Vlabel4;
            }
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__rel 
                = (0x0000ffffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__addr) 
                                  - (IData)(0x0100U)));
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o 
                = (1U & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__rel) 
                         >> 6U));
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__slot_idx 
                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__qid_o;
            if (VL_LTES_III(32, 2U, __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__slot_idx)) {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 0U;
                goto __Vlabel4;
            }
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout = 1U;
            __Vlabel4: ;
        }
        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_1__decode_queue 
            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__38__Vfuncout;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_1__is_decoded 
            = ((0U == (3U & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36__addr))) 
               & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_0__in_global) 
                  | (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_decoded__36____VlefCall_1__decode_queue)));
        if (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_commit) 
             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_1__is_decoded))) {
            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__39__addr 
                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_2__is_global 
                = (IData)((0U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__39__addr)));
            if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_2__is_global) {
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cp_ctrl 
                    = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                if ((2U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf)) {
                    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v4 = 1U;
                }
            } else {
                __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__40__addr 
                    = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_3__is_global 
                    = (IData)((0x0028U == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__40__addr)));
                if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_3__is_global) {
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp 
                        = ((0xffffffff00000000ULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp) 
                           | (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf)));
                } else {
                    __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__41__addr 
                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
                    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_4__is_global 
                        = (IData)((0x002cU == (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__is_global__41__addr)));
                    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_4__is_global) {
                        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp 
                            = ((0x00000000ffffffffULL 
                                & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_satp) 
                               | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf)) 
                                  << 0x00000020U));
                    } else {
                        __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr 
                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf;
                        {
                            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue = 0;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o = 0;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o = 0;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel = 0;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__end_addr = 0;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__slot_idx = 0U;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o = 0U;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o = 0U;
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__end_addr = 0x0180U;
                            if ((0x0100U > (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr))) {
                                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue = 0U;
                                goto __Vlabel5;
                            }
                            if (((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr) 
                                 >= (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__end_addr))) {
                                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue = 0U;
                                goto __Vlabel5;
                            }
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel 
                                = (0x0000ffffU & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__addr) 
                                                  - (IData)(0x0100U)));
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o 
                                = (0x0000003fU & (IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel));
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o 
                                = (1U & ((IData)(__Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__rel) 
                                         >> 6U));
                            __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__slot_idx 
                                = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o;
                            if (VL_LTES_III(32, 2U, __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__slot_idx)) {
                                vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue = 0U;
                                goto __Vlabel5;
                            }
                            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue = 1U;
                            __Vlabel5: ;
                        }
                        VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid 
                            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__qid_o;
                        VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off 
                            = __Vfunc_VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__decode_queue__42__off_o;
                        if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT____VlemCall_5__decode_queue) {
                            if ((0x00000020U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                              >> 4U)))) {
                                    if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                  >> 3U)))) {
                                        if ((4U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                     >> 1U)))) {
                                                if (
                                                    (1U 
                                                     & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 
                                                        = 
                                                        (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf)) 
                                                          << 0x00000020U) 
                                                         | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging
                                                                           [VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid])));
                                                    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 
                                                        = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                                    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4 = 1U;
                                                }
                                            }
                                        } else if (
                                                   (1U 
                                                    & (~ 
                                                       ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                        >> 1U)))) {
                                            if ((1U 
                                                 & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                                __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 
                                                    = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                                __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 
                                                    = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                                vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4 = 1U;
                                            }
                                        }
                                    }
                                }
                            } else if ((0x00000010U 
                                        & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                if ((8U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                    if ((4U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                        if ((1U & (~ 
                                                   ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                                __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 
                                                    = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                                __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 
                                                    = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                                vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4 = 1U;
                                                if (
                                                    (2U 
                                                     & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf)) {
                                                    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6 
                                                        = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                                    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6 = 1U;
                                                }
                                            }
                                        }
                                    } else if ((1U 
                                                & (~ 
                                                   ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                    >> 1U)))) {
                                        if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 
                                                = (0x000000ffU 
                                                   & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf);
                                            __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 
                                                = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                            vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2 = 1U;
                                        }
                                    }
                                } else if ((4U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                    if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 
                                                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                            __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 
                                                = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                            vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2 = 1U;
                                        }
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                   >> 1U)))) {
                                    if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                        __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 
                                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                        __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 
                                            = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                        vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3 = 1U;
                                    }
                                }
                            } else if ((8U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                if ((4U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                    if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                            __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 
                                                = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                            __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 
                                                = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                            vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2 = 1U;
                                        }
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                   >> 1U)))) {
                                    if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                        __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 
                                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                        __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 
                                            = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                        vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3 = 1U;
                                    }
                                }
                            } else if ((4U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off))) {
                                if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                              >> 1U)))) {
                                    if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                        __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 
                                            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                        __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 
                                            = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                        vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2 = 1U;
                                    }
                                }
                            } else if ((1U & (~ ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off) 
                                                 >> 1U)))) {
                                if ((1U & (~ (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__off)))) {
                                    __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 
                                        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf;
                                    __VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 
                                        = VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__unnamedblk5__DOT__qid;
                                    vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3 = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (vlSelfRef.reset) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf = 0U;
    } else {
        if (((IData)(vlSelfRef.s_wvalid) & (IData)(vlSelfRef.s_wready))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf 
                = vlSelfRef.s_wdata;
        }
        if (((IData)(vlSelfRef.s_awvalid) & (IData)(vlSelfRef.s_awready))) {
            vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf 
                = vlSelfRef.s_awaddr;
        }
    }
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_wready 
        = (3U & ((- (IData)(((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__w_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
                             & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route_valid)))) 
                 & ((IData)(1U) << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant 
        = (0U != ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant) 
                  & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
           & ((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_grant[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_grant[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_grant[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_grant[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_grant[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_grant[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__start_evt[0U] 
        = ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__fsm)) 
           & ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_cmd[8U] 
               >> 8U) & (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) 
                          & (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) 
                         | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                             & (1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) 
                            | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                                & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))) 
                               | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4) 
                                  & (2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_engine__DOT__cur_res))))))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_grant[0U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__start_evt[1U] 
        = ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__fsm)) 
           & ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_cmd[8U] 
               >> 8U) & (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) 
                          & (0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) 
                         | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
                             & (1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) 
                            | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3) 
                                & (3U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))) 
                               | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5) 
                                  & (2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_engine__DOT__cur_res))))))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_grant[1U] 
        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
           & (0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant 
        = (0U != ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant) 
                  & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
           & ((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_fire 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
           & (0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant 
        = (0U != ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant) 
                  & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
           & ((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__reqs_mask) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_total;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush 
        = vlSelfRef.__Vdly__VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[0U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__clear;
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_clear[1U] 
        = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__clear;
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v0) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging[1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2[0U] = 0x10U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2[1U] = 0x10U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[0U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[1U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[0U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[1U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[0U] = 0ULL;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[1U] = 0ULL;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[0U] = 1U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[1U] = 1U;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__q_reset_pulse__v6] = 1U;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging[0U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U] 
            = (0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U]);
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U] = 0ULL;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging[1U] = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U] 
            = (0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U]);
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U] = 0ULL;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail_lo_staging__v4;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2__v2;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control__v4;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4] 
            = __VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail__v4;
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2] 
            = ((0x00000000ffffffffULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2]) 
               | ((QData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v2)) 
                  << 0x00000020U));
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3] 
            = ((0xffffffff00000000ULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3]) 
               | (IData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base__v3)));
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2] 
            = ((0x00000000ffffffffULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2]) 
               | ((QData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v2)) 
                  << 0x00000020U));
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3] 
            = ((0xffffffff00000000ULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3]) 
               | (IData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr__v3)));
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2] 
            = ((0x00000000ffffffffULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2]) 
               | ((QData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v2)) 
                  << 0x00000020U));
    }
    if (vlSelfRef.__VdlySet__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3] 
            = ((0xffffffff00000000ULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr
                [__VdlyDim0__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3]) 
               | (IData)((IData)(__VdlyVal__VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr__v3)));
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16 = (0x0000000fU 
                                                 & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                    | ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                       - (IData)(1U))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb 
        = (((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs));
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_grant[0U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[0U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant = 1U;
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant = 0U;
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_grant[1U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_kmu_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_cmd[1U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant = 1U;
    }
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_grant[0U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[0U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant = 1U;
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant = 0U;
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_grant[1U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dma_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_cmd[1U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant = 1U;
    }
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_grant[0U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[0U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant = 1U;
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant = 0U;
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_grant[1U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_dcr_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_cmd[1U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant = 1U;
    }
    VL_ASSIGN_W(288, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd, VVX_cp_core_top__ConstPool__CONST_h9a2fc1c8_0);
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_grant[0U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[0U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant = 0U;
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant = 1U;
    } else {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant = 0U;
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_grant[1U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[0U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][0U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[1U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][1U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[2U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][2U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[3U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][3U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[4U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][4U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[5U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][5U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[6U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][6U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[7U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][7U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__granted_event_cmd[8U] 
            = vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_cmd[1U][8U];
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant = 1U;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_14 = (3U 
                                                 & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                    | ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                       - (IData)(1U))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb 
        = (((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17 = (0x0000000fU 
                                                 & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                    | ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__unmasked_lsb) 
                                                       - (IData)(1U))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb 
        = (((IData)(1U) + (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))) 
           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__req_buf__data_in 
        = (((QData)((IData)((1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush)
                                    ? (1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))
                                    : (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_read)))))) 
            << 0x0000002cU) | (((QData)((IData)(((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_addr) 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush)))))))) 
                                << 0x00000020U) | (QData)((IData)(
                                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush)
                                                                    ? 
                                                                   ((1U 
                                                                     == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state))
                                                                     ? 
                                                                    (0x00010000U 
                                                                     & (- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_l1_only))))
                                                                     : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_cid))
                                                                    : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_data)))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_drain 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_is_flush) 
           & ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__pending_l1_only)) 
              & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_rst)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT__rsp_reg__DOT__g_pipe__DOT__g_partial_reset__DOT__pipe_free 
        = (0x00000001ffffffffULL & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_gpu_slice__DOT____Vcellinp__rsp_reg__data_in);
    VL_ASSIGN_W(404, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U], VVX_cp_core_top__ConstPool__CONST_hc558c9e6_0);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U] 
        = ((0x000fffffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[0U]) 
              << 0x00000014U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][11U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[0U]) 
            >> 0x0000000cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[0U] 
                                        >> 0x00000020U)) 
                               << 0x00000014U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][12U] 
        = ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[0U] 
                    >> 0x00000020U)) >> 0x0000000cU);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U] 
        = ((0xfff0000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U]) 
           | (0x000ffff0U & (((IData)(VL_SHIFTL_QQI(64,64,8, 1ULL, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2[0U])) 
                              - (IData)(1U)) << 4U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][8U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][8U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[0U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][9U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[0U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[0U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[0U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[0U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][7U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[0U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[0U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][8U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][8U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[0U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][5U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[0U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][2U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][2U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[0U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][3U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[0U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[0U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[0U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[0U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][1U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[0U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[0U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][2U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][2U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[0U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
        = ((0xfffffff3U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U]) 
           | (0x0000000cU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U]));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
        = ((0xfffffffdU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U]) 
           | (2U & ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U] 
                     & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cp_ctrl) 
                    << 1U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
        = ((0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U]) 
           | (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[0U] 
                    >> 4U)));
    VL_ASSIGN_W(404, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U], VVX_cp_core_top__ConstPool__CONST_hc558c9e6_0);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U] 
        = ((0x000fffffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[1U]) 
              << 0x00000014U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][11U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[1U]) 
            >> 0x0000000cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[1U] 
                                        >> 0x00000020U)) 
                               << 0x00000014U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][12U] 
        = ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_base[1U] 
                    >> 0x00000020U)) >> 0x0000000cU);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U] 
        = ((0xfff0000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U]) 
           | (0x000ffff0U & (((IData)(VL_SHIFTL_QQI(64,64,8, 1ULL, vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_ring_size_log2[1U])) 
                              - (IData)(1U)) << 4U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][8U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][8U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[1U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][9U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[1U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[1U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_head_addr[1U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[1U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][7U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[1U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[1U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][8U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][8U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cmpl_addr[1U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][4U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][4U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][5U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_tail[1U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][2U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][2U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[1U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][3U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[1U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[1U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][4U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][4U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_head_to_reg[1U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
        = ((0x0000000fU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U]) 
           | ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[1U]) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][1U] 
        = (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[1U]) 
            >> 0x0000001cU) | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[1U] 
                                        >> 0x00000020U)) 
                               << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][2U] 
        = ((0xfffffff0U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][2U]) 
           | ((IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_seqnum_to_reg[1U] 
                       >> 0x00000020U)) >> 0x0000001cU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
        = ((0xfffffff3U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U]) 
           | (0x0000000cU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U]));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
        = ((0xfffffffdU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U]) 
           | (2U & ((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U] 
                     & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_cp_ctrl) 
                    << 1U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
        = ((0xfffffffeU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U]) 
           | (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__r_control[1U] 
                    >> 4U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_26 = (0x0000000fU 
                                                 & (((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb) 
                                                     - (IData)(1U)) 
                                                    | (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cp_busy = 0U;
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_valid[0U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cp_busy = 1U;
    }
    if (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cpe_cmd_valid[1U]) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cp_busy = 1U;
    }
    if (((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_kmu_grant) 
           | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dma_grant)) 
          | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_dcr_grant)) 
         | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__any_event_grant))) {
        vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cp_busy = 1U;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27 = (3U 
                                                 & (((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb) 
                                                     - (IData)(1U)) 
                                                    | (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25 = (0x0000000fU 
                                                 & (((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb) 
                                                     - (IData)(1U)) 
                                                    | (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_lsb)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_done 
        = ((~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__flush_drain)) 
           & (4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dcr__DOT__state)));
    vlSelfRef.s_wready = (1U & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_data_buf_valid)));
    vlSelfRef.s_awready = (1U & (~ (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_regfile__DOT__wr_addr_buf_valid)));
    vlSelfRef.dbg_q0_enabled = (1U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                                      >> 1U));
    vlSelfRef.dbg_q0_tail = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U])) 
                              << 0x0000003cU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][5U])) 
                                                  << 0x0000001cU) 
                                                 | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][4U])) 
                                                    >> 4U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_prio[0U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__event_prio[1U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_prio[0U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dcr_prio[1U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_prio[0U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__dma_prio[1U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_prio[0U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__kmu_prio[1U] 
        = (3U & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][0U] 
                 >> 2U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[0U] 
        = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][8U])) 
            << 0x0000003cU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][7U])) 
                                << 0x0000001cU) | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][6U])) 
                                                   >> 4U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__cmpl_addr_arr[1U] 
        = (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][8U])) 
            << 0x0000003cU) | (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][7U])) 
                                << 0x0000001cU) | ((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][6U])) 
                                                   >> 4U)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)
            ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant)
            : ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                ? ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_26) 
                   & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs) 
                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)
            ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant)
            : ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                ? ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27) 
                   & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_14))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w 
        = ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__retain_grant)
            ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__prev_grant)
            : ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                ? ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25) 
                   & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__masked_reqs))
                : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs) 
                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v = 0U;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr = 0U;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0ff0U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = (3U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0fefU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 4U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xfeU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (1U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                    >> 1U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = (3U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                 >> 2U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0fbfU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 6U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xfbU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (4U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                    << 1U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = ((2U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                  >> 5U)) | (1U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                                   >> 4U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0effU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 8U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xdfU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (0x00000020U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                             << 4U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xefU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | ((IData)((0U != (5U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)))) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r 
        = (3U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr) 
                 >> 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U] 
        = ((0xffffc000U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U]) 
           | ((0x00002000U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                              << 0x0000000cU)) | ((
                                                   ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT____Vxrand___0) 
                                                    & (- (IData)(
                                                                 (0x0bU 
                                                                  < 
                                                                  (0x0000000fU 
                                                                   & ((IData)(6U) 
                                                                      * 
                                                                      (1U 
                                                                       & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                                          >> 1U)))))))) 
                                                   << 8U) 
                                                  | (0x000000ffU 
                                                     & ((0x0000007fU 
                                                         & ((- (IData)(
                                                                       (1U 
                                                                        != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                               - (IData)(1U)))) 
                                                        >> 
                                                        (8U 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                            << 2U)))))));
    __Vtemp_2[0U] = (IData)(((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))
                              ? (0xffffffffffffffc0ULL 
                                 & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte_addr)
                              : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r));
    __Vtemp_2[1U] = (IData)((((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))
                               ? (0xffffffffffffffc0ULL 
                                  & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__pte_addr)
                               : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r) 
                             >> 0x00000020U));
    __Vtemp_2[2U] = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r);
    __Vtemp_2[3U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_event__DOT__addr_r 
                             >> 0x00000020U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U] 
        = ((0x00003fffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U]) 
           | ((IData)((((QData)((IData)(__Vtemp_2[(
                                                   ((IData)(0x0000003fU) 
                                                    + 
                                                    (0x00000040U 
                                                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                        << 5U))) 
                                                   >> 5U)])) 
                        << 0x00000020U) | (QData)((IData)(__Vtemp_2
                                                          [
                                                          (2U 
                                                           & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))])))) 
              << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(__Vtemp_2[(((IData)(0x0000003fU) 
                                                  + 
                                                  (0x00000040U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      << 5U))) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_2
                                                        [
                                                        (2U 
                                                         & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))])))) 
            >> 0x00000012U) | ((IData)(((((QData)((IData)(__Vtemp_2
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            (0x00000040U 
                                                             & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                                << 5U))) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(__Vtemp_2
                                                           [
                                                           (2U 
                                                            & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))]))) 
                                        >> 0x00000020U)) 
                               << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U] 
        = ((IData)(((((QData)((IData)(__Vtemp_2[(((IData)(0x0000003fU) 
                                                  + 
                                                  (0x00000040U 
                                                   & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                                                      << 5U))) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_2
                                                        [
                                                        (2U 
                                                         & (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w))]))) 
                    >> 0x00000020U)) >> 0x00000012U);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arready 
        = (3U & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_dev__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))) 
                 & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                    << (1U & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w) 
                              >> 1U)))));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v = 0U;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr = 0U;
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0ff0U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__grant_w));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = (3U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0fefU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 4U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xfeU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (1U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                    >> 1U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = (3U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                 >> 2U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0fbfU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 6U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xfbU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (4U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                    << 1U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs 
        = ((2U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                  >> 5U)) | (1U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v) 
                                   >> 4U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v 
        = ((0x0effU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__v)) 
           | ((0U != (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs)) 
              << 8U));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xdfU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | (0x00000020U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__vs) 
                             << 4U)));
    VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr 
        = ((0xefU & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)) 
           | ((IData)((0U != (5U & (IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr)))) 
              << 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r 
        = (3U & ((IData)(VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__g_scan__DOT__addr) 
                 >> 4U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U] 
        = ((0xffffc000U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U]) 
           | (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
               << 0x0000000cU) | ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT____Vxrand___1) 
                                    & (- (IData)((0x17U 
                                                  < 
                                                  (0x0000001fU 
                                                   & ((IData)(6U) 
                                                      * (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))))))) 
                                   << 8U) | (0x000000ffU 
                                             & ((0x7f000000U 
                                                 & (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                     - (IData)(1U)) 
                                                    << 0x00000018U)) 
                                                >> 
                                                ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                 << 3U))))));
    __Vtemp_6[0U] = 0U;
    __Vtemp_6[1U] = 0U;
    __Vtemp_6[2U] = 0U;
    __Vtemp_6[3U] = 0U;
    __Vtemp_6[4U] = (IData)(((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))
                              ? (0x0000000000000040ULL 
                                 + (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U])) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U]))))
                              : (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U])) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U])))));
    __Vtemp_6[5U] = (IData)((((4U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__state))
                               ? (0x0000000000000040ULL 
                                  + (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U])) 
                                      << 0x00000020U) 
                                     | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U]))))
                               : (((QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[3U])) 
                                   << 0x00000020U) 
                                  | (QData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_completion__DOT__cur_ent[2U])))) 
                             >> 0x00000020U));
    __Vtemp_6[6U] = (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r);
    __Vtemp_6[7U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                             >> 0x00000020U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U] 
        = ((0x00003fffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[0U]) 
           | ((IData)((((QData)((IData)(__Vtemp_6[(
                                                   ((IData)(0x0000003fU) 
                                                    + 
                                                    ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                     << 6U)) 
                                                   >> 5U)])) 
                        << 0x00000020U) | (QData)((IData)(__Vtemp_6
                                                          [
                                                          (0x07fffffeU 
                                                           & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                              << 1U))])))) 
              << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(__Vtemp_6[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_6
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                            << 1U))])))) 
            >> 0x00000012U) | ((IData)(((((QData)((IData)(__Vtemp_6
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                             << 6U)) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(__Vtemp_6
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                               << 1U))]))) 
                                        >> 0x00000020U)) 
                               << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__aw_slice__data_in[2U] 
        = ((IData)(((((QData)((IData)(__Vtemp_6[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_6
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                            << 1U))]))) 
                    >> 0x00000020U)) >> 0x00000012U);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awready 
        = (0x0000000fU & ((- (IData)(((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__aw_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30)))) 
                          & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_reqs)) 
                             << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__w_route 
        = (3U & ((0U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_count))
                  ? (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_aw_arb__DOT__aw_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r)
                  : ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_src) 
                     >> ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__wq_rd_ptr) 
                         << 1U))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arready 
        = (0x0000000fU & ((- (IData)((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT__ar_slice__DOT__g_full_bw__DOT__stream_buffer__DOT__g_buffer__DOT__valid_in_r))) 
                          & ((0U != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_reqs)) 
                             << (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__rd_arready 
        = (1U & ((1U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_arready) 
                     >> 3U) : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_arready)));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U] 
        = ((0xffffc000U & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U]) 
           | (((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
               << 0x0000000cU) | ((((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT____Vxrand___0) 
                                    & (- (IData)((0x17U 
                                                  < 
                                                  (0x0000001fU 
                                                   & ((IData)(6U) 
                                                      * (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r))))))) 
                                   << 8U) | (0x000000ffU 
                                             & ((0x7f000000U 
                                                 & (((- (IData)(
                                                                (9U 
                                                                 != (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state)))) 
                                                     & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__chunk_beats) 
                                                        - (IData)(1U))) 
                                                    << 0x00000018U)) 
                                                >> 
                                                ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                 << 3U))))));
    __Vtemp_9[0U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__ring_base_r 
                             + (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
                                & (QData)((IData)((0x0000ffffU 
                                                   & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U] 
                                                      >> 4U)))))));
    __Vtemp_9[1U] = (IData)(((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__ring_base_r 
                              + (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__0__KET____DOT__u_fetch__DOT__head_r 
                                 & (QData)((IData)(
                                                   (0x0000ffffU 
                                                    & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[0U][10U] 
                                                       >> 4U)))))) 
                             >> 0x00000020U));
    __Vtemp_9[2U] = (IData)((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__ring_base_r 
                             + (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
                                & (QData)((IData)((0x0000ffffU 
                                                   & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U] 
                                                      >> 4U)))))));
    __Vtemp_9[3U] = (IData)(((vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__ring_base_r 
                              + (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__g_cpe__BRA__1__KET____DOT__u_fetch__DOT__head_r 
                                 & (QData)((IData)(
                                                   (0x0000ffffU 
                                                    & (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__q_state[1U][10U] 
                                                       >> 4U)))))) 
                             >> 0x00000020U));
    __Vtemp_9[4U] = 0U;
    __Vtemp_9[5U] = 0U;
    __Vtemp_9[6U] = (IData)(((9U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))
                              ? (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                                 - 0x0000000000000040ULL)
                              : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r));
    __Vtemp_9[7U] = (IData)((((9U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__state))
                               ? (vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__dst_r 
                                  - 0x0000000000000040ULL)
                               : vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__src_r) 
                             >> 0x00000020U));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U] 
        = ((0x00003fffU & vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[0U]) 
           | ((IData)((((QData)((IData)(__Vtemp_9[(
                                                   ((IData)(0x0000003fU) 
                                                    + 
                                                    ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                     << 6U)) 
                                                   >> 5U)])) 
                        << 0x00000020U) | (QData)((IData)(__Vtemp_9
                                                          [
                                                          (0x07fffffeU 
                                                           & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                              << 1U))])))) 
              << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[1U] 
        = (((IData)((((QData)((IData)(__Vtemp_9[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_9
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                            << 1U))])))) 
            >> 0x00000012U) | ((IData)(((((QData)((IData)(__Vtemp_9
                                                          [
                                                          (((IData)(0x0000003fU) 
                                                            + 
                                                            ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                             << 6U)) 
                                                           >> 5U)])) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(__Vtemp_9
                                                           [
                                                           (0x07fffffeU 
                                                            & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                               << 1U))]))) 
                                        >> 0x00000020U)) 
                               << 0x0000000eU));
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_slice_host__DOT__impl__DOT____Vcellinp__ar_slice__data_in[2U] 
        = ((IData)(((((QData)((IData)(__Vtemp_9[(((IData)(0x0000003fU) 
                                                  + 
                                                  ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                   << 6U)) 
                                                 >> 5U)])) 
                      << 0x00000020U) | (QData)((IData)(__Vtemp_9
                                                        [
                                                        (0x07fffffeU 
                                                         & ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__impl__DOT__g_single_output__DOT__arb__DOT__g_merge__DOT__g_multi__DOT__g_ar_arb__DOT__ar_arb__DOT__g_round_robin__DOT__rr_arbiter__DOT__g_model1__DOT__onehot_encoder__DOT__g_model1__DOT__addr_r) 
                                                            << 1U))]))) 
                    >> 0x00000020U)) >> 0x00000012U);
    vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__wr_awready 
        = (1U & ((2U == (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_dma__DOT__op_r))
                  ? ((IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_host__DOT__s_awready) 
                     >> 3U) : (IData)(vlSelfRef.VX_cp_core_top__DOT__u_dut__DOT__u_xbar_dev__DOT__s_awready)));
}
