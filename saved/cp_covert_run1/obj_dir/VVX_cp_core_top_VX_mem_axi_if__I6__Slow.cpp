// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top_VX_mem_axi_if__I6___ctor_var_reset(VVX_cp_core_top_VX_mem_axi_if__I6* vlSelf);

VVX_cp_core_top_VX_mem_axi_if__I6::VVX_cp_core_top_VX_mem_axi_if__I6() = default;
VVX_cp_core_top_VX_mem_axi_if__I6::~VVX_cp_core_top_VX_mem_axi_if__I6() = default;

void VVX_cp_core_top_VX_mem_axi_if__I6::ctor(VVX_cp_core_top__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    VVX_cp_core_top_VX_mem_axi_if__I6___ctor_var_reset(this);
}

void VVX_cp_core_top_VX_mem_axi_if__I6::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void VVX_cp_core_top_VX_mem_axi_if__I6::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
