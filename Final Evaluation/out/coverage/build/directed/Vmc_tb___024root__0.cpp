// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmc_tb.h for the primary calling header

#include "Vmc_tb__pch.h"

VL_ATTR_COLD void Vmc_tb___024root___eval_initial__TOP(Vmc_tb___024root* vlSelf);
VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__0(Vmc_tb___024root* vlSelf);
VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1(Vmc_tb___024root* vlSelf);
VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__2(Vmc_tb___024root* vlSelf);

void Vmc_tb___024root___eval_initial(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmc_tb___024root___eval_initial__TOP(vlSelf);
    Vmc_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmc_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vmc_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vmc_tb___024root___eval_sample(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_sample\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmc_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vmc_tb___024root___eval_ico(Vmc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_ico\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmc_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vmc_tb___024root___timing_ready(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmc_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vmc_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vmc_tb___024root___timing_resume(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___act_comb__TOP__1(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___act_sequent__TOP__0(Vmc_tb___024root* vlSelf);

bool Vmc_tb___024root___eval_act(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_act\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid) 
                                                                != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid__0)) 
                                                               << 0x0000000cU) 
                                                              | ((((((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid) 
                                                                     != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid__0)) 
                                                                    << 3U) 
                                                                   | (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid) 
                                                                       != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid__0)) 
                                                                      << 2U)) 
                                                                  | ((((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid) 
                                                                       != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid__0)) 
                                                                      << 1U) 
                                                                     | vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime())) 
                                                                 << 8U)) 
                                                             | (((((((~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)) 
                                                                     & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__rst_n__0)) 
                                                                    << 3U) 
                                                                   | (((::IData)(vlSelfRef.mc_tb__DOT__probe_mesi1) 
                                                                       != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__probe_mesi1__0)) 
                                                                      << 2U)) 
                                                                  | ((((::IData)(vlSelfRef.mc_tb__DOT__probe_mesi0) 
                                                                       != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__probe_mesi0__0)) 
                                                                      << 1U) 
                                                                     | ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state) 
                                                                        != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_bus__DOT__state__0)))) 
                                                                 << 4U) 
                                                                | (((((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state) 
                                                                      != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state__0)) 
                                                                     << 3U) 
                                                                    | (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state) 
                                                                        != (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state__0)) 
                                                                       << 2U)) 
                                                                   | ((((::IData)(vlSelfRef.mc_tb__DOT__clk) 
                                                                        & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__clk__0))) 
                                                                       << 1U) 
                                                                      | ((~ (::IData)(vlSelfRef.mc_tb__DOT__clk)) 
                                                                         & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__clk__0 
            = vlSelfRef.mc_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state__0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state__0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_bus__DOT__state__0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__probe_mesi0__0 
            = vlSelfRef.mc_tb__DOT__probe_mesi0;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__probe_mesi1__0 
            = vlSelfRef.mc_tb__DOT__probe_mesi1;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__rst_n__0 
            = vlSelfRef.mc_tb__DOT__rst_n;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid__0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid__0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid__0 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid;
        vlSelfRef.__Vtrigprevexpr___TOP__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid__0 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid;
    }
    Vmc_tb___024root___timing_ready(vlSelf);
    Vmc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmc_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmc_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmc_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmc_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((0x0000000000000100ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.mc_tb__DOT__clk) 
                         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.mc_tb__DOT__clk, vlSelfRef.mc_tb__DOT____Vtogcov__clk);
                        vlSelfRef.mc_tb__DOT____Vtogcov__clk 
                            = vlSelfRef.mc_tb__DOT__clk;
                    }
                }
            }
            if ((((0x0000000000001e01ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___act_comb__TOP__1(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vmc_tb___024root___eval_inact(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_inact\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/mc_tb.v", 17, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmc_tb___024root___nba_sequent__TOP__0(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__1(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__2(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_comb__TOP__0(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__5(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__6(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__7(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__8(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___nba_sequent__TOP__9(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vmc_tb___024root___eval_nba(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_nba\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmc_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((0x0000000000000082ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__1(vlSelf);
                Vmc_tb___024root___nba_sequent__TOP__2(vlSelf);
                Vmc_tb___024root___nba_comb__TOP__0(vlSelf);
            }
            if ((((0x0000000000000100ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.mc_tb__DOT__clk) 
                         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.mc_tb__DOT__clk, vlSelfRef.mc_tb__DOT____Vtogcov__clk);
                        vlSelfRef.mc_tb__DOT____Vtogcov__clk 
                            = vlSelfRef.mc_tb__DOT__clk;
                    }
                }
            }
            if ((((0x0000000000001e01ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___act_comb__TOP__1(vlSelf);
            }
            if ((((0x0000000000000020ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__3
                    ::CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14 = 0;
                    ::CData/*1:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15 
                        = vlSelfRef.mc_tb__DOT__probe_mesi0;
                    if ((0U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14 = 0x49U;
                        ++(vlSelf->__Vcoverage[967]);
                    } else if ((1U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14 = 0x53U;
                        ++(vlSelf->__Vcoverage[968]);
                    } else if ((2U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__st_15))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14 = 0x45U;
                        ++(vlSelf->__Vcoverage[969]);
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14 = 0x4dU;
                        ++(vlSelf->__Vcoverage[970]);
                    }
                    ++(vlSelf->__Vcoverage[971]);
                    vlSelfRef.mc_tb__DOT__mesi_core0 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__3___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_14;
                    ++(vlSelf->__Vcoverage[1746]);
                    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__mesi_core0) 
                                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core0)))) {
                        VL_COV_TOGGLE_CHG_ST_I(8, vlSelf->__Vcoverage + 407, vlSelfRef.mc_tb__DOT__mesi_core0, vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core0);
                        vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core0 
                            = vlSelfRef.mc_tb__DOT__mesi_core0;
                    }
                }
            }
            if ((((0x0000000000000040ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__4
                    ::CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16 = 0;
                    ::CData/*1:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17 
                        = vlSelfRef.mc_tb__DOT__probe_mesi1;
                    if ((0U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16 = 0x49U;
                        ++(vlSelf->__Vcoverage[967]);
                    } else if ((1U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16 = 0x53U;
                        ++(vlSelf->__Vcoverage[968]);
                    } else if ((2U == (::IData)(__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__st_17))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16 = 0x45U;
                        ++(vlSelf->__Vcoverage[969]);
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16 = 0x4dU;
                        ++(vlSelf->__Vcoverage[970]);
                    }
                    ++(vlSelf->__Vcoverage[971]);
                    vlSelfRef.mc_tb__DOT__mesi_core1 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__4___Vfunc_mc_tb__DOT__mesi_letter__Vfuncout_16;
                    ++(vlSelf->__Vcoverage[1747]);
                    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__mesi_core1) 
                                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core1)))) {
                        VL_COV_TOGGLE_CHG_ST_I(8, vlSelf->__Vcoverage + 423, vlSelfRef.mc_tb__DOT__mesi_core1, vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core1);
                        vlSelfRef.mc_tb__DOT____Vtogcov__mesi_core1 
                            = vlSelfRef.mc_tb__DOT__mesi_core1;
                    }
                }
            }
            if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__5(vlSelf);
            }
            if ((((8ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__6(vlSelf);
            }
            if ((((0x0000000000000010ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__7(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__8(vlSelf);
            }
            if ((((0x0000000000000082ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vmc_tb___024root___nba_sequent__TOP__9(vlSelf);
            }
        }
        Vmc_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vmc_tb___024root___eval_obs(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_obs\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vmc_tb___024root___eval_react(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_react\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vmc_tb___024root___eval_postponed(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_postponed\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__0(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x000000012a05f200ULL, 
                                                     nullptr, 
                                                     "tb/mc_tb.v", 
                                                     97);
    VL_WRITEF_NX("\n*** WATCHDOG: simulation did not finish (deadlock?) ***\n  PASS = %0d   FAIL = %0d (+1 watchdog)\n",2
                 , '~',32,vlSelfRef.mc_tb__DOT__pass_cnt
                 , '~',32,vlSelfRef.mc_tb__DOT__fail_cnt);
    VL_FINISH_MT("tb/mc_tb.v", 100, "");
    ++(vlSelf->__Vcoverage[1407]);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__0(Vmc_tb___024root* vlSelf);
VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1(Vmc_tb___024root* vlSelf);

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await Vmc_tb___024root___eval_initial__TOP__Vtiming__1__0(vlSelf);
    co_await Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1(vlSelf);
    co_return;
}

void Vmc_tb___024root____VbeforeTrig_hd61c9305__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_0;
void Vmc_tb___024root____VbeforeTrig_heab70390__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_1;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_2;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_3;
void Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_4;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_5;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_6;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_7;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_8;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_9;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_10;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_11;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_12;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_13;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_14;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_15;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_16;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_17;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_18;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_19;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_20;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_21;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_22;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_23;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_24;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_25;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_26;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_27;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_28;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_29;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_30;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_31;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_32;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_33;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_34;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_35;
extern const ::VlWide<20>/*639:0*/ Vmc_tb__ConstPool__CONST_36;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_37;
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_38;

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__0(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_0;
    __Vtask_mc_tb__DOT__start_test__n_0 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_1;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_1);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_2;
    __Vtask_mc_tb__DOT__core0_read__a_2 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_3;
    __Vtask_mc_tb__DOT__expect_data__got_3 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_4;
    __Vtask_mc_tb__DOT__expect_data__exp_4 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_5;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_5);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_6;
    __Vtask_mc_tb__DOT__expect_state__core_6 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_7;
    __Vtask_mc_tb__DOT__expect_state__addr_7 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_8;
    __Vtask_mc_tb__DOT__expect_state__exp_8 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_9;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_9);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_10;
    __Vtask_mc_tb__DOT__expect_state_d__which_10 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_11;
    __Vtask_mc_tb__DOT__expect_state_d__core_11 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_12;
    __Vtask_mc_tb__DOT__expect_state_d__addr_12 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_13;
    __Vtask_mc_tb__DOT__expect_state_d__exp_13 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_14;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_14);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_15;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_15 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_16;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_16 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_17;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_17 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_19;
    __Vfunc_mc_tb__DOT__get_state_d__which_19 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_20;
    __Vfunc_mc_tb__DOT__get_state_d__core_20 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_21;
    __Vfunc_mc_tb__DOT__get_state_d__addr_21 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_22;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_22 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_23;
    __Vfunc_mc_tb__DOT__sname__st_23 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_24;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_24 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_25;
    __Vfunc_mc_tb__DOT__sname__st_25 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_26;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_26 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_27;
    __Vfunc_mc_tb__DOT__sname__st_27 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_18;
    __Vtask_mc_tb__DOT__start_test__n_18 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_19;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_19);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_20;
    __Vtask_mc_tb__DOT__core0_read__a_20 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_21;
    __Vtask_mc_tb__DOT__expect_data__got_21 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_22;
    __Vtask_mc_tb__DOT__expect_data__exp_22 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_23;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_23);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_24;
    __Vtask_mc_tb__DOT__core1_read__a_24 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_25;
    __Vtask_mc_tb__DOT__expect_data__got_25 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_26;
    __Vtask_mc_tb__DOT__expect_data__exp_26 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_27;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_27);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_28;
    __Vtask_mc_tb__DOT__expect_state__core_28 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_29;
    __Vtask_mc_tb__DOT__expect_state__addr_29 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_30;
    __Vtask_mc_tb__DOT__expect_state__exp_30 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_31;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_31);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_32;
    __Vtask_mc_tb__DOT__expect_state_d__which_32 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_33;
    __Vtask_mc_tb__DOT__expect_state_d__core_33 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_34;
    __Vtask_mc_tb__DOT__expect_state_d__addr_34 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_35;
    __Vtask_mc_tb__DOT__expect_state_d__exp_35 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_36;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_36);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_37;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_37 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_38;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_38 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_39;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_39 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_29;
    __Vfunc_mc_tb__DOT__get_state_d__which_29 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_30;
    __Vfunc_mc_tb__DOT__get_state_d__core_30 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_31;
    __Vfunc_mc_tb__DOT__get_state_d__addr_31 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_32;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_32 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_33;
    __Vfunc_mc_tb__DOT__sname__st_33 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_34;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_34 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_35;
    __Vfunc_mc_tb__DOT__sname__st_35 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_36;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_36 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_37;
    __Vfunc_mc_tb__DOT__sname__st_37 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_40;
    __Vtask_mc_tb__DOT__expect_state__core_40 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_41;
    __Vtask_mc_tb__DOT__expect_state__addr_41 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_42;
    __Vtask_mc_tb__DOT__expect_state__exp_42 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_43;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_43);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_44;
    __Vtask_mc_tb__DOT__expect_state_d__which_44 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_45;
    __Vtask_mc_tb__DOT__expect_state_d__core_45 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_46;
    __Vtask_mc_tb__DOT__expect_state_d__addr_46 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_47;
    __Vtask_mc_tb__DOT__expect_state_d__exp_47 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_48;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_48);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_49;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_49 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_50;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_50 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_51;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_51 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_39;
    __Vfunc_mc_tb__DOT__get_state_d__which_39 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_40;
    __Vfunc_mc_tb__DOT__get_state_d__core_40 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_41;
    __Vfunc_mc_tb__DOT__get_state_d__addr_41 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_42;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_42 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_43;
    __Vfunc_mc_tb__DOT__sname__st_43 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_44;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_44 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_45;
    __Vfunc_mc_tb__DOT__sname__st_45 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_46;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_46 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_47;
    __Vfunc_mc_tb__DOT__sname__st_47 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_52;
    __Vtask_mc_tb__DOT__start_test__n_52 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_53;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_53);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_54;
    __Vtask_mc_tb__DOT__core0_read__a_54 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_55;
    __Vtask_mc_tb__DOT__expect_data__got_55 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_56;
    __Vtask_mc_tb__DOT__expect_data__exp_56 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_57;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_57);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_58;
    __Vtask_mc_tb__DOT__core0_write__a_58 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_59;
    __Vtask_mc_tb__DOT__core0_write__d_59 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_60;
    __Vtask_mc_tb__DOT__expect_state__core_60 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_61;
    __Vtask_mc_tb__DOT__expect_state__addr_61 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_62;
    __Vtask_mc_tb__DOT__expect_state__exp_62 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_63;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_63);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_64;
    __Vtask_mc_tb__DOT__expect_state_d__which_64 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_65;
    __Vtask_mc_tb__DOT__expect_state_d__core_65 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_66;
    __Vtask_mc_tb__DOT__expect_state_d__addr_66 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_67;
    __Vtask_mc_tb__DOT__expect_state_d__exp_67 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_68;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_68);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_69;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_69 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_70;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_70 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_71;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_71 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_49;
    __Vfunc_mc_tb__DOT__get_state_d__which_49 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_50;
    __Vfunc_mc_tb__DOT__get_state_d__core_50 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_51;
    __Vfunc_mc_tb__DOT__get_state_d__addr_51 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_52;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_52 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_53;
    __Vfunc_mc_tb__DOT__sname__st_53 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_54;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_54 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_55;
    __Vfunc_mc_tb__DOT__sname__st_55 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_56;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_56 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_57;
    __Vfunc_mc_tb__DOT__sname__st_57 = 0;
    ::CData/*0:0*/ __Vtask_mc_tb__DOT__check__cond_72;
    __Vtask_mc_tb__DOT__check__cond_72 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__check__lbl_73;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__check__lbl_73);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_74;
    __Vtask_mc_tb__DOT__start_test__n_74 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_75;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_75);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_76;
    __Vtask_mc_tb__DOT__core0_read__a_76 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_77;
    __Vtask_mc_tb__DOT__expect_data__got_77 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_78;
    __Vtask_mc_tb__DOT__expect_data__exp_78 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_79;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_79);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_80;
    __Vtask_mc_tb__DOT__core1_read__a_80 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_81;
    __Vtask_mc_tb__DOT__expect_data__got_81 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_82;
    __Vtask_mc_tb__DOT__expect_data__exp_82 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_83;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_83);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_84;
    __Vtask_mc_tb__DOT__core0_write__a_84 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_85;
    __Vtask_mc_tb__DOT__core0_write__d_85 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_86;
    __Vtask_mc_tb__DOT__expect_state__core_86 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_87;
    __Vtask_mc_tb__DOT__expect_state__addr_87 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_88;
    __Vtask_mc_tb__DOT__expect_state__exp_88 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_89;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_89);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_90;
    __Vtask_mc_tb__DOT__expect_state_d__which_90 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_91;
    __Vtask_mc_tb__DOT__expect_state_d__core_91 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_92;
    __Vtask_mc_tb__DOT__expect_state_d__addr_92 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_93;
    __Vtask_mc_tb__DOT__expect_state_d__exp_93 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_94;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_94);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_95;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_95 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_96;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_96 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_97;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_97 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_59;
    __Vfunc_mc_tb__DOT__get_state_d__which_59 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_60;
    __Vfunc_mc_tb__DOT__get_state_d__core_60 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_61;
    __Vfunc_mc_tb__DOT__get_state_d__addr_61 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_62;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_62 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_63;
    __Vfunc_mc_tb__DOT__sname__st_63 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_64;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_64 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_65;
    __Vfunc_mc_tb__DOT__sname__st_65 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_66;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_66 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_67;
    __Vfunc_mc_tb__DOT__sname__st_67 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_98;
    __Vtask_mc_tb__DOT__expect_state__core_98 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_99;
    __Vtask_mc_tb__DOT__expect_state__addr_99 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_100;
    __Vtask_mc_tb__DOT__expect_state__exp_100 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_101;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_101);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_102;
    __Vtask_mc_tb__DOT__expect_state_d__which_102 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_103;
    __Vtask_mc_tb__DOT__expect_state_d__core_103 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_104;
    __Vtask_mc_tb__DOT__expect_state_d__addr_104 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_105;
    __Vtask_mc_tb__DOT__expect_state_d__exp_105 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_106;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_106);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_107;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_107 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_108;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_108 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_109;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_109 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_69;
    __Vfunc_mc_tb__DOT__get_state_d__which_69 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_70;
    __Vfunc_mc_tb__DOT__get_state_d__core_70 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_71;
    __Vfunc_mc_tb__DOT__get_state_d__addr_71 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_72;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_72 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_73;
    __Vfunc_mc_tb__DOT__sname__st_73 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_74;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_74 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_75;
    __Vfunc_mc_tb__DOT__sname__st_75 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_76;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_76 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_77;
    __Vfunc_mc_tb__DOT__sname__st_77 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_110;
    __Vtask_mc_tb__DOT__start_test__n_110 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_111;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_111);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_112;
    __Vtask_mc_tb__DOT__core0_write__a_112 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_113;
    __Vtask_mc_tb__DOT__core0_write__d_113 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_114;
    __Vtask_mc_tb__DOT__expect_state__core_114 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_115;
    __Vtask_mc_tb__DOT__expect_state__addr_115 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_116;
    __Vtask_mc_tb__DOT__expect_state__exp_116 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_117;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_117);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_118;
    __Vtask_mc_tb__DOT__expect_state_d__which_118 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_119;
    __Vtask_mc_tb__DOT__expect_state_d__core_119 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_120;
    __Vtask_mc_tb__DOT__expect_state_d__addr_120 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_121;
    __Vtask_mc_tb__DOT__expect_state_d__exp_121 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_122;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_122);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_123;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_123 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_124;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_124 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_125;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_125 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_79;
    __Vfunc_mc_tb__DOT__get_state_d__which_79 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_80;
    __Vfunc_mc_tb__DOT__get_state_d__core_80 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_81;
    __Vfunc_mc_tb__DOT__get_state_d__addr_81 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_82;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_82 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_83;
    __Vfunc_mc_tb__DOT__sname__st_83 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_84;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_84 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_85;
    __Vfunc_mc_tb__DOT__sname__st_85 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_86;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_86 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_87;
    __Vfunc_mc_tb__DOT__sname__st_87 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_126;
    __Vtask_mc_tb__DOT__start_test__n_126 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_127;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_127);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_128;
    __Vtask_mc_tb__DOT__core0_write__a_128 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_129;
    __Vtask_mc_tb__DOT__core0_write__d_129 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_130;
    __Vtask_mc_tb__DOT__core1_read__a_130 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_131;
    __Vtask_mc_tb__DOT__expect_data__got_131 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_132;
    __Vtask_mc_tb__DOT__expect_data__exp_132 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_133;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_133);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_134;
    __Vtask_mc_tb__DOT__expect_state__core_134 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_135;
    __Vtask_mc_tb__DOT__expect_state__addr_135 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_136;
    __Vtask_mc_tb__DOT__expect_state__exp_136 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_137;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_137);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_138;
    __Vtask_mc_tb__DOT__expect_state_d__which_138 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_139;
    __Vtask_mc_tb__DOT__expect_state_d__core_139 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_140;
    __Vtask_mc_tb__DOT__expect_state_d__addr_140 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_141;
    __Vtask_mc_tb__DOT__expect_state_d__exp_141 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_142;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_142);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_143;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_143 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_144;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_144 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_145;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_145 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_89;
    __Vfunc_mc_tb__DOT__get_state_d__which_89 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_90;
    __Vfunc_mc_tb__DOT__get_state_d__core_90 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_91;
    __Vfunc_mc_tb__DOT__get_state_d__addr_91 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_92;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_92 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_93;
    __Vfunc_mc_tb__DOT__sname__st_93 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_94;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_94 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_95;
    __Vfunc_mc_tb__DOT__sname__st_95 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_96;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_96 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_97;
    __Vfunc_mc_tb__DOT__sname__st_97 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_146;
    __Vtask_mc_tb__DOT__expect_state__core_146 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_147;
    __Vtask_mc_tb__DOT__expect_state__addr_147 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_148;
    __Vtask_mc_tb__DOT__expect_state__exp_148 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_149;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_149);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_150;
    __Vtask_mc_tb__DOT__expect_state_d__which_150 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_151;
    __Vtask_mc_tb__DOT__expect_state_d__core_151 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_152;
    __Vtask_mc_tb__DOT__expect_state_d__addr_152 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_153;
    __Vtask_mc_tb__DOT__expect_state_d__exp_153 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_154;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_154);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_155;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_155 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_156;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_156 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_157;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_157 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_99;
    __Vfunc_mc_tb__DOT__get_state_d__which_99 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_100;
    __Vfunc_mc_tb__DOT__get_state_d__core_100 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_101;
    __Vfunc_mc_tb__DOT__get_state_d__addr_101 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_102;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_102 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_103;
    __Vfunc_mc_tb__DOT__sname__st_103 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_104;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_104 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_105;
    __Vfunc_mc_tb__DOT__sname__st_105 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_106;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_106 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_107;
    __Vfunc_mc_tb__DOT__sname__st_107 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_158;
    __Vtask_mc_tb__DOT__expect_data__got_158 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_159;
    __Vtask_mc_tb__DOT__expect_data__exp_159 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_160;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_160);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__l2_lookup__addr_161;
    __Vtask_mc_tb__DOT__l2_lookup__addr_161 = 0;
    ::CData/*0:0*/ __Vtask_mc_tb__DOT__l2_lookup__found_162;
    __Vtask_mc_tb__DOT__l2_lookup__found_162 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__l2_lookup__data_163;
    __Vtask_mc_tb__DOT__l2_lookup__data_163 = 0;
    ::CData/*0:0*/ __Vtask_mc_tb__DOT__check__cond_164;
    __Vtask_mc_tb__DOT__check__cond_164 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__check__lbl_165;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__check__lbl_165);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_166;
    __Vtask_mc_tb__DOT__start_test__n_166 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_167;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_167);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_168;
    __Vtask_mc_tb__DOT__core0_read__a_168 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_169;
    __Vtask_mc_tb__DOT__expect_data__got_169 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_170;
    __Vtask_mc_tb__DOT__expect_data__exp_170 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_171;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_171);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_172;
    __Vtask_mc_tb__DOT__core1_write__a_172 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_173;
    __Vtask_mc_tb__DOT__core1_write__d_173 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_174;
    __Vtask_mc_tb__DOT__expect_state__core_174 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_175;
    __Vtask_mc_tb__DOT__expect_state__addr_175 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_176;
    __Vtask_mc_tb__DOT__expect_state__exp_176 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_177;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_177);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_178;
    __Vtask_mc_tb__DOT__expect_state_d__which_178 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_179;
    __Vtask_mc_tb__DOT__expect_state_d__core_179 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_180;
    __Vtask_mc_tb__DOT__expect_state_d__addr_180 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_181;
    __Vtask_mc_tb__DOT__expect_state_d__exp_181 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_182;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_182);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_183;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_183 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_184;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_184 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_185;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_185 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_109;
    __Vfunc_mc_tb__DOT__get_state_d__which_109 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_110;
    __Vfunc_mc_tb__DOT__get_state_d__core_110 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_111;
    __Vfunc_mc_tb__DOT__get_state_d__addr_111 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_112;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_112 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_113;
    __Vfunc_mc_tb__DOT__sname__st_113 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_114;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_114 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_115;
    __Vfunc_mc_tb__DOT__sname__st_115 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_116;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_116 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_117;
    __Vfunc_mc_tb__DOT__sname__st_117 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_186;
    __Vtask_mc_tb__DOT__expect_state__core_186 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_187;
    __Vtask_mc_tb__DOT__expect_state__addr_187 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_188;
    __Vtask_mc_tb__DOT__expect_state__exp_188 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_189;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_189);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_190;
    __Vtask_mc_tb__DOT__expect_state_d__which_190 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_191;
    __Vtask_mc_tb__DOT__expect_state_d__core_191 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_192;
    __Vtask_mc_tb__DOT__expect_state_d__addr_192 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_193;
    __Vtask_mc_tb__DOT__expect_state_d__exp_193 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_194;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_194);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_195;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_195 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_196;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_196 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_197;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_197 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_119;
    __Vfunc_mc_tb__DOT__get_state_d__which_119 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_120;
    __Vfunc_mc_tb__DOT__get_state_d__core_120 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_121;
    __Vfunc_mc_tb__DOT__get_state_d__addr_121 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_122;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_122 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_123;
    __Vfunc_mc_tb__DOT__sname__st_123 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_124;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_124 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_125;
    __Vfunc_mc_tb__DOT__sname__st_125 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_126;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_126 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_127;
    __Vfunc_mc_tb__DOT__sname__st_127 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_198;
    __Vtask_mc_tb__DOT__start_test__n_198 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_199;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_199);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_200;
    __Vtask_mc_tb__DOT__core0_write__a_200 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_201;
    __Vtask_mc_tb__DOT__core0_write__d_201 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_202;
    __Vtask_mc_tb__DOT__core0_write__a_202 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_203;
    __Vtask_mc_tb__DOT__core0_write__d_203 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_204;
    __Vtask_mc_tb__DOT__core0_write__a_204 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_205;
    __Vtask_mc_tb__DOT__core0_write__d_205 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_206;
    __Vtask_mc_tb__DOT__expect_state__core_206 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_207;
    __Vtask_mc_tb__DOT__expect_state__addr_207 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_208;
    __Vtask_mc_tb__DOT__expect_state__exp_208 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_209;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_209);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_210;
    __Vtask_mc_tb__DOT__expect_state_d__which_210 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_211;
    __Vtask_mc_tb__DOT__expect_state_d__core_211 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_212;
    __Vtask_mc_tb__DOT__expect_state_d__addr_212 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_213;
    __Vtask_mc_tb__DOT__expect_state_d__exp_213 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_214;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_214);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_215;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_215 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_216;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_216 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_217;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_217 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_129;
    __Vfunc_mc_tb__DOT__get_state_d__which_129 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_130;
    __Vfunc_mc_tb__DOT__get_state_d__core_130 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_131;
    __Vfunc_mc_tb__DOT__get_state_d__addr_131 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_132;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_132 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_133;
    __Vfunc_mc_tb__DOT__sname__st_133 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_134;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_134 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_135;
    __Vfunc_mc_tb__DOT__sname__st_135 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_136;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_136 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_137;
    __Vfunc_mc_tb__DOT__sname__st_137 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_218;
    __Vtask_mc_tb__DOT__expect_state__core_218 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_219;
    __Vtask_mc_tb__DOT__expect_state__addr_219 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_220;
    __Vtask_mc_tb__DOT__expect_state__exp_220 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_221;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_221);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_222;
    __Vtask_mc_tb__DOT__expect_state_d__which_222 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_223;
    __Vtask_mc_tb__DOT__expect_state_d__core_223 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_224;
    __Vtask_mc_tb__DOT__expect_state_d__addr_224 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_225;
    __Vtask_mc_tb__DOT__expect_state_d__exp_225 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_226;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_226);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_227;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_227 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_228;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_228 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_229;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_229 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_139;
    __Vfunc_mc_tb__DOT__get_state_d__which_139 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_140;
    __Vfunc_mc_tb__DOT__get_state_d__core_140 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_141;
    __Vfunc_mc_tb__DOT__get_state_d__addr_141 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_142;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_142 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_143;
    __Vfunc_mc_tb__DOT__sname__st_143 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_144;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_144 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_145;
    __Vfunc_mc_tb__DOT__sname__st_145 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_146;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_146 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_147;
    __Vfunc_mc_tb__DOT__sname__st_147 = 0;
    ::CData/*0:0*/ __Vtask_mc_tb__DOT__check__cond_230;
    __Vtask_mc_tb__DOT__check__cond_230 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__check__lbl_231;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__check__lbl_231);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_232;
    __Vtask_mc_tb__DOT__core1_read__a_232 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_233;
    __Vtask_mc_tb__DOT__expect_data__got_233 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_234;
    __Vtask_mc_tb__DOT__expect_data__exp_234 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_235;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_235);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_236;
    __Vtask_mc_tb__DOT__expect_data__got_236 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_237;
    __Vtask_mc_tb__DOT__expect_data__exp_237 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_238;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_238);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_239;
    __Vtask_mc_tb__DOT__expect_state__core_239 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_240;
    __Vtask_mc_tb__DOT__expect_state__addr_240 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_241;
    __Vtask_mc_tb__DOT__expect_state__exp_241 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_242;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_242);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_243;
    __Vtask_mc_tb__DOT__expect_state_d__which_243 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_244;
    __Vtask_mc_tb__DOT__expect_state_d__core_244 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_245;
    __Vtask_mc_tb__DOT__expect_state_d__addr_245 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_246;
    __Vtask_mc_tb__DOT__expect_state_d__exp_246 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_247;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_247);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_248;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_248 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_249;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_249 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_250;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_250 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_149;
    __Vfunc_mc_tb__DOT__get_state_d__which_149 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_150;
    __Vfunc_mc_tb__DOT__get_state_d__core_150 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_151;
    __Vfunc_mc_tb__DOT__get_state_d__addr_151 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_152;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_152 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_153;
    __Vfunc_mc_tb__DOT__sname__st_153 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_154;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_154 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_155;
    __Vfunc_mc_tb__DOT__sname__st_155 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_156;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_156 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_157;
    __Vfunc_mc_tb__DOT__sname__st_157 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_251;
    __Vtask_mc_tb__DOT__start_test__n_251 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_252;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_252);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_253;
    __Vtask_mc_tb__DOT__core1_read__a_253 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_254;
    __Vtask_mc_tb__DOT__expect_data__got_254 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_255;
    __Vtask_mc_tb__DOT__expect_data__exp_255 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_256;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_256);
    ::CData/*0:0*/ __Vtask_mc_tb__DOT__check__cond_257;
    __Vtask_mc_tb__DOT__check__cond_257 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__check__lbl_258;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__check__lbl_258);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_259;
    __Vtask_mc_tb__DOT__expect_data__got_259 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_260;
    __Vtask_mc_tb__DOT__expect_data__exp_260 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_261;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_261);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_262;
    __Vtask_mc_tb__DOT__start_test__n_262 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_263;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_263);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_264;
    __Vtask_mc_tb__DOT__core0_write__a_264 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_265;
    __Vtask_mc_tb__DOT__core0_write__d_265 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_266;
    __Vtask_mc_tb__DOT__core1_write__a_266 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_267;
    __Vtask_mc_tb__DOT__core1_write__d_267 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_268;
    __Vtask_mc_tb__DOT__core0_write__a_268 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_269;
    __Vtask_mc_tb__DOT__core0_write__d_269 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_270;
    __Vtask_mc_tb__DOT__core1_write__a_270 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_271;
    __Vtask_mc_tb__DOT__core1_write__d_271 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_272;
    __Vtask_mc_tb__DOT__expect_state__core_272 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_273;
    __Vtask_mc_tb__DOT__expect_state__addr_273 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_274;
    __Vtask_mc_tb__DOT__expect_state__exp_274 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_275;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_275);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_276;
    __Vtask_mc_tb__DOT__expect_state_d__which_276 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_277;
    __Vtask_mc_tb__DOT__expect_state_d__core_277 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_278;
    __Vtask_mc_tb__DOT__expect_state_d__addr_278 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_279;
    __Vtask_mc_tb__DOT__expect_state_d__exp_279 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_280;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_280);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_281;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_281 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_282;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_282 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_283;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_283 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_159;
    __Vfunc_mc_tb__DOT__get_state_d__which_159 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_160;
    __Vfunc_mc_tb__DOT__get_state_d__core_160 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_161;
    __Vfunc_mc_tb__DOT__get_state_d__addr_161 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_162;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_162 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_163;
    __Vfunc_mc_tb__DOT__sname__st_163 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_164;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_164 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_165;
    __Vfunc_mc_tb__DOT__sname__st_165 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_166;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_166 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_167;
    __Vfunc_mc_tb__DOT__sname__st_167 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_284;
    __Vtask_mc_tb__DOT__expect_state__core_284 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_285;
    __Vtask_mc_tb__DOT__expect_state__addr_285 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_286;
    __Vtask_mc_tb__DOT__expect_state__exp_286 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_287;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_287);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_288;
    __Vtask_mc_tb__DOT__expect_state_d__which_288 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_289;
    __Vtask_mc_tb__DOT__expect_state_d__core_289 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_290;
    __Vtask_mc_tb__DOT__expect_state_d__addr_290 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_291;
    __Vtask_mc_tb__DOT__expect_state_d__exp_291 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_292;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_292);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_293;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_293 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_294;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_294 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_295;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_295 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_169;
    __Vfunc_mc_tb__DOT__get_state_d__which_169 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_170;
    __Vfunc_mc_tb__DOT__get_state_d__core_170 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_171;
    __Vfunc_mc_tb__DOT__get_state_d__addr_171 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_172;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_172 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_173;
    __Vfunc_mc_tb__DOT__sname__st_173 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_174;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_174 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_175;
    __Vfunc_mc_tb__DOT__sname__st_175 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_176;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_176 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_177;
    __Vfunc_mc_tb__DOT__sname__st_177 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_read__a_296;
    __Vtask_mc_tb__DOT__core0_read__a_296 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_297;
    __Vtask_mc_tb__DOT__expect_data__got_297 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_298;
    __Vtask_mc_tb__DOT__expect_data__exp_298 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_299;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_299);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_300;
    __Vtask_mc_tb__DOT__expect_data__got_300 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_301;
    __Vtask_mc_tb__DOT__expect_data__exp_301 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_302;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_302);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__start_test__n_303;
    __Vtask_mc_tb__DOT__start_test__n_303 = 0;
    ::VlWide<20>/*639:0*/ __Vtask_mc_tb__DOT__start_test__name_304;
    VL_ZERO_W(640, __Vtask_mc_tb__DOT__start_test__name_304);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_305;
    __Vtask_mc_tb__DOT__core0_write__a_305 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_306;
    __Vtask_mc_tb__DOT__core0_write__d_306 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_307;
    __Vtask_mc_tb__DOT__core1_write__a_307 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_308;
    __Vtask_mc_tb__DOT__core1_write__d_308 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_309;
    __Vtask_mc_tb__DOT__expect_state__core_309 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_310;
    __Vtask_mc_tb__DOT__expect_state__addr_310 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_311;
    __Vtask_mc_tb__DOT__expect_state__exp_311 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_312;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_312);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_313;
    __Vtask_mc_tb__DOT__expect_state_d__which_313 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__core_314;
    __Vtask_mc_tb__DOT__expect_state_d__core_314 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__addr_315;
    __Vtask_mc_tb__DOT__expect_state_d__addr_315 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state_d__exp_316;
    __Vtask_mc_tb__DOT__expect_state_d__exp_316 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state_d__lbl_317;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state_d__lbl_317);
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_318;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_318 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_319;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_319 = 0;
    ::SData/*8:0*/ __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_320;
    __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_320 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_179;
    __Vfunc_mc_tb__DOT__get_state_d__which_179 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__core_180;
    __Vfunc_mc_tb__DOT__get_state_d__core_180 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_181;
    __Vfunc_mc_tb__DOT__get_state_d__addr_181 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_182;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_182 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_183;
    __Vfunc_mc_tb__DOT__sname__st_183 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_184;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_184 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_185;
    __Vfunc_mc_tb__DOT__sname__st_185 = 0;
    ::SData/*8:0*/ __Vfunc_mc_tb__DOT__sname__Vfuncout_186;
    __Vfunc_mc_tb__DOT__sname__Vfuncout_186 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__sname__st_187;
    __Vfunc_mc_tb__DOT__sname__st_187 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__core_321;
    __Vtask_mc_tb__DOT__expect_state__core_321 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state__addr_322;
    __Vtask_mc_tb__DOT__expect_state__addr_322 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__expect_state__exp_323;
    __Vtask_mc_tb__DOT__expect_state__exp_323 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_state__lbl_324;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_324);
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_state_d__which_325;
    __Vtask_mc_tb__DOT__expect_state_d__which_325 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_191;
    __Vfunc_mc_tb__DOT__get_state_d__addr_191 = 0;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    ::IData/*31:0*/ __Vilp5;
    ::IData/*31:0*/ __Vilp6;
    ::IData/*31:0*/ __Vilp7;
    ::IData/*31:0*/ __Vilp8;
    ::IData/*31:0*/ __Vilp9;
    ::IData/*31:0*/ __Vilp10;
    ::IData/*31:0*/ __Vilp11;
    ::IData/*31:0*/ __Vilp12;
    ::IData/*31:0*/ __Vilp13;
    ::IData/*31:0*/ __Vilp14;
    ::IData/*31:0*/ __Vilp15;
    ::IData/*31:0*/ __Vilp16;
    ::IData/*31:0*/ __Vilp17;
    ::IData/*31:0*/ __Vilp18;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("mc.vcd"s);
    VL_PRINTF_MT("-Info: tb/mc_tb.v:294: $dumpvar ignored, as Verilated without --trace\n");
    vlSelfRef.mc_tb__DOT__auto_chk = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_wdata = 0U;
    vlSelfRef.mc_tb__DOT__cp0_v = 0U;
    vlSelfRef.mc_tb__DOT__cp0_we = 0U;
    vlSelfRef.mc_tb__DOT__cp0_a = 0U;
    vlSelfRef.mc_tb__DOT__cp0_d = 0U;
    vlSelfRef.mc_tb__DOT__cp1_v = 0U;
    vlSelfRef.mc_tb__DOT__cp1_we = 0U;
    vlSelfRef.mc_tb__DOT__cp1_a = 0U;
    vlSelfRef.mc_tb__DOT__cp1_d = 0U;
    vlSelfRef.mc_tb__DOT__rst_n = 0U;
    mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                     "@(negedge mc_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge mc_tb.clk)", 
                                                                         "tb/mc_tb.v", 
                                                                         300);
        mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (mc_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[1950]);
    }
    vlSelfRef.mc_tb__DOT__rst_n = 1U;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     300);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_1, Vmc_tb__ConstPool__CONST_0);
    __Vtask_mc_tb__DOT__start_test__n_0 = 1U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_0
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_1.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000100U;
    __Vtask_mc_tb__DOT__core0_read__a_2 = 0x00000100U;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_2;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_5, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_4 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_3 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_3 
             == __Vtask_mc_tb__DOT__expect_data__exp_4)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_5.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_3);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_5.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_3
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_4);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_9, Vmc_tb__ConstPool__CONST_2);
    __Vtask_mc_tb__DOT__expect_state__exp_8 = 2U;
    __Vtask_mc_tb__DOT__expect_state__addr_7 = 0x00000100U;
    __Vtask_mc_tb__DOT__expect_state__core_6 = 0U;
    __Vilp1 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_14[__Vilp1] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_9
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x00000041U > __Vilp1));
    __Vtask_mc_tb__DOT__expect_state_d__exp_13 = __Vtask_mc_tb__DOT__expect_state__exp_8;
    __Vtask_mc_tb__DOT__expect_state_d__addr_12 = __Vtask_mc_tb__DOT__expect_state__addr_7;
    __Vtask_mc_tb__DOT__expect_state_d__core_11 = __Vtask_mc_tb__DOT__expect_state__core_6;
    __Vtask_mc_tb__DOT__expect_state_d__which_10 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_21 = __Vtask_mc_tb__DOT__expect_state_d__addr_12;
    __Vfunc_mc_tb__DOT__get_state_d__core_20 = __Vtask_mc_tb__DOT__expect_state_d__core_11;
    __Vfunc_mc_tb__DOT__get_state_d__which_19 = __Vtask_mc_tb__DOT__expect_state_d__which_10;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_21 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_21 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_19) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_20)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_20)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_19)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_18;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_13))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_23 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_23))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_23))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_22 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_22 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_23))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_22 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_22 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_17 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_22;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_14.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_11
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_12
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_17));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_25 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_25))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_25))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_24 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_24 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_25))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_24 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_24 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_16 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_24;
        __Vfunc_mc_tb__DOT__sname__st_27 = __Vtask_mc_tb__DOT__expect_state_d__exp_13;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_27))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_27))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_26 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_26 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_27))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_26 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_26 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_15 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_26;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_14.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_11
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_12
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_16)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_15);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_19, Vmc_tb__ConstPool__CONST_3);
    __Vtask_mc_tb__DOT__start_test__n_18 = 2U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_18
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_19.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000104U;
    __Vtask_mc_tb__DOT__core0_read__a_20 = 0x00000104U;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_20;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_23, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_22 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_21 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_21 
             == __Vtask_mc_tb__DOT__expect_data__exp_22)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_23.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_21);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_23.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_21
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_22);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    __Vtask_mc_tb__DOT__core1_read__a_24 = 0x00000104U;
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_24;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     168);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         169);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_27, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_26 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_25 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_25 
             == __Vtask_mc_tb__DOT__expect_data__exp_26)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_27.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_25);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_27.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_25
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_26);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1612]);
    } else {
        ++(vlSelf->__Vcoverage[1613]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     173);
    ++(vlSelf->__Vcoverage[1614]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_31, Vmc_tb__ConstPool__CONST_5);
    __Vtask_mc_tb__DOT__expect_state__exp_30 = 1U;
    __Vtask_mc_tb__DOT__expect_state__addr_29 = 0x00000104U;
    __Vtask_mc_tb__DOT__expect_state__core_28 = 0U;
    __Vilp2 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_36[__Vilp2] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_31
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x00000041U > __Vilp2));
    __Vtask_mc_tb__DOT__expect_state_d__exp_35 = __Vtask_mc_tb__DOT__expect_state__exp_30;
    __Vtask_mc_tb__DOT__expect_state_d__addr_34 = __Vtask_mc_tb__DOT__expect_state__addr_29;
    __Vtask_mc_tb__DOT__expect_state_d__core_33 = __Vtask_mc_tb__DOT__expect_state__core_28;
    __Vtask_mc_tb__DOT__expect_state_d__which_32 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_31 = __Vtask_mc_tb__DOT__expect_state_d__addr_34;
    __Vfunc_mc_tb__DOT__get_state_d__core_30 = __Vtask_mc_tb__DOT__expect_state_d__core_33;
    __Vfunc_mc_tb__DOT__get_state_d__which_29 = __Vtask_mc_tb__DOT__expect_state_d__which_32;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_31 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_31 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_29) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_30)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_30)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_29)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_28;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_35))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_33 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_33))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_33))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_32 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_32 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_33))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_32 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_32 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_39 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_32;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_36.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_33
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_34
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_39));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_35 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_35))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_35))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_34 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_34 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_35))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_34 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_34 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_38 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_34;
        __Vfunc_mc_tb__DOT__sname__st_37 = __Vtask_mc_tb__DOT__expect_state_d__exp_35;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_37))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_37))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_36 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_36 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_37))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_36 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_36 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_37 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_36;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_36.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_33
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_34
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_38)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_37);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_43, Vmc_tb__ConstPool__CONST_6);
    __Vtask_mc_tb__DOT__expect_state__exp_42 = 1U;
    __Vtask_mc_tb__DOT__expect_state__addr_41 = 0x00000104U;
    __Vtask_mc_tb__DOT__expect_state__core_40 = 1U;
    __Vilp3 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_48[__Vilp3] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_43
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x00000041U > __Vilp3));
    __Vtask_mc_tb__DOT__expect_state_d__exp_47 = __Vtask_mc_tb__DOT__expect_state__exp_42;
    __Vtask_mc_tb__DOT__expect_state_d__addr_46 = __Vtask_mc_tb__DOT__expect_state__addr_41;
    __Vtask_mc_tb__DOT__expect_state_d__core_45 = __Vtask_mc_tb__DOT__expect_state__core_40;
    __Vtask_mc_tb__DOT__expect_state_d__which_44 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_41 = __Vtask_mc_tb__DOT__expect_state_d__addr_46;
    __Vfunc_mc_tb__DOT__get_state_d__core_40 = __Vtask_mc_tb__DOT__expect_state_d__core_45;
    __Vfunc_mc_tb__DOT__get_state_d__which_39 = __Vtask_mc_tb__DOT__expect_state_d__which_44;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_41 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_41 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_39) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_40)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_40)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_39)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_38;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_47))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_43 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_43))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_43))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_42 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_42 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_43))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_42 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_42 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_51 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_42;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_48.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_45
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_46
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_51));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_45 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_45))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_45))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_44 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_44 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_45))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_44 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_44 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_50 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_44;
        __Vfunc_mc_tb__DOT__sname__st_47 = __Vtask_mc_tb__DOT__expect_state_d__exp_47;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_47))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_47))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_46 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_46 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_47))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_46 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_46 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_49 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_46;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_48.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_45
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_46
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_50)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_49);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_53, Vmc_tb__ConstPool__CONST_7);
    __Vtask_mc_tb__DOT__start_test__n_52 = 3U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_52
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_53.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000108U;
    __Vtask_mc_tb__DOT__core0_read__a_54 = 0x00000108U;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_54;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_57, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_56 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_55 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_55 
             == __Vtask_mc_tb__DOT__expect_data__exp_56)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_57.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_55);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_57.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_55
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_56);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    __Vtask_mc_tb__DOT__core0_write__d_59 = 0x33333333U;
    __Vtask_mc_tb__DOT__core0_write__a_58 = 0x00000108U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_58;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_59;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_63, Vmc_tb__ConstPool__CONST_8);
    __Vtask_mc_tb__DOT__expect_state__exp_62 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_61 = 0x00000108U;
    __Vtask_mc_tb__DOT__expect_state__core_60 = 0U;
    __Vilp4 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_68[__Vilp4] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_63
            [__Vilp4];
        __Vilp4 = ((::IData)(1U) + __Vilp4);
    } while ((0x00000041U > __Vilp4));
    __Vtask_mc_tb__DOT__expect_state_d__exp_67 = __Vtask_mc_tb__DOT__expect_state__exp_62;
    __Vtask_mc_tb__DOT__expect_state_d__addr_66 = __Vtask_mc_tb__DOT__expect_state__addr_61;
    __Vtask_mc_tb__DOT__expect_state_d__core_65 = __Vtask_mc_tb__DOT__expect_state__core_60;
    __Vtask_mc_tb__DOT__expect_state_d__which_64 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_51 = __Vtask_mc_tb__DOT__expect_state_d__addr_66;
    __Vfunc_mc_tb__DOT__get_state_d__core_50 = __Vtask_mc_tb__DOT__expect_state_d__core_65;
    __Vfunc_mc_tb__DOT__get_state_d__which_49 = __Vtask_mc_tb__DOT__expect_state_d__which_64;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_51 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_51 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_49) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_50)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_50)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_49)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_48;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_67))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_53 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_53))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_53))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_52 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_52 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_53))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_52 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_52 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_71 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_52;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_68.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_65
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_66
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_71));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_55 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_55))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_55))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_54 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_54 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_55))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_54 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_54 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_70 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_54;
        __Vfunc_mc_tb__DOT__sname__st_57 = __Vtask_mc_tb__DOT__expect_state_d__exp_67;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_57))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_57))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_56 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_56 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_57))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_56 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_56 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_69 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_56;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_68.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_65
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_66
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_70)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_69);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__check__lbl_73, Vmc_tb__ConstPool__CONST_9);
    __Vtask_mc_tb__DOT__check__cond_72 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    if (__Vtask_mc_tb__DOT__check__cond_72) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_73.data());
        ++(vlSelf->__Vcoverage[1602]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_73.data());
        ++(vlSelf->__Vcoverage[1603]);
    }
    ++(vlSelf->__Vcoverage[1604]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_75, Vmc_tb__ConstPool__CONST_10);
    __Vtask_mc_tb__DOT__start_test__n_74 = 4U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_74
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_75.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x0000010cU;
    __Vtask_mc_tb__DOT__core0_read__a_76 = 0x0000010cU;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_76;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_79, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_78 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_77 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_77 
             == __Vtask_mc_tb__DOT__expect_data__exp_78)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_79.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_77);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_79.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_77
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_78);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    __Vtask_mc_tb__DOT__core1_read__a_80 = 0x0000010cU;
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_80;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     168);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         169);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_83, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_82 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_81 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_81 
             == __Vtask_mc_tb__DOT__expect_data__exp_82)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_83.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_81);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_83.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_81
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_82);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1612]);
    } else {
        ++(vlSelf->__Vcoverage[1613]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     173);
    ++(vlSelf->__Vcoverage[1614]);
    __Vtask_mc_tb__DOT__core0_write__d_85 = 0x44444444U;
    __Vtask_mc_tb__DOT__core0_write__a_84 = 0x0000010cU;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_84;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_85;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_89, Vmc_tb__ConstPool__CONST_11);
    __Vtask_mc_tb__DOT__expect_state__exp_88 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_87 = 0x0000010cU;
    __Vtask_mc_tb__DOT__expect_state__core_86 = 0U;
    __Vilp5 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_94[__Vilp5] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_89
            [__Vilp5];
        __Vilp5 = ((::IData)(1U) + __Vilp5);
    } while ((0x00000041U > __Vilp5));
    __Vtask_mc_tb__DOT__expect_state_d__exp_93 = __Vtask_mc_tb__DOT__expect_state__exp_88;
    __Vtask_mc_tb__DOT__expect_state_d__addr_92 = __Vtask_mc_tb__DOT__expect_state__addr_87;
    __Vtask_mc_tb__DOT__expect_state_d__core_91 = __Vtask_mc_tb__DOT__expect_state__core_86;
    __Vtask_mc_tb__DOT__expect_state_d__which_90 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_61 = __Vtask_mc_tb__DOT__expect_state_d__addr_92;
    __Vfunc_mc_tb__DOT__get_state_d__core_60 = __Vtask_mc_tb__DOT__expect_state_d__core_91;
    __Vfunc_mc_tb__DOT__get_state_d__which_59 = __Vtask_mc_tb__DOT__expect_state_d__which_90;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_61 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_61 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_59) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_60)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_60)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_59)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_58;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_93))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_63 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_63))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_63))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_62 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_62 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_63))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_62 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_62 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_97 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_62;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_94.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_91
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_92
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_97));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_65 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_65))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_65))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_64 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_64 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_65))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_64 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_64 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_96 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_64;
        __Vfunc_mc_tb__DOT__sname__st_67 = __Vtask_mc_tb__DOT__expect_state_d__exp_93;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_67))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_67))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_66 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_66 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_67))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_66 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_66 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_95 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_66;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_94.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_91
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_92
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_96)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_95);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_101, Vmc_tb__ConstPool__CONST_12);
    __Vtask_mc_tb__DOT__expect_state__exp_100 = 0U;
    __Vtask_mc_tb__DOT__expect_state__addr_99 = 0x0000010cU;
    __Vtask_mc_tb__DOT__expect_state__core_98 = 1U;
    __Vilp6 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_106[__Vilp6] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_101
            [__Vilp6];
        __Vilp6 = ((::IData)(1U) + __Vilp6);
    } while ((0x00000041U > __Vilp6));
    __Vtask_mc_tb__DOT__expect_state_d__exp_105 = __Vtask_mc_tb__DOT__expect_state__exp_100;
    __Vtask_mc_tb__DOT__expect_state_d__addr_104 = __Vtask_mc_tb__DOT__expect_state__addr_99;
    __Vtask_mc_tb__DOT__expect_state_d__core_103 = __Vtask_mc_tb__DOT__expect_state__core_98;
    __Vtask_mc_tb__DOT__expect_state_d__which_102 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_71 = __Vtask_mc_tb__DOT__expect_state_d__addr_104;
    __Vfunc_mc_tb__DOT__get_state_d__core_70 = __Vtask_mc_tb__DOT__expect_state_d__core_103;
    __Vfunc_mc_tb__DOT__get_state_d__which_69 = __Vtask_mc_tb__DOT__expect_state_d__which_102;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_71 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_71 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_69) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_70)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_70)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_69)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_68;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_105))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_73 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_73))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_73))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_72 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_72 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_73))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_72 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_72 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_109 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_72;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_106.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_103
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_104
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_109));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_75 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_75))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_75))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_74 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_74 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_75))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_74 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_74 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_108 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_74;
        __Vfunc_mc_tb__DOT__sname__st_77 = __Vtask_mc_tb__DOT__expect_state_d__exp_105;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_77))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_77))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_76 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_76 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_77))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_76 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_76 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_107 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_76;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_106.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_103
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_104
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_108)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_107);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_111, Vmc_tb__ConstPool__CONST_13);
    __Vtask_mc_tb__DOT__start_test__n_110 = 5U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_110
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_111.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000110U;
    __Vtask_mc_tb__DOT__core0_write__d_113 = 0x55555555U;
    __Vtask_mc_tb__DOT__core0_write__a_112 = 0x00000110U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_112;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_113;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_117, Vmc_tb__ConstPool__CONST_14);
    __Vtask_mc_tb__DOT__expect_state__exp_116 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_115 = 0x00000110U;
    __Vtask_mc_tb__DOT__expect_state__core_114 = 0U;
    __Vilp7 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_122[__Vilp7] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_117
            [__Vilp7];
        __Vilp7 = ((::IData)(1U) + __Vilp7);
    } while ((0x00000041U > __Vilp7));
    __Vtask_mc_tb__DOT__expect_state_d__exp_121 = __Vtask_mc_tb__DOT__expect_state__exp_116;
    __Vtask_mc_tb__DOT__expect_state_d__addr_120 = __Vtask_mc_tb__DOT__expect_state__addr_115;
    __Vtask_mc_tb__DOT__expect_state_d__core_119 = __Vtask_mc_tb__DOT__expect_state__core_114;
    __Vtask_mc_tb__DOT__expect_state_d__which_118 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_81 = __Vtask_mc_tb__DOT__expect_state_d__addr_120;
    __Vfunc_mc_tb__DOT__get_state_d__core_80 = __Vtask_mc_tb__DOT__expect_state_d__core_119;
    __Vfunc_mc_tb__DOT__get_state_d__which_79 = __Vtask_mc_tb__DOT__expect_state_d__which_118;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_81 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_81 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_79) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_80)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_80)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_79)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_78;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_121))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_83 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_83))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_83))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_82 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_82 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_83))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_82 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_82 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_125 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_82;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_122.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_119
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_120
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_125));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_85 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_85))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_85))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_84 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_84 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_85))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_84 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_84 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_124 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_84;
        __Vfunc_mc_tb__DOT__sname__st_87 = __Vtask_mc_tb__DOT__expect_state_d__exp_121;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_87))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_87))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_86 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_86 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_87))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_86 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_86 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_123 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_86;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_122.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_119
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_120
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_124)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_123);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_127, Vmc_tb__ConstPool__CONST_15);
    __Vtask_mc_tb__DOT__start_test__n_126 = 6U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_126
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_127.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000114U;
    __Vtask_mc_tb__DOT__core0_write__d_129 = 0x66666666U;
    __Vtask_mc_tb__DOT__core0_write__a_128 = 0x00000114U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_128;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_129;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core1_read__a_130 = 0x00000114U;
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_130;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     168);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         169);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_133, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_132 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_131 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_131 
             == __Vtask_mc_tb__DOT__expect_data__exp_132)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_133.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_131);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_133.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_131
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_132);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1612]);
    } else {
        ++(vlSelf->__Vcoverage[1613]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     173);
    ++(vlSelf->__Vcoverage[1614]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_137, Vmc_tb__ConstPool__CONST_16);
    __Vtask_mc_tb__DOT__expect_state__exp_136 = 1U;
    __Vtask_mc_tb__DOT__expect_state__addr_135 = 0x00000114U;
    __Vtask_mc_tb__DOT__expect_state__core_134 = 0U;
    __Vilp8 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_142[__Vilp8] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_137
            [__Vilp8];
        __Vilp8 = ((::IData)(1U) + __Vilp8);
    } while ((0x00000041U > __Vilp8));
    __Vtask_mc_tb__DOT__expect_state_d__exp_141 = __Vtask_mc_tb__DOT__expect_state__exp_136;
    __Vtask_mc_tb__DOT__expect_state_d__addr_140 = __Vtask_mc_tb__DOT__expect_state__addr_135;
    __Vtask_mc_tb__DOT__expect_state_d__core_139 = __Vtask_mc_tb__DOT__expect_state__core_134;
    __Vtask_mc_tb__DOT__expect_state_d__which_138 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_91 = __Vtask_mc_tb__DOT__expect_state_d__addr_140;
    __Vfunc_mc_tb__DOT__get_state_d__core_90 = __Vtask_mc_tb__DOT__expect_state_d__core_139;
    __Vfunc_mc_tb__DOT__get_state_d__which_89 = __Vtask_mc_tb__DOT__expect_state_d__which_138;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_91 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_91 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_89) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_90)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_90)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_89)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_88;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_141))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_93 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_93))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_93))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_92 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_92 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_93))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_92 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_92 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_145 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_92;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_142.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_139
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_140
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_145));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_95 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_95))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_95))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_94 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_94 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_95))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_94 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_94 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_144 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_94;
        __Vfunc_mc_tb__DOT__sname__st_97 = __Vtask_mc_tb__DOT__expect_state_d__exp_141;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_97))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_97))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_96 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_96 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_97))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_96 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_96 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_143 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_96;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_142.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_139
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_140
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_144)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_143);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_149, Vmc_tb__ConstPool__CONST_17);
    __Vtask_mc_tb__DOT__expect_state__exp_148 = 1U;
    __Vtask_mc_tb__DOT__expect_state__addr_147 = 0x00000114U;
    __Vtask_mc_tb__DOT__expect_state__core_146 = 1U;
    __Vilp9 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_154[__Vilp9] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_149
            [__Vilp9];
        __Vilp9 = ((::IData)(1U) + __Vilp9);
    } while ((0x00000041U > __Vilp9));
    __Vtask_mc_tb__DOT__expect_state_d__exp_153 = __Vtask_mc_tb__DOT__expect_state__exp_148;
    __Vtask_mc_tb__DOT__expect_state_d__addr_152 = __Vtask_mc_tb__DOT__expect_state__addr_147;
    __Vtask_mc_tb__DOT__expect_state_d__core_151 = __Vtask_mc_tb__DOT__expect_state__core_146;
    __Vtask_mc_tb__DOT__expect_state_d__which_150 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_101 = __Vtask_mc_tb__DOT__expect_state_d__addr_152;
    __Vfunc_mc_tb__DOT__get_state_d__core_100 = __Vtask_mc_tb__DOT__expect_state_d__core_151;
    __Vfunc_mc_tb__DOT__get_state_d__which_99 = __Vtask_mc_tb__DOT__expect_state_d__which_150;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_101 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_101 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_99) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_100)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_100)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_99)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_98;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_153))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_103 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_103))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_103))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_102 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_102 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_103))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_102 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_102 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_157 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_102;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_154.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_151
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_152
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_157));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_105 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_105))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_105))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_104 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_104 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_105))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_104 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_104 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_156 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_104;
        __Vfunc_mc_tb__DOT__sname__st_107 = __Vtask_mc_tb__DOT__expect_state_d__exp_153;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_107))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_107))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_106 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_106 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_107))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_106 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_106 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_155 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_106;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_154.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_151
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_152
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_156)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_155);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_160, Vmc_tb__ConstPool__CONST_18);
    __Vtask_mc_tb__DOT__expect_data__exp_159 = 0x66666666U;
    __Vtask_mc_tb__DOT__expect_data__got_158 = vlSelfRef.mc_tb__DOT__last_rd1;
    if ((__Vtask_mc_tb__DOT__expect_data__got_158 == __Vtask_mc_tb__DOT__expect_data__exp_159)) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s : data=%h\n",2, '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_160.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_158);
        ++(vlSelf->__Vcoverage[1605]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                     , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_160.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_158
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_159);
        ++(vlSelf->__Vcoverage[1606]);
    }
    ++(vlSelf->__Vcoverage[1607]);
    __Vtask_mc_tb__DOT__l2_lookup__addr_161 = 0x00000114U;
    __Vtask_mc_tb__DOT__l2_lookup__found_162 = 0;
    __Vtask_mc_tb__DOT__l2_lookup__data_163 = 0;
    vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx = 
        (0x000001ffU & (__Vtask_mc_tb__DOT__l2_lookup__addr_161 
                        >> 2U));
    vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg = 
        (__Vtask_mc_tb__DOT__l2_lookup__addr_161 >> 0x0bU);
    __Vtask_mc_tb__DOT__l2_lookup__found_162 = 0U;
    __Vtask_mc_tb__DOT__l2_lookup__data_163 = 0U;
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                           >> 3U))] >> (0x0000001fU 
                                        & ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                           << 2U))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        __Vtask_mc_tb__DOT__l2_lookup__found_162 = 1U;
        __Vtask_mc_tb__DOT__l2_lookup__data_163 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1649]);
    } else {
        ++(vlSelf->__Vcoverage[1650]);
    }
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(1U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1651]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
         [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1652]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                  [(0x0000003fU & (((::IData)(1U) + 
                                    ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                     << 2U)) >> 5U))] 
                  >> (0x0000001fU & ((::IData)(1U) 
                                     + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                        << 2U))))))) {
        ++(vlSelf->__Vcoverage[1653]);
    }
    ++(vlSelf->__Vcoverage[1654]);
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(1U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        __Vtask_mc_tb__DOT__l2_lookup__found_162 = 1U;
        __Vtask_mc_tb__DOT__l2_lookup__data_163 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1649]);
    } else {
        ++(vlSelf->__Vcoverage[1650]);
    }
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(2U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(2U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][2U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1651]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
         [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][2U] 
         != vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1652]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                  [(0x0000003fU & (((::IData)(2U) + 
                                    ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                     << 2U)) >> 5U))] 
                  >> (0x0000001fU & ((::IData)(2U) 
                                     + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                        << 2U))))))) {
        ++(vlSelf->__Vcoverage[1653]);
    }
    ++(vlSelf->__Vcoverage[1654]);
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(2U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(2U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][2U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        __Vtask_mc_tb__DOT__l2_lookup__found_162 = 1U;
        __Vtask_mc_tb__DOT__l2_lookup__data_163 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][2U];
        ++(vlSelf->__Vcoverage[1649]);
    } else {
        ++(vlSelf->__Vcoverage[1650]);
    }
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(3U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(3U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][3U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1651]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
         [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][3U] 
         != vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1652]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                  [(0x0000003fU & (((::IData)(3U) + 
                                    ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                     << 2U)) >> 5U))] 
                  >> (0x0000001fU & ((::IData)(3U) 
                                     + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                        << 2U))))))) {
        ++(vlSelf->__Vcoverage[1653]);
    }
    ++(vlSelf->__Vcoverage[1654]);
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(3U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(3U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][3U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        __Vtask_mc_tb__DOT__l2_lookup__found_162 = 1U;
        __Vtask_mc_tb__DOT__l2_lookup__data_163 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][3U];
        ++(vlSelf->__Vcoverage[1649]);
    } else {
        ++(vlSelf->__Vcoverage[1650]);
    }
    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
          [(0x0000003fU & (((::IData)(4U) + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                             << 2U)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(4U) 
                                           + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                              << 2U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
            [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1651]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
         [vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1652]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                  [(0x0000003fU & (((::IData)(4U) + 
                                    ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                     << 2U)) >> 5U))] 
                  >> (0x0000001fU & ((::IData)(4U) 
                                     + ((::IData)(vlSelfRef.mc_tb__DOT__l2_lookup__Vstatic__idx) 
                                        << 2U))))))) {
        ++(vlSelf->__Vcoverage[1653]);
    }
    ++(vlSelf->__Vcoverage[1654]);
    ++(vlSelf->__Vcoverage[1655]);
    vlSelfRef.mc_tb__DOT__l2f = __Vtask_mc_tb__DOT__l2_lookup__found_162;
    vlSelfRef.mc_tb__DOT__l2d = __Vtask_mc_tb__DOT__l2_lookup__data_163;
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__check__lbl_165, Vmc_tb__ConstPool__CONST_19);
    __Vtask_mc_tb__DOT__check__cond_164 = ((::IData)(vlSelfRef.mc_tb__DOT__l2f) 
                                           & (0x66666666U 
                                              == vlSelfRef.mc_tb__DOT__l2d));
    if (__Vtask_mc_tb__DOT__check__cond_164) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_165.data());
        ++(vlSelf->__Vcoverage[1602]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_165.data());
        ++(vlSelf->__Vcoverage[1603]);
    }
    ++(vlSelf->__Vcoverage[1604]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_167, Vmc_tb__ConstPool__CONST_20);
    __Vtask_mc_tb__DOT__start_test__n_166 = 7U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_166
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_167.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000118U;
    __Vtask_mc_tb__DOT__core0_read__a_168 = 0x00000118U;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_168;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_171, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_170 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_169 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_169 
             == __Vtask_mc_tb__DOT__expect_data__exp_170)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_171.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_169);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_171.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_169
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_170);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    __Vtask_mc_tb__DOT__core1_write__d_173 = 0x77777777U;
    __Vtask_mc_tb__DOT__core1_write__a_172 = 0x00000118U;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_172;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_173;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     178);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu1_req_wdata = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         179);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     182);
    ++(vlSelf->__Vcoverage[1615]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_177, Vmc_tb__ConstPool__CONST_21);
    __Vtask_mc_tb__DOT__expect_state__exp_176 = 0U;
    __Vtask_mc_tb__DOT__expect_state__addr_175 = 0x00000118U;
    __Vtask_mc_tb__DOT__expect_state__core_174 = 0U;
    __Vilp10 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_182[__Vilp10] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_177
            [__Vilp10];
        __Vilp10 = ((::IData)(1U) + __Vilp10);
    } while ((0x00000041U > __Vilp10));
    __Vtask_mc_tb__DOT__expect_state_d__exp_181 = __Vtask_mc_tb__DOT__expect_state__exp_176;
    __Vtask_mc_tb__DOT__expect_state_d__addr_180 = __Vtask_mc_tb__DOT__expect_state__addr_175;
    __Vtask_mc_tb__DOT__expect_state_d__core_179 = __Vtask_mc_tb__DOT__expect_state__core_174;
    __Vtask_mc_tb__DOT__expect_state_d__which_178 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_111 = __Vtask_mc_tb__DOT__expect_state_d__addr_180;
    __Vfunc_mc_tb__DOT__get_state_d__core_110 = __Vtask_mc_tb__DOT__expect_state_d__core_179;
    __Vfunc_mc_tb__DOT__get_state_d__which_109 = __Vtask_mc_tb__DOT__expect_state_d__which_178;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_111 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_111 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_109) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_110)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_110)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_109)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_108;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_181))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_113 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_113))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_113))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_112 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_112 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_113))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_112 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_112 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_185 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_112;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_182.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_179
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_180
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_185));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_115 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_115))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_115))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_114 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_114 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_115))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_114 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_114 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_184 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_114;
        __Vfunc_mc_tb__DOT__sname__st_117 = __Vtask_mc_tb__DOT__expect_state_d__exp_181;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_117))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_117))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_116 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_116 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_117))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_116 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_116 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_183 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_116;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_182.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_179
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_180
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_184)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_183);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_189, Vmc_tb__ConstPool__CONST_22);
    __Vtask_mc_tb__DOT__expect_state__exp_188 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_187 = 0x00000118U;
    __Vtask_mc_tb__DOT__expect_state__core_186 = 1U;
    __Vilp11 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_194[__Vilp11] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_189
            [__Vilp11];
        __Vilp11 = ((::IData)(1U) + __Vilp11);
    } while ((0x00000041U > __Vilp11));
    __Vtask_mc_tb__DOT__expect_state_d__exp_193 = __Vtask_mc_tb__DOT__expect_state__exp_188;
    __Vtask_mc_tb__DOT__expect_state_d__addr_192 = __Vtask_mc_tb__DOT__expect_state__addr_187;
    __Vtask_mc_tb__DOT__expect_state_d__core_191 = __Vtask_mc_tb__DOT__expect_state__core_186;
    __Vtask_mc_tb__DOT__expect_state_d__which_190 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_121 = __Vtask_mc_tb__DOT__expect_state_d__addr_192;
    __Vfunc_mc_tb__DOT__get_state_d__core_120 = __Vtask_mc_tb__DOT__expect_state_d__core_191;
    __Vfunc_mc_tb__DOT__get_state_d__which_119 = __Vtask_mc_tb__DOT__expect_state_d__which_190;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_121 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_121 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_119) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_120)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_120)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_119)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_118;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_193))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_123 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_123))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_123))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_122 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_122 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_123))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_122 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_122 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_197 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_122;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_194.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_191
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_192
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_197));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_125 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_125))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_125))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_124 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_124 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_125))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_124 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_124 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_196 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_124;
        __Vfunc_mc_tb__DOT__sname__st_127 = __Vtask_mc_tb__DOT__expect_state_d__exp_193;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_127))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_127))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_126 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_126 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_127))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_126 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_126 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_195 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_126;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_194.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_191
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_192
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_196)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_195);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_199, Vmc_tb__ConstPool__CONST_23);
    __Vtask_mc_tb__DOT__start_test__n_198 = 8U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_198
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_199.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0U;
    vlSelfRef.mc_tb__DOT__wb_before = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_wb;
    __Vtask_mc_tb__DOT__core0_write__d_201 = 0xbbbb0000U;
    __Vtask_mc_tb__DOT__core0_write__a_200 = 0U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_200;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_201;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core0_write__d_203 = 0xcccc0000U;
    __Vtask_mc_tb__DOT__core0_write__a_202 = 0x00000200U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_202;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_203;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core0_write__d_205 = 0xdddd0000U;
    __Vtask_mc_tb__DOT__core0_write__a_204 = 0x00000400U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_204;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_205;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_209, Vmc_tb__ConstPool__CONST_24);
    __Vtask_mc_tb__DOT__expect_state__exp_208 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_207 = 0x00000400U;
    __Vtask_mc_tb__DOT__expect_state__core_206 = 0U;
    __Vilp12 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_214[__Vilp12] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_209
            [__Vilp12];
        __Vilp12 = ((::IData)(1U) + __Vilp12);
    } while ((0x00000041U > __Vilp12));
    __Vtask_mc_tb__DOT__expect_state_d__exp_213 = __Vtask_mc_tb__DOT__expect_state__exp_208;
    __Vtask_mc_tb__DOT__expect_state_d__addr_212 = __Vtask_mc_tb__DOT__expect_state__addr_207;
    __Vtask_mc_tb__DOT__expect_state_d__core_211 = __Vtask_mc_tb__DOT__expect_state__core_206;
    __Vtask_mc_tb__DOT__expect_state_d__which_210 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_131 = __Vtask_mc_tb__DOT__expect_state_d__addr_212;
    __Vfunc_mc_tb__DOT__get_state_d__core_130 = __Vtask_mc_tb__DOT__expect_state_d__core_211;
    __Vfunc_mc_tb__DOT__get_state_d__which_129 = __Vtask_mc_tb__DOT__expect_state_d__which_210;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_131 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_131 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_129) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_130)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_130)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_129)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_128;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_213))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_133 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_133))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_133))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_132 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_132 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_133))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_132 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_132 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_217 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_132;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_214.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_211
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_212
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_217));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_135 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_135))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_135))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_134 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_134 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_135))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_134 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_134 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_216 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_134;
        __Vfunc_mc_tb__DOT__sname__st_137 = __Vtask_mc_tb__DOT__expect_state_d__exp_213;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_137))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_137))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_136 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_136 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_137))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_136 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_136 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_215 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_136;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_214.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_211
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_212
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_216)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_215);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_221, Vmc_tb__ConstPool__CONST_25);
    __Vtask_mc_tb__DOT__expect_state__exp_220 = 0U;
    __Vtask_mc_tb__DOT__expect_state__addr_219 = 0U;
    __Vtask_mc_tb__DOT__expect_state__core_218 = 0U;
    __Vilp13 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_226[__Vilp13] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_221
            [__Vilp13];
        __Vilp13 = ((::IData)(1U) + __Vilp13);
    } while ((0x00000041U > __Vilp13));
    __Vtask_mc_tb__DOT__expect_state_d__exp_225 = __Vtask_mc_tb__DOT__expect_state__exp_220;
    __Vtask_mc_tb__DOT__expect_state_d__addr_224 = __Vtask_mc_tb__DOT__expect_state__addr_219;
    __Vtask_mc_tb__DOT__expect_state_d__core_223 = __Vtask_mc_tb__DOT__expect_state__core_218;
    __Vtask_mc_tb__DOT__expect_state_d__which_222 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_141 = __Vtask_mc_tb__DOT__expect_state_d__addr_224;
    __Vfunc_mc_tb__DOT__get_state_d__core_140 = __Vtask_mc_tb__DOT__expect_state_d__core_223;
    __Vfunc_mc_tb__DOT__get_state_d__which_139 = __Vtask_mc_tb__DOT__expect_state_d__which_222;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_141 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_141 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_139) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_140)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_140)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_139)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_138;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_225))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_143 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_143))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_143))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_142 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_142 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_143))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_142 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_142 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_229 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_142;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_226.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_223
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_224
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_229));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_145 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_145))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_145))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_144 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_144 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_145))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_144 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_144 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_228 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_144;
        __Vfunc_mc_tb__DOT__sname__st_147 = __Vtask_mc_tb__DOT__expect_state_d__exp_225;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_147))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_147))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_146 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_146 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_147))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_146 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_146 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_227 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_146;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_226.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_223
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_224
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_228)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_227);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__check__lbl_231, Vmc_tb__ConstPool__CONST_26);
    __Vtask_mc_tb__DOT__check__cond_230 = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_wb 
                                           == ((::IData)(1U) 
                                               + vlSelfRef.mc_tb__DOT__wb_before));
    if (__Vtask_mc_tb__DOT__check__cond_230) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_231.data());
        ++(vlSelf->__Vcoverage[1602]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_231.data());
        ++(vlSelf->__Vcoverage[1603]);
    }
    ++(vlSelf->__Vcoverage[1604]);
    __Vtask_mc_tb__DOT__core1_read__a_232 = 0U;
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_232;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     168);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         169);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_235, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_234 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_233 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_233 
             == __Vtask_mc_tb__DOT__expect_data__exp_234)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_235.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_233);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_235.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_233
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_234);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1612]);
    } else {
        ++(vlSelf->__Vcoverage[1613]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     173);
    ++(vlSelf->__Vcoverage[1614]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_238, Vmc_tb__ConstPool__CONST_27);
    __Vtask_mc_tb__DOT__expect_data__exp_237 = 0xbbbb0000U;
    __Vtask_mc_tb__DOT__expect_data__got_236 = vlSelfRef.mc_tb__DOT__last_rd1;
    if ((__Vtask_mc_tb__DOT__expect_data__got_236 == __Vtask_mc_tb__DOT__expect_data__exp_237)) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s : data=%h\n",2, '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_238.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_236);
        ++(vlSelf->__Vcoverage[1605]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                     , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_238.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_236
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_237);
        ++(vlSelf->__Vcoverage[1606]);
    }
    ++(vlSelf->__Vcoverage[1607]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_242, Vmc_tb__ConstPool__CONST_28);
    __Vtask_mc_tb__DOT__expect_state__exp_241 = 2U;
    __Vtask_mc_tb__DOT__expect_state__addr_240 = 0U;
    __Vtask_mc_tb__DOT__expect_state__core_239 = 1U;
    __Vilp14 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_247[__Vilp14] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_242
            [__Vilp14];
        __Vilp14 = ((::IData)(1U) + __Vilp14);
    } while ((0x00000041U > __Vilp14));
    __Vtask_mc_tb__DOT__expect_state_d__exp_246 = __Vtask_mc_tb__DOT__expect_state__exp_241;
    __Vtask_mc_tb__DOT__expect_state_d__addr_245 = __Vtask_mc_tb__DOT__expect_state__addr_240;
    __Vtask_mc_tb__DOT__expect_state_d__core_244 = __Vtask_mc_tb__DOT__expect_state__core_239;
    __Vtask_mc_tb__DOT__expect_state_d__which_243 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_151 = __Vtask_mc_tb__DOT__expect_state_d__addr_245;
    __Vfunc_mc_tb__DOT__get_state_d__core_150 = __Vtask_mc_tb__DOT__expect_state_d__core_244;
    __Vfunc_mc_tb__DOT__get_state_d__which_149 = __Vtask_mc_tb__DOT__expect_state_d__which_243;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_151 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_151 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_149) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_150)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_150)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_149)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_148;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_246))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_153 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_153))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_153))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_152 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_152 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_153))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_152 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_152 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_250 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_152;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_247.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_244
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_245
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_250));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_155 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_155))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_155))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_154 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_154 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_155))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_154 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_154 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_249 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_154;
        __Vfunc_mc_tb__DOT__sname__st_157 = __Vtask_mc_tb__DOT__expect_state_d__exp_246;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_157))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_157))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_156 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_156 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_157))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_156 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_156 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_248 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_156;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_247.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_244
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_245
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_249)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_248);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_252, Vmc_tb__ConstPool__CONST_29);
    __Vtask_mc_tb__DOT__start_test__n_251 = 9U;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_251
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_252.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000114U;
    __Vtask_mc_tb__DOT__core1_read__a_253 = 0x00000114U;
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_253;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     168);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         169);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit1 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_256, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_255 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_254 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_254 
             == __Vtask_mc_tb__DOT__expect_data__exp_255)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_256.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_254);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_256.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_254
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_255);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1612]);
    } else {
        ++(vlSelf->__Vcoverage[1613]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     173);
    ++(vlSelf->__Vcoverage[1614]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__check__lbl_258, Vmc_tb__ConstPool__CONST_30);
    __Vtask_mc_tb__DOT__check__cond_257 = vlSelfRef.mc_tb__DOT__last_hit1;
    if (__Vtask_mc_tb__DOT__check__cond_257) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_258.data());
        ++(vlSelf->__Vcoverage[1602]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s\n",1, '#',2049,__Vtask_mc_tb__DOT__check__lbl_258.data());
        ++(vlSelf->__Vcoverage[1603]);
    }
    ++(vlSelf->__Vcoverage[1604]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_261, Vmc_tb__ConstPool__CONST_31);
    __Vtask_mc_tb__DOT__expect_data__exp_260 = 0x66666666U;
    __Vtask_mc_tb__DOT__expect_data__got_259 = vlSelfRef.mc_tb__DOT__last_rd1;
    if ((__Vtask_mc_tb__DOT__expect_data__got_259 == __Vtask_mc_tb__DOT__expect_data__exp_260)) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s : data=%h\n",2, '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_261.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_259);
        ++(vlSelf->__Vcoverage[1605]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                     , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_261.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_259
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_260);
        ++(vlSelf->__Vcoverage[1606]);
    }
    ++(vlSelf->__Vcoverage[1607]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_263, Vmc_tb__ConstPool__CONST_32);
    __Vtask_mc_tb__DOT__start_test__n_262 = 0x0000000aU;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_262
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_263.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x0000011cU;
    __Vtask_mc_tb__DOT__core0_write__d_265 = 0xa0a00001U;
    __Vtask_mc_tb__DOT__core0_write__a_264 = 0x0000011cU;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_264;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_265;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core1_write__d_267 = 0xa1a10002U;
    __Vtask_mc_tb__DOT__core1_write__a_266 = 0x0000011cU;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_266;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_267;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     178);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu1_req_wdata = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         179);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     182);
    ++(vlSelf->__Vcoverage[1615]);
    __Vtask_mc_tb__DOT__core0_write__d_269 = 0xa0a00003U;
    __Vtask_mc_tb__DOT__core0_write__a_268 = 0x0000011cU;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_268;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_269;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core1_write__d_271 = 0xa1a10004U;
    __Vtask_mc_tb__DOT__core1_write__a_270 = 0x0000011cU;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_270;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_271;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     178);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu1_req_wdata = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         179);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     182);
    ++(vlSelf->__Vcoverage[1615]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_275, Vmc_tb__ConstPool__CONST_33);
    __Vtask_mc_tb__DOT__expect_state__exp_274 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_273 = 0x0000011cU;
    __Vtask_mc_tb__DOT__expect_state__core_272 = 1U;
    __Vilp15 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_280[__Vilp15] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_275
            [__Vilp15];
        __Vilp15 = ((::IData)(1U) + __Vilp15);
    } while ((0x00000041U > __Vilp15));
    __Vtask_mc_tb__DOT__expect_state_d__exp_279 = __Vtask_mc_tb__DOT__expect_state__exp_274;
    __Vtask_mc_tb__DOT__expect_state_d__addr_278 = __Vtask_mc_tb__DOT__expect_state__addr_273;
    __Vtask_mc_tb__DOT__expect_state_d__core_277 = __Vtask_mc_tb__DOT__expect_state__core_272;
    __Vtask_mc_tb__DOT__expect_state_d__which_276 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_161 = __Vtask_mc_tb__DOT__expect_state_d__addr_278;
    __Vfunc_mc_tb__DOT__get_state_d__core_160 = __Vtask_mc_tb__DOT__expect_state_d__core_277;
    __Vfunc_mc_tb__DOT__get_state_d__which_159 = __Vtask_mc_tb__DOT__expect_state_d__which_276;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_161 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_161 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_159) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_160)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_160)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_159)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_158;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_279))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_163 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_163))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_163))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_162 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_162 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_163))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_162 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_162 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_283 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_162;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_280.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_277
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_278
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_283));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_165 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_165))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_165))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_164 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_164 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_165))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_164 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_164 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_282 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_164;
        __Vfunc_mc_tb__DOT__sname__st_167 = __Vtask_mc_tb__DOT__expect_state_d__exp_279;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_167))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_167))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_166 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_166 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_167))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_166 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_166 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_281 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_166;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_280.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_277
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_278
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_282)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_281);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_287, Vmc_tb__ConstPool__CONST_34);
    __Vtask_mc_tb__DOT__expect_state__exp_286 = 0U;
    __Vtask_mc_tb__DOT__expect_state__addr_285 = 0x0000011cU;
    __Vtask_mc_tb__DOT__expect_state__core_284 = 0U;
    __Vilp16 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_292[__Vilp16] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_287
            [__Vilp16];
        __Vilp16 = ((::IData)(1U) + __Vilp16);
    } while ((0x00000041U > __Vilp16));
    __Vtask_mc_tb__DOT__expect_state_d__exp_291 = __Vtask_mc_tb__DOT__expect_state__exp_286;
    __Vtask_mc_tb__DOT__expect_state_d__addr_290 = __Vtask_mc_tb__DOT__expect_state__addr_285;
    __Vtask_mc_tb__DOT__expect_state_d__core_289 = __Vtask_mc_tb__DOT__expect_state__core_284;
    __Vtask_mc_tb__DOT__expect_state_d__which_288 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_171 = __Vtask_mc_tb__DOT__expect_state_d__addr_290;
    __Vfunc_mc_tb__DOT__get_state_d__core_170 = __Vtask_mc_tb__DOT__expect_state_d__core_289;
    __Vfunc_mc_tb__DOT__get_state_d__which_169 = __Vtask_mc_tb__DOT__expect_state_d__which_288;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_171 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_171 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_169) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_170)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_170)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_169)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_168;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_291))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_173 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_173))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_173))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_172 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_172 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_173))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_172 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_172 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_295 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_172;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_292.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_289
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_290
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_295));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_175 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_175))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_175))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_174 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_174 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_175))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_174 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_174 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_294 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_174;
        __Vfunc_mc_tb__DOT__sname__st_177 = __Vtask_mc_tb__DOT__expect_state_d__exp_291;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_177))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_177))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_176 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_176 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_177))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_176 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_176 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_293 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_176;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_292.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_289
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_290
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_294)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_293);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    __Vtask_mc_tb__DOT__core0_read__a_296 = 0x0000011cU;
    vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a = __Vtask_mc_tb__DOT__core0_read__a_296;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     149);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 0U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         150);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__last_rd0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
    vlSelfRef.mc_tb__DOT__last_hit0 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit;
    VL_WRITEF_NX("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    if (vlSelfRef.mc_tb__DOT__auto_chk) {
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_299, Vmc_tb__ConstPool__CONST_1);
        __Vtask_mc_tb__DOT__expect_data__exp_298 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_297 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_297 
             == __Vtask_mc_tb__DOT__expect_data__exp_298)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_299.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_297);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_299.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_297
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_298);
            ++(vlSelf->__Vcoverage[1606]);
        }
        ++(vlSelf->__Vcoverage[1607]);
        ++(vlSelf->__Vcoverage[1608]);
    } else {
        ++(vlSelf->__Vcoverage[1609]);
    }
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     154);
    ++(vlSelf->__Vcoverage[1610]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_302, Vmc_tb__ConstPool__CONST_35);
    __Vtask_mc_tb__DOT__expect_data__exp_301 = 0xa1a10004U;
    __Vtask_mc_tb__DOT__expect_data__got_300 = vlSelfRef.mc_tb__DOT__last_rd0;
    if ((__Vtask_mc_tb__DOT__expect_data__got_300 == __Vtask_mc_tb__DOT__expect_data__exp_301)) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        VL_WRITEF_NX("   PASS %0s : data=%h\n",2, '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_302.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_300);
        ++(vlSelf->__Vcoverage[1605]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                     , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_302.data()
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__got_300
                     , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_301);
        ++(vlSelf->__Vcoverage[1606]);
    }
    ++(vlSelf->__Vcoverage[1607]);
    VL_ASSIGN_W(640, __Vtask_mc_tb__DOT__start_test__name_304, Vmc_tb__ConstPool__CONST_36);
    __Vtask_mc_tb__DOT__start_test__n_303 = 0x0000000bU;
    VL_WRITEF_NX("\n==== T%0d: %0s ====   (starts at %0d ns)\n",3
                 , '~',32,__Vtask_mc_tb__DOT__start_test__n_303
                 , '#',640,__Vtask_mc_tb__DOT__start_test__name_304.data()
                 , '#',64,VL_TIME_UNITED_Q(1000));
    ++(vlSelf->__Vcoverage[406]);
    vlSelfRef.mc_tb__DOT__probe_which = 0U;
    vlSelfRef.mc_tb__DOT__probe_addr = 0x00000120U;
    __Vtask_mc_tb__DOT__core0_write__d_306 = 0xbeef0001U;
    __Vtask_mc_tb__DOT__core0_write__a_305 = 0x00000120U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_305;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_306;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     159);
    vlSelfRef.mc_tb__DOT__t_req0 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu0_req_addr = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu0_req_wdata = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_heab70390__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_0.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_heab70390__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_0.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         160);
    }
    vlSelfRef.mc_tb__DOT__cpu0_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req0))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     163);
    ++(vlSelf->__Vcoverage[1611]);
    __Vtask_mc_tb__DOT__core1_write__d_308 = 0xbeef0002U;
    __Vtask_mc_tb__DOT__core1_write__a_307 = 0x00000120U;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_307;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_308;
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     178);
    vlSelfRef.mc_tb__DOT__t_req1 = (::IData)(VL_TIME_UNITED_Q(1000));
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_we = 1U;
    vlSelfRef.mc_tb__DOT__cpu1_req_addr = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a;
    vlSelfRef.mc_tb__DOT__cpu1_req_wdata = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    while ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid)))) {
        Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(vlSelf, 
                                                     "@( mc_tb.dut.u_l1_1.cpu_response_valid)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h0b885b0a__0.trigger(1U, 
                                                                         nullptr, 
                                                                         "@( mc_tb.dut.u_l1_1.cpu_response_valid)", 
                                                                         "tb/mc_tb.v", 
                                                                         179);
    }
    vlSelfRef.mc_tb__DOT__cpu1_req_valid = 0U;
    vlSelfRef.mc_tb__DOT__gold[(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a 
                                               >> 2U))] 
        = vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d;
    VL_WRITEF_NX("[%0t] >> CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles\n",6, 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a
                 , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit)
                 , '#',32,vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d
                 , '#',64,VL_DIV_QQQ(64, ((::QData)(VL_TIME_UNITED_Q(1000)) 
                                          - (::QData)((::IData)(vlSelfRef.mc_tb__DOT__t_req1))), 0x000000000000000aULL));
    Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                 "@(negedge mc_tb.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge mc_tb.clk)", 
                                                                     "tb/mc_tb.v", 
                                                                     182);
    ++(vlSelf->__Vcoverage[1615]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_312, Vmc_tb__ConstPool__CONST_37);
    __Vtask_mc_tb__DOT__expect_state__exp_311 = 0U;
    __Vtask_mc_tb__DOT__expect_state__addr_310 = 0x00000120U;
    __Vtask_mc_tb__DOT__expect_state__core_309 = 0U;
    __Vilp17 = 0U;
    do {
        __Vtask_mc_tb__DOT__expect_state_d__lbl_317[__Vilp17] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_312
            [__Vilp17];
        __Vilp17 = ((::IData)(1U) + __Vilp17);
    } while ((0x00000041U > __Vilp17));
    __Vtask_mc_tb__DOT__expect_state_d__exp_316 = __Vtask_mc_tb__DOT__expect_state__exp_311;
    __Vtask_mc_tb__DOT__expect_state_d__addr_315 = __Vtask_mc_tb__DOT__expect_state__addr_310;
    __Vtask_mc_tb__DOT__expect_state_d__core_314 = __Vtask_mc_tb__DOT__expect_state__core_309;
    __Vtask_mc_tb__DOT__expect_state_d__which_313 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_181 = __Vtask_mc_tb__DOT__expect_state_d__addr_315;
    __Vfunc_mc_tb__DOT__get_state_d__core_180 = __Vtask_mc_tb__DOT__expect_state_d__core_314;
    __Vfunc_mc_tb__DOT__get_state_d__which_179 = __Vtask_mc_tb__DOT__expect_state_d__which_313;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_181 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_181 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 = 0U;
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (0U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if (((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_179) 
           & (1U == __Vfunc_mc_tb__DOT__get_state_d__core_180)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1641]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1642]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                            << 1U)) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                             << 1U))))))) {
        ++(vlSelf->__Vcoverage[1643]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__core_180)) {
        ++(vlSelf->__Vcoverage[1644]);
    }
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_179)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got 
        = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_178;
    if (((::IData)(vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got) 
         == (::IData)(__Vtask_mc_tb__DOT__expect_state_d__exp_316))) {
        vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__pass_cnt);
        __Vfunc_mc_tb__DOT__sname__st_183 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_183))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_183))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_182 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_182 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_183))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_182 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_182 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_320 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_182;
        VL_WRITEF_NX("   PASS %0s : core%0d %h = %s\n",4
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_317.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_314
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_315
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_0__sname_320));
        ++(vlSelf->__Vcoverage[1661]);
    } else {
        vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                          + vlSelfRef.mc_tb__DOT__fail_cnt);
        __Vfunc_mc_tb__DOT__sname__st_185 = vlSelfRef.mc_tb__DOT__expect_state_d__Vstatic__got;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_185))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_185))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_184 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_184 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_185))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_184 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_184 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_319 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_184;
        __Vfunc_mc_tb__DOT__sname__st_187 = __Vtask_mc_tb__DOT__expect_state_d__exp_316;
        if ((2U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_187))) {
            if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_187))) {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_186 = 0x004dU;
                ++(vlSelf->__Vcoverage[1659]);
            } else {
                __Vfunc_mc_tb__DOT__sname__Vfuncout_186 = 0x0045U;
                ++(vlSelf->__Vcoverage[1658]);
            }
        } else if ((1U & (::IData)(__Vfunc_mc_tb__DOT__sname__st_187))) {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_186 = 0x0053U;
            ++(vlSelf->__Vcoverage[1657]);
        } else {
            __Vfunc_mc_tb__DOT__sname__Vfuncout_186 = 0x0049U;
            ++(vlSelf->__Vcoverage[1656]);
        }
        ++(vlSelf->__Vcoverage[1660]);
        __Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_318 
            = __Vfunc_mc_tb__DOT__sname__Vfuncout_186;
        VL_WRITEF_NX("   FAIL %0s : core%0d %h = %s (expected %s)\n",5
                     , '#',2049,__Vtask_mc_tb__DOT__expect_state_d__lbl_317.data()
                     , '~',32,__Vtask_mc_tb__DOT__expect_state_d__core_314
                     , '#',32,__Vtask_mc_tb__DOT__expect_state_d__addr_315
                     , '#',9,(::IData)(__Vtask_mc_tb__DOT__expect_state_d____VlefCall_1__sname_319)
                     , '#',9,__Vtask_mc_tb__DOT__expect_state_d____VlefCall_2__sname_318);
        ++(vlSelf->__Vcoverage[1662]);
    }
    ++(vlSelf->__Vcoverage[1663]);
    ++(vlSelf->__Vcoverage[1664]);
    VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_state__lbl_324, Vmc_tb__ConstPool__CONST_38);
    __Vtask_mc_tb__DOT__expect_state__exp_323 = 3U;
    __Vtask_mc_tb__DOT__expect_state__addr_322 = 0x00000120U;
    __Vtask_mc_tb__DOT__expect_state__core_321 = 1U;
    __Vilp18 = 0U;
    do {
        vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__lbl_329[__Vilp18] 
            = __Vtask_mc_tb__DOT__expect_state__lbl_324
            [__Vilp18];
        __Vilp18 = ((::IData)(1U) + __Vilp18);
    } while ((0x00000041U > __Vilp18));
    vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__exp_328 
        = __Vtask_mc_tb__DOT__expect_state__exp_323;
    vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__addr_327 
        = __Vtask_mc_tb__DOT__expect_state__addr_322;
    vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__core_326 
        = __Vtask_mc_tb__DOT__expect_state__core_321;
    __Vtask_mc_tb__DOT__expect_state_d__which_325 = 0U;
    __Vfunc_mc_tb__DOT__get_state_d__addr_191 = vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__addr_327;
    vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190 
        = vlSelfRef.__Vtask_mc_tb__DOT__expect_state_d__core_326;
    vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189 
        = __Vtask_mc_tb__DOT__expect_state_d__which_325;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_191 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_191 
           >> 9U);
    vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__Vfuncout_188 = 0U;
    if (((((0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__Vfuncout_188 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    if (((((0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__Vfuncout_188 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    if (((((1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__Vfuncout_188 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    if (((((1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__Vfuncout_188 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
    }
    if (((((0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1620]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1621]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1622]);
    }
    if ((0U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) {
        ++(vlSelf->__Vcoverage[1623]);
    }
    if ((0U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if (((((0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1627]);
    }
    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1628]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1629]);
    }
    if ((1U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) {
        ++(vlSelf->__Vcoverage[1630]);
    }
    if ((0U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if (((((1U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189) 
           & (0U == vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        ++(vlSelf->__Vcoverage[1634]);
    }
    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
         [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
         != vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg)) {
        ++(vlSelf->__Vcoverage[1635]);
    }
    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                          >> 4U))] >> (0x0000001fU 
                                       & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                          << 1U)))))) {
        ++(vlSelf->__Vcoverage[1636]);
    }
    if ((0U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__core_190)) {
        ++(vlSelf->__Vcoverage[1637]);
    }
    if ((1U != vlSelfRef.__Vfunc_mc_tb__DOT__get_state_d__which_189)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    co_return;
}
