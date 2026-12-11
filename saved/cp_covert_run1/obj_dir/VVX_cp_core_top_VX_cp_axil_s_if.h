// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_cp_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CP_CORE_TOP_VX_CP_AXIL_S_IF_H_
#define VERILATED_VVX_CP_CORE_TOP_VX_CP_AXIL_S_IF_H_  // guard

#include "verilated.h"


class VVX_cp_core_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) VVX_cp_core_top_VX_cp_axil_s_if final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ bvalid;
    CData/*1:0*/ bresp;
    CData/*0:0*/ rvalid;
    CData/*1:0*/ rresp;
    CData/*0:0*/ __Vdly__bvalid;
    CData/*0:0*/ __Vdly__rvalid;
    IData/*31:0*/ rdata;

    // INTERNAL VARIABLES
    VVX_cp_core_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    VVX_cp_core_top_VX_cp_axil_s_if();
    ~VVX_cp_core_top_VX_cp_axil_s_if();
    void ctor(VVX_cp_core_top__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(VVX_cp_core_top_VX_cp_axil_s_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
