// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVX_cp_core_top.h for the primary calling header

#include "VVX_cp_core_top__pch.h"

void VVX_cp_core_top___024root___ctor_var_reset(VVX_cp_core_top___024root* vlSelf);

VVX_cp_core_top___024root::VVX_cp_core_top___024root(VVX_cp_core_top__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    VVX_cp_core_top___024root___ctor_var_reset(this);
}

void VVX_cp_core_top___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

VVX_cp_core_top___024root::~VVX_cp_core_top___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
