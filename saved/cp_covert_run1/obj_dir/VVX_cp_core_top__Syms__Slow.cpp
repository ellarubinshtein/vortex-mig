// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VVX_cp_core_top__pch.h"

VVX_cp_core_top__Syms::VVX_cp_core_top__Syms(VerilatedContext* contextp, const char* namep, VVX_cp_core_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(3384);
    // Setup sub module instances
    TOP__VX_cp_core_top__DOT__axil_s_if.ctor(this, "VX_cp_core_top.axil_s_if");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.axi_dev_pre[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.axi_host_pre[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_dcr[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_dcr[1]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_dma[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_dma[1]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_event[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_event[1]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_kmu[0]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.ctor(this, "VX_cp_core_top.u_dut.bid_kmu[1]");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.ctor(this, "VX_cp_core_top.u_dut.cmpl_axi");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.ctor(this, "VX_cp_core_top.u_dut.dma_dev_axi");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.ctor(this, "VX_cp_core_top.u_dut.dma_host_axi");
    TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int.ctor(this, "VX_cp_core_top.u_dut.gpu_if_int");
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__VX_cp_core_top__DOT__axil_s_if = &TOP__VX_cp_core_top__DOT__axil_s_if;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__ = &TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi = &TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi = &TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi = &TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi;
    TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int = &TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__VX_cp_core_top__DOT__axil_s_if.__Vconfigure(true);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.__Vconfigure(true);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.__Vconfigure(true);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.__Vconfigure(false);
    TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int.__Vconfigure(true);
    // Setup scopes
}

VVX_cp_core_top__Syms::~VVX_cp_core_top__Syms() {
    // Tear down scopes
    // Tear down sub module instances
    TOP__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__.dtor();
    TOP__VX_cp_core_top__DOT__axil_s_if.dtor();
}
