// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VVX_cp_core_top__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

VVX_cp_core_top::VVX_cp_core_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VVX_cp_core_top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , s_awvalid{vlSymsp->TOP.s_awvalid}
    , s_awready{vlSymsp->TOP.s_awready}
    , s_wvalid{vlSymsp->TOP.s_wvalid}
    , s_wready{vlSymsp->TOP.s_wready}
    , s_wstrb{vlSymsp->TOP.s_wstrb}
    , s_bvalid{vlSymsp->TOP.s_bvalid}
    , s_bready{vlSymsp->TOP.s_bready}
    , s_bresp{vlSymsp->TOP.s_bresp}
    , s_arvalid{vlSymsp->TOP.s_arvalid}
    , s_arready{vlSymsp->TOP.s_arready}
    , s_rvalid{vlSymsp->TOP.s_rvalid}
    , s_rready{vlSymsp->TOP.s_rready}
    , s_rresp{vlSymsp->TOP.s_rresp}
    , m_awvalid{vlSymsp->TOP.m_awvalid}
    , m_awready{vlSymsp->TOP.m_awready}
    , m_awid{vlSymsp->TOP.m_awid}
    , m_awlen{vlSymsp->TOP.m_awlen}
    , m_awsize{vlSymsp->TOP.m_awsize}
    , m_awburst{vlSymsp->TOP.m_awburst}
    , m_wvalid{vlSymsp->TOP.m_wvalid}
    , m_wready{vlSymsp->TOP.m_wready}
    , m_wlast{vlSymsp->TOP.m_wlast}
    , m_bvalid{vlSymsp->TOP.m_bvalid}
    , m_bready{vlSymsp->TOP.m_bready}
    , m_bid{vlSymsp->TOP.m_bid}
    , m_bresp{vlSymsp->TOP.m_bresp}
    , m_arvalid{vlSymsp->TOP.m_arvalid}
    , m_arready{vlSymsp->TOP.m_arready}
    , m_arid{vlSymsp->TOP.m_arid}
    , m_arlen{vlSymsp->TOP.m_arlen}
    , m_arsize{vlSymsp->TOP.m_arsize}
    , m_arburst{vlSymsp->TOP.m_arburst}
    , m_rvalid{vlSymsp->TOP.m_rvalid}
    , m_rready{vlSymsp->TOP.m_rready}
    , m_rid{vlSymsp->TOP.m_rid}
    , m_rlast{vlSymsp->TOP.m_rlast}
    , m_rresp{vlSymsp->TOP.m_rresp}
    , d_awvalid{vlSymsp->TOP.d_awvalid}
    , d_awready{vlSymsp->TOP.d_awready}
    , d_awid{vlSymsp->TOP.d_awid}
    , d_awlen{vlSymsp->TOP.d_awlen}
    , d_awsize{vlSymsp->TOP.d_awsize}
    , d_awburst{vlSymsp->TOP.d_awburst}
    , d_wvalid{vlSymsp->TOP.d_wvalid}
    , d_wready{vlSymsp->TOP.d_wready}
    , d_wlast{vlSymsp->TOP.d_wlast}
    , d_bvalid{vlSymsp->TOP.d_bvalid}
    , d_bready{vlSymsp->TOP.d_bready}
    , d_bid{vlSymsp->TOP.d_bid}
    , d_bresp{vlSymsp->TOP.d_bresp}
    , d_arvalid{vlSymsp->TOP.d_arvalid}
    , d_arready{vlSymsp->TOP.d_arready}
    , d_arid{vlSymsp->TOP.d_arid}
    , d_arlen{vlSymsp->TOP.d_arlen}
    , d_arsize{vlSymsp->TOP.d_arsize}
    , d_arburst{vlSymsp->TOP.d_arburst}
    , d_rvalid{vlSymsp->TOP.d_rvalid}
    , d_rready{vlSymsp->TOP.d_rready}
    , d_rid{vlSymsp->TOP.d_rid}
    , d_rlast{vlSymsp->TOP.d_rlast}
    , d_rresp{vlSymsp->TOP.d_rresp}
    , gpu_dcr_req_valid{vlSymsp->TOP.gpu_dcr_req_valid}
    , gpu_dcr_req_rw{vlSymsp->TOP.gpu_dcr_req_rw}
    , gpu_dcr_req_ready{vlSymsp->TOP.gpu_dcr_req_ready}
    , gpu_dcr_rsp_valid{vlSymsp->TOP.gpu_dcr_rsp_valid}
    , gpu_start{vlSymsp->TOP.gpu_start}
    , gpu_busy{vlSymsp->TOP.gpu_busy}
    , irq{vlSymsp->TOP.irq}
    , dbg_q0_enabled{vlSymsp->TOP.dbg_q0_enabled}
    , s_awaddr{vlSymsp->TOP.s_awaddr}
    , s_araddr{vlSymsp->TOP.s_araddr}
    , gpu_dcr_req_addr{vlSymsp->TOP.gpu_dcr_req_addr}
    , s_wdata{vlSymsp->TOP.s_wdata}
    , s_rdata{vlSymsp->TOP.s_rdata}
    , m_wdata{vlSymsp->TOP.m_wdata}
    , m_rdata{vlSymsp->TOP.m_rdata}
    , d_wdata{vlSymsp->TOP.d_wdata}
    , d_rdata{vlSymsp->TOP.d_rdata}
    , gpu_dcr_req_data{vlSymsp->TOP.gpu_dcr_req_data}
    , gpu_dcr_rsp_data{vlSymsp->TOP.gpu_dcr_rsp_data}
    , m_awaddr{vlSymsp->TOP.m_awaddr}
    , m_wstrb{vlSymsp->TOP.m_wstrb}
    , m_araddr{vlSymsp->TOP.m_araddr}
    , d_awaddr{vlSymsp->TOP.d_awaddr}
    , d_wstrb{vlSymsp->TOP.d_wstrb}
    , d_araddr{vlSymsp->TOP.d_araddr}
    , dbg_q0_tail{vlSymsp->TOP.dbg_q0_tail}
    , __PVT__VX_cp_core_top__DOT__axil_s_if{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__axil_s_if}
    , __PVT__VX_cp_core_top__DOT__axi_host_if{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__axi_host_if}
    , __PVT__VX_cp_core_top__DOT__axi_dev_if{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__axi_dev_if}
    , __PVT__VX_cp_core_top__DOT__gpu_if_inst{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__gpu_if_inst}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_kmu__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dma__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_dcr__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__bid_event__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__fetch_axi__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__gpu_if_int}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_host_axi}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__dma_dev_axi}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__cmpl_axi}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__event_axi{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__event_axi}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__3__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__3__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__2__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__2__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_host_src__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_host_pre__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__1__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__1__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__xbar_dev_src__BRA__0__KET__}
    , __PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__{vlSymsp->TOP.__PVT__VX_cp_core_top__DOT__u_dut__DOT__axi_dev_pre__BRA__0__KET__}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

