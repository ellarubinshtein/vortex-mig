// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top_VX_cp_engine_bid_if___ctor_var_reset(VVX_cp_core_top_VX_cp_engine_bid_if* vlSelf);

VVX_cp_core_top_VX_cp_engine_bid_if::VVX_cp_core_top_VX_cp_engine_bid_if() = default;
VVX_cp_core_top_VX_cp_engine_bid_if::~VVX_cp_core_top_VX_cp_engine_bid_if() = default;

void VVX_cp_core_top_VX_cp_engine_bid_if::ctor(VVX_cp_core_top__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    VVX_cp_core_top_VX_cp_engine_bid_if___ctor_var_reset(this);
}

void VVX_cp_core_top_VX_cp_engine_bid_if::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void VVX_cp_core_top_VX_cp_engine_bid_if::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
