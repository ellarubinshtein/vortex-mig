// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_cp_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CP_CORE_TOP_VX_MEM_AXI_IF__I6_H_
#define VERILATED_VVX_CP_CORE_TOP_VX_MEM_AXI_IF__I6_H_  // guard

#include "verilated.h"


class VVX_cp_core_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) VVX_cp_core_top_VX_mem_axi_if__I6 final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ awvalid;
    CData/*0:0*/ wvalid;
    CData/*0:0*/ wlast;
    CData/*0:0*/ bready;
    CData/*0:0*/ arvalid;
    CData/*0:0*/ rready;
    VlWide<16>/*511:0*/ rdata;

    // INTERNAL VARIABLES
    VVX_cp_core_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    VVX_cp_core_top_VX_mem_axi_if__I6();
    ~VVX_cp_core_top_VX_mem_axi_if__I6();
    void ctor(VVX_cp_core_top__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(VVX_cp_core_top_VX_mem_axi_if__I6);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