VVX_cp_core_top::VVX_cp_core_top(const char* _vcname__)
    : VVX_cp_core_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VVX_cp_core_top::~VVX_cp_core_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VVX_cp_core_top___024root___eval_debug_assertions(VVX_cp_core_top___024root* vlSelf);
#endif  // VL_DEBUG
void VVX_cp_core_top___024root___eval_static(VVX_cp_core_top___024root* vlSelf);
void VVX_cp_core_top___024root___eval_initial(VVX_cp_core_top___024root* vlSelf);
void VVX_cp_core_top___024root___eval_settle(VVX_cp_core_top___024root* vlSelf);
void VVX_cp_core_top___024root___eval(VVX_cp_core_top___024root* vlSelf);

void VVX_cp_core_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VVX_cp_core_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VVX_cp_core_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VVX_cp_core_top___024root___eval_static(&(vlSymsp->TOP));
        VVX_cp_core_top___024root___eval_initial(&(vlSymsp->TOP));
        VVX_cp_core_top___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VVX_cp_core_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VVX_cp_core_top::eventsPending() { return false; }

uint64_t VVX_cp_core_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VVX_cp_core_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VVX_cp_core_top___024root___eval_final(VVX_cp_core_top___024root* vlSelf);

VL_ATTR_COLD void VVX_cp_core_top::final() {
    contextp()->executingFinal(true);
    VVX_cp_core_top___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VVX_cp_core_top::hierName() const { return vlSymsp->name(); }
const char* VVX_cp_core_top::modelName() const { return "VVX_cp_core_top"; }
unsigned VVX_cp_core_top::threads() const { return 1; }
void VVX_cp_core_top::prepareClone() const { contextp()->prepareClone(); }
void VVX_cp_core_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> VVX_cp_core_top::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void VVX_cp_core_top___024root__trace_decl_types(VerilatedVcd* tracep);

void VVX_cp_core_top___024root__trace_init_top(VVX_cp_core_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    VVX_cp_core_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VVX_cp_core_top___024root*>(voidSelf);
    VVX_cp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    VVX_cp_core_top___024root__trace_decl_types(tracep);
    VVX_cp_core_top___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void VVX_cp_core_top___024root__trace_register(VVX_cp_core_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VVX_cp_core_top::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VVX_cp_core_top::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 1234);
    VVX_cp_core_top___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
