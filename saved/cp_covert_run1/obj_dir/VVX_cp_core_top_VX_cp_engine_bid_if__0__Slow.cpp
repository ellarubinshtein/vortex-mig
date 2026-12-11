// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

VL_ATTR_COLD void VVX_cp_core_top_VX_cp_engine_bid_if___ctor_var_reset(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VVX_cp_core_top_VX_cp_engine_bid_if___ctor_var_reset\n"); );
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4944192500720994163ull);
}
