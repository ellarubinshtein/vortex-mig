// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVX_cp_core_top.h for the primary calling header

#ifndef VERILATED_VVX_CP_CORE_TOP_VX_CP_ENGINE_BID_IF_H_
#define VERILATED_VVX_CP_CORE_TOP_VX_CP_ENGINE_BID_IF_H_  // guard

#include "verilated.h"


class VVX_cp_core_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) VVX_cp_core_top_VX_cp_engine_bid_if final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ valid;

    // INTERNAL VARIABLES
    VVX_cp_core_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    VVX_cp_core_top_VX_cp_engine_bid_if();
    ~VVX_cp_core_top_VX_cp_engine_bid_if();
    void ctor(VVX_cp_core_top__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(VVX_cp_core_top_VX_cp_engine_bid_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
