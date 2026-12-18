// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmc_tb.h for the primary calling header

#include "Vmc_tb__pch.h"

void Vmc_tb___024root____VbeforeTrig_hd61c9305__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);
void Vmc_tb___024root____VbeforeTrig_h0b885b0a__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);
extern const ::VlWide<65>/*2079:0*/ Vmc_tb__ConstPool__CONST_4;

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_3__1(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_3__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_3__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_read__a_466;
    __Vtask_mc_tb__DOT__core1_read__a_466 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__got_467;
    __Vtask_mc_tb__DOT__expect_data__got_467 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__expect_data__exp_468;
    __Vtask_mc_tb__DOT__expect_data__exp_468 = 0;
    ::VlWide<65>/*2048:0*/ __Vtask_mc_tb__DOT__expect_data__lbl_469;
    VL_ZERO_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_469);
    // Body
    __Vtask_mc_tb__DOT__core1_read__a_466 = ((::IData)(0x00000140U) 
                                             + (vlSelfRef.mc_tb__DOT__d 
                                                << 2U));
    vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a = __Vtask_mc_tb__DOT__core1_read__a_466;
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
        VL_ASSIGN_W(2049, __Vtask_mc_tb__DOT__expect_data__lbl_469, Vmc_tb__ConstPool__CONST_4);
        __Vtask_mc_tb__DOT__expect_data__exp_468 = vlSelfRef.mc_tb__DOT__gold
            [(0x00003fffU & (vlSelfRef.mc_tb__DOT__core1_read__Vstatic__a 
                             >> 2U))];
        __Vtask_mc_tb__DOT__expect_data__got_467 = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata;
        if ((__Vtask_mc_tb__DOT__expect_data__got_467 
             == __Vtask_mc_tb__DOT__expect_data__exp_468)) {
            vlSelfRef.mc_tb__DOT__pass_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__pass_cnt);
            VL_WRITEF_NX("   PASS %0s : data=%h\n",2
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_469.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_467);
            ++(vlSelf->__Vcoverage[1605]);
        } else {
            vlSelfRef.mc_tb__DOT__fail_cnt = ((::IData)(1U) 
                                              + vlSelfRef.mc_tb__DOT__fail_cnt);
            VL_WRITEF_NX("   FAIL %0s : data=%h (expected %h)\n",3
                         , '#',2049,__Vtask_mc_tb__DOT__expect_data__lbl_469.data()
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__got_467
                         , '#',32,__Vtask_mc_tb__DOT__expect_data__exp_468);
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
    __Vfork_3__sync.done("tb/mc_tb.v", 451);
    co_return;
}

void Vmc_tb___024root____VbeforeTrig_heab70390__0(Vmc_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_3__0(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_3__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_3__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2;
    mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_464;
    __Vtask_mc_tb__DOT__core0_write__a_464 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_465;
    __Vtask_mc_tb__DOT__core0_write__d_465 = 0;
    // Body
    mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = vlSelfRef.mc_tb__DOT__d;
    while (VL_LTS_III(32, 0U, mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vmc_tb___024root____VbeforeTrig_hd61c9305__0(vlSelf, 
                                                     "@(negedge mc_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hd61c9305__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge mc_tb.clk)", 
                                                                         "tb/mc_tb.v", 
                                                                         450);
        mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (mc_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[1967]);
    }
    __Vtask_mc_tb__DOT__core0_write__d_465 = vlSelfRef.mc_tb__DOT__v_new;
    __Vtask_mc_tb__DOT__core0_write__a_464 = ((::IData)(0x00000140U) 
                                              + (vlSelfRef.mc_tb__DOT__d 
                                                 << 2U));
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_464;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_465;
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
    __Vfork_3__sync.done("tb/mc_tb.v", 450);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_2__1(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_2__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_2__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_443;
    __Vtask_mc_tb__DOT__core1_write__a_443 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_444;
    __Vtask_mc_tb__DOT__core1_write__d_444 = 0;
    // Body
    __Vtask_mc_tb__DOT__core1_write__d_444 = 0xd1d10015U;
    __Vtask_mc_tb__DOT__core1_write__a_443 = 0x00000128U;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_443;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_444;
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
    __Vfork_2__sync.done("tb/mc_tb.v", 429);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_2__0(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_2__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_2__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_441;
    __Vtask_mc_tb__DOT__core0_write__a_441 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_442;
    __Vtask_mc_tb__DOT__core0_write__d_442 = 0;
    // Body
    __Vtask_mc_tb__DOT__core0_write__d_442 = 0xd0d00015U;
    __Vtask_mc_tb__DOT__core0_write__a_441 = 0x00000128U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_441;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_442;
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
    __Vfork_2__sync.done("tb/mc_tb.v", 428);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_1__1(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_1__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_1__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__a_422;
    __Vtask_mc_tb__DOT__core1_write__a_422 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core1_write__d_423;
    __Vtask_mc_tb__DOT__core1_write__d_423 = 0;
    // Body
    __Vtask_mc_tb__DOT__core1_write__d_423 = 0xc1c10014U;
    __Vtask_mc_tb__DOT__core1_write__a_422 = 0x00000124U;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__a = __Vtask_mc_tb__DOT__core1_write__a_422;
    vlSelfRef.mc_tb__DOT__core1_write__Vstatic__d = __Vtask_mc_tb__DOT__core1_write__d_423;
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
    __Vfork_1__sync.done("tb/mc_tb.v", 416);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_1__0(Vmc_tb___024root* vlSelf, ::VlForkSync __Vfork_1__sync) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__1__1____Vfork_1__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__a_420;
    __Vtask_mc_tb__DOT__core0_write__a_420 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__core0_write__d_421;
    __Vtask_mc_tb__DOT__core0_write__d_421 = 0;
    // Body
    __Vtask_mc_tb__DOT__core0_write__d_421 = 0xc0c00014U;
    __Vtask_mc_tb__DOT__core0_write__a_420 = 0x00000124U;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__a = __Vtask_mc_tb__DOT__core0_write__a_420;
    vlSelfRef.mc_tb__DOT__core0_write__Vstatic__d = __Vtask_mc_tb__DOT__core0_write__d_421;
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
    __Vfork_1__sync.done("tb/mc_tb.v", 415);
    co_return;
}

VlCoroutine Vmc_tb___024root___eval_initial__TOP__Vtiming__2(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/mc_tb.v", 
                                                         93);
        vlSelfRef.mc_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__clk)));
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__clk)))) {
            ++(vlSelf->__Vcoverage[1404]);
        }
        if (vlSelfRef.mc_tb__DOT__clk) {
            ++(vlSelf->__Vcoverage[1405]);
        }
        ++(vlSelf->__Vcoverage[1406]);
    }
    co_return;
}

bool Vmc_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vmc_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vmc_tb___024root___act_comb__TOP__1(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___act_comb__TOP__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.mc_tb__DOT__rst_n) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2, vlSelfRef.mc_tb__DOT__rst_n, vlSelfRef.mc_tb__DOT____Vtogcov__rst_n);
        vlSelfRef.mc_tb__DOT____Vtogcov__rst_n = vlSelfRef.mc_tb__DOT__rst_n;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 4, vlSelfRef.mc_tb__DOT__cpu0_req_valid, vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_valid);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_valid 
            = vlSelfRef.mc_tb__DOT__cpu0_req_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6, vlSelfRef.mc_tb__DOT__cpu0_req_we, vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_we);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_we 
            = vlSelfRef.mc_tb__DOT__cpu0_req_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cpu0_req_addr 
                ^ vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 8, vlSelfRef.mc_tb__DOT__cpu0_req_addr, vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_addr);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_addr 
            = vlSelfRef.mc_tb__DOT__cpu0_req_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cpu0_req_wdata 
                ^ vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 72, vlSelfRef.mc_tb__DOT__cpu0_req_wdata, vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_wdata);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu0_req_wdata 
            = vlSelfRef.mc_tb__DOT__cpu0_req_wdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 204, vlSelfRef.mc_tb__DOT__cpu1_req_valid, vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_valid);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_valid 
            = vlSelfRef.mc_tb__DOT__cpu1_req_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 206, vlSelfRef.mc_tb__DOT__cpu1_req_we, vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_we);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_we 
            = vlSelfRef.mc_tb__DOT__cpu1_req_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cpu1_req_addr 
                ^ vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 208, vlSelfRef.mc_tb__DOT__cpu1_req_addr, vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_addr);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_addr 
            = vlSelfRef.mc_tb__DOT__cpu1_req_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cpu1_req_wdata 
                ^ vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 272, vlSelfRef.mc_tb__DOT__cpu1_req_wdata, vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_wdata);
        vlSelfRef.mc_tb__DOT____Vtogcov__cpu1_req_wdata 
            = vlSelfRef.mc_tb__DOT__cpu1_req_wdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cp0_v))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1003, vlSelfRef.mc_tb__DOT__cp0_v, vlSelfRef.mc_tb__DOT____Vtogcov__cp0_v);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp0_v = vlSelfRef.mc_tb__DOT__cp0_v;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cp0_we) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cp0_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1005, vlSelfRef.mc_tb__DOT__cp0_we, vlSelfRef.mc_tb__DOT____Vtogcov__cp0_we);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp0_we = vlSelfRef.mc_tb__DOT__cp0_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cp0_a ^ vlSelfRef.mc_tb__DOT____Vtogcov__cp0_a))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1007, vlSelfRef.mc_tb__DOT__cp0_a, vlSelfRef.mc_tb__DOT____Vtogcov__cp0_a);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp0_a = vlSelfRef.mc_tb__DOT__cp0_a;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cp0_d ^ vlSelfRef.mc_tb__DOT____Vtogcov__cp0_d))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1071, vlSelfRef.mc_tb__DOT__cp0_d, vlSelfRef.mc_tb__DOT____Vtogcov__cp0_d);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp0_d = vlSelfRef.mc_tb__DOT__cp0_d;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cp1_v))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1203, vlSelfRef.mc_tb__DOT__cp1_v, vlSelfRef.mc_tb__DOT____Vtogcov__cp1_v);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp1_v = vlSelfRef.mc_tb__DOT__cp1_v;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__cp1_we) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__cp1_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1205, vlSelfRef.mc_tb__DOT__cp1_we, vlSelfRef.mc_tb__DOT____Vtogcov__cp1_we);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp1_we = vlSelfRef.mc_tb__DOT__cp1_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cp1_a ^ vlSelfRef.mc_tb__DOT____Vtogcov__cp1_a))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1207, vlSelfRef.mc_tb__DOT__cp1_a, vlSelfRef.mc_tb__DOT____Vtogcov__cp1_a);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp1_a = vlSelfRef.mc_tb__DOT__cp1_a;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__cp1_d ^ vlSelfRef.mc_tb__DOT____Vtogcov__cp1_d))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1271, vlSelfRef.mc_tb__DOT__cp1_d, vlSelfRef.mc_tb__DOT____Vtogcov__cp1_d);
        vlSelfRef.mc_tb__DOT____Vtogcov__cp1_d = vlSelfRef.mc_tb__DOT__cp1_d;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__auto_chk) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__auto_chk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1410, vlSelfRef.mc_tb__DOT__auto_chk, vlSelfRef.mc_tb__DOT____Vtogcov__auto_chk);
        vlSelfRef.mc_tb__DOT____Vtogcov__auto_chk = vlSelfRef.mc_tb__DOT__auto_chk;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__last_rd0 ^ vlSelfRef.mc_tb__DOT____Vtogcov__last_rd0))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1412, vlSelfRef.mc_tb__DOT__last_rd0, vlSelfRef.mc_tb__DOT____Vtogcov__last_rd0);
        vlSelfRef.mc_tb__DOT____Vtogcov__last_rd0 = vlSelfRef.mc_tb__DOT__last_rd0;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__last_rd1 ^ vlSelfRef.mc_tb__DOT____Vtogcov__last_rd1))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1476, vlSelfRef.mc_tb__DOT__last_rd1, vlSelfRef.mc_tb__DOT____Vtogcov__last_rd1);
        vlSelfRef.mc_tb__DOT____Vtogcov__last_rd1 = vlSelfRef.mc_tb__DOT__last_rd1;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__last_hit0) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__last_hit0))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1540, vlSelfRef.mc_tb__DOT__last_hit0, vlSelfRef.mc_tb__DOT____Vtogcov__last_hit0);
        vlSelfRef.mc_tb__DOT____Vtogcov__last_hit0 
            = vlSelfRef.mc_tb__DOT__last_hit0;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__last_hit1) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__last_hit1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1542, vlSelfRef.mc_tb__DOT__last_hit1, vlSelfRef.mc_tb__DOT____Vtogcov__last_hit1);
        vlSelfRef.mc_tb__DOT____Vtogcov__last_hit1 
            = vlSelfRef.mc_tb__DOT__last_hit1;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__probe_addr ^ vlSelfRef.mc_tb__DOT____Vtogcov__probe_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1667, vlSelfRef.mc_tb__DOT__probe_addr, vlSelfRef.mc_tb__DOT____Vtogcov__probe_addr);
        vlSelfRef.mc_tb__DOT____Vtogcov__probe_addr 
            = vlSelfRef.mc_tb__DOT__probe_addr;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__l2f) ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l2f))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1748, vlSelfRef.mc_tb__DOT__l2f, vlSelfRef.mc_tb__DOT____Vtogcov__l2f);
        vlSelfRef.mc_tb__DOT____Vtogcov__l2f = vlSelfRef.mc_tb__DOT__l2f;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__l2d ^ vlSelfRef.mc_tb__DOT____Vtogcov__l2d))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1750, vlSelfRef.mc_tb__DOT__l2d, vlSelfRef.mc_tb__DOT____Vtogcov__l2d);
        vlSelfRef.mc_tb__DOT____Vtogcov__l2d = vlSelfRef.mc_tb__DOT__l2d;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__v_old ^ vlSelfRef.mc_tb__DOT____Vtogcov__v_old))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1814, vlSelfRef.mc_tb__DOT__v_old, vlSelfRef.mc_tb__DOT____Vtogcov__v_old);
        vlSelfRef.mc_tb__DOT____Vtogcov__v_old = vlSelfRef.mc_tb__DOT__v_old;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__v_new ^ vlSelfRef.mc_tb__DOT____Vtogcov__v_new))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 1878, vlSelfRef.mc_tb__DOT__v_new, vlSelfRef.mc_tb__DOT____Vtogcov__v_new);
        vlSelfRef.mc_tb__DOT____Vtogcov__v_new = vlSelfRef.mc_tb__DOT__v_new;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__st0) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__st0)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 1942, vlSelfRef.mc_tb__DOT__st0, vlSelfRef.mc_tb__DOT____Vtogcov__st0);
        vlSelfRef.mc_tb__DOT____Vtogcov__st0 = vlSelfRef.mc_tb__DOT__st0;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__st1) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__st1)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 1946, vlSelfRef.mc_tb__DOT__st1, vlSelfRef.mc_tb__DOT____Vtogcov__st1);
        vlSelfRef.mc_tb__DOT____Vtogcov__st1 = vlSelfRef.mc_tb__DOT__st1;
    }
}

void Vmc_tb___024root___act_sequent__TOP__0(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___act_sequent__TOP__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_1;
    __Vfunc_mc_tb__DOT__get_state_d__which_1 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_3;
    __Vfunc_mc_tb__DOT__get_state_d__addr_3 = 0;
    ::CData/*1:0*/ __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4;
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__which_5;
    __Vfunc_mc_tb__DOT__get_state_d__which_5 = 0;
    ::IData/*31:0*/ __Vfunc_mc_tb__DOT__get_state_d__addr_7;
    __Vfunc_mc_tb__DOT__get_state_d__addr_7 = 0;
    // Body
    __Vfunc_mc_tb__DOT__get_state_d__addr_3 = vlSelfRef.mc_tb__DOT__probe_addr;
    __Vfunc_mc_tb__DOT__get_state_d__which_1 = vlSelfRef.mc_tb__DOT__probe_which;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_3 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_3 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 = 0U;
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    ++(vlSelf->__Vcoverage[1626]);
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    ++(vlSelf->__Vcoverage[1640]);
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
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
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1624]);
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
    ++(vlSelf->__Vcoverage[1630]);
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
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
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1638]);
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
    ++(vlSelf->__Vcoverage[1644]);
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1618]);
    } else {
        ++(vlSelf->__Vcoverage[1619]);
    }
    ++(vlSelf->__Vcoverage[1626]);
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1632]);
    } else {
        ++(vlSelf->__Vcoverage[1633]);
    }
    ++(vlSelf->__Vcoverage[1640]);
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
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
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1624]);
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
    ++(vlSelf->__Vcoverage[1630]);
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1631]);
    }
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_1) 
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
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1638]);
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
    ++(vlSelf->__Vcoverage[1644]);
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_1)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__probe_mesi0 = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_0;
    __Vfunc_mc_tb__DOT__get_state_d__addr_7 = vlSelfRef.mc_tb__DOT__probe_addr;
    __Vfunc_mc_tb__DOT__get_state_d__which_5 = vlSelfRef.mc_tb__DOT__probe_which;
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx 
        = (0x0000007fU & (__Vfunc_mc_tb__DOT__get_state_d__addr_7 
                          >> 2U));
    vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg 
        = (__Vfunc_mc_tb__DOT__get_state_d__addr_7 
           >> 9U);
    __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 = 0U;
    ++(vlSelf->__Vcoverage[1619]);
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    ++(vlSelf->__Vcoverage[1633]);
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                     >> 4U))] >> (0x0000001fU & ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U)))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][0U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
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
    ++(vlSelf->__Vcoverage[1623]);
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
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
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1631]);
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
    ++(vlSelf->__Vcoverage[1637]);
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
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
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1619]);
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1625]);
    } else {
        ++(vlSelf->__Vcoverage[1626]);
    }
    ++(vlSelf->__Vcoverage[1633]);
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
             [(7U & (((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                       << 1U)) >> 5U))] 
             >> (0x0000001fU & ((::IData)(1U) + ((::IData)(vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx) 
                                                 << 1U))))) 
         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U] 
            == vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__tg))) {
        __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
            [vlSelfRef.mc_tb__DOT__get_state_d__Vstatic__idx][1U];
        ++(vlSelf->__Vcoverage[1639]);
    } else {
        ++(vlSelf->__Vcoverage[1640]);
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
    ++(vlSelf->__Vcoverage[1623]);
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1624]);
    }
    if ((((0U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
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
    if ((0U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1631]);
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
    ++(vlSelf->__Vcoverage[1637]);
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1638]);
    }
    if ((((1U == __Vfunc_mc_tb__DOT__get_state_d__which_5) 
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
    if ((1U != __Vfunc_mc_tb__DOT__get_state_d__which_5)) {
        ++(vlSelf->__Vcoverage[1645]);
    }
    ++(vlSelf->__Vcoverage[1646]);
    ++(vlSelf->__Vcoverage[1647]);
    vlSelfRef.mc_tb__DOT__probe_mesi1 = __Vfunc_mc_tb__DOT__get_state_d__Vfuncout_4;
    ++(vlSelf->__Vcoverage[1742]);
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__probe_mesi0) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi0)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 1732, vlSelfRef.mc_tb__DOT__probe_mesi0, vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi0);
        vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi0 
            = vlSelfRef.mc_tb__DOT__probe_mesi0;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__probe_mesi1) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi1)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 1737, vlSelfRef.mc_tb__DOT__probe_mesi1, vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi1);
        vlSelfRef.mc_tb__DOT____Vtogcov__probe_mesi1 
            = vlSelfRef.mc_tb__DOT__probe_mesi1;
    }
}

void Vmc_tb___024root___nba_sequent__TOP__0(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___nba_sequent__TOP__0\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    ++(vlSelf->__Vcoverage[1601]);
    if ((0x0bU >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
        vlSelfRef.mc_tb__DOT__bus_seen[vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state] = 1U;
    }
    if ((0x0bU >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
        vlSelfRef.mc_tb__DOT__bus_seen[vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state] = 1U;
    }
    if ((0x0eU >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
        vlSelfRef.mc_tb__DOT__l1_seen[vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state] = 1U;
    }
    if ((0x0eU >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
        vlSelfRef.mc_tb__DOT__l1_seen[vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state] = 1U;
    }
    if ((0x0eU >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
        vlSelfRef.mc_tb__DOT__l1_seen[vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state] = 1U;
    }
    if ((0x0eU >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
        vlSelfRef.mc_tb__DOT__l1_seen[vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state] = 1U;
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[0U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__0__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1574, vlSelfRef.mc_tb__DOT__bus_seen[0U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__0__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__0__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[0U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[1U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__1__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1576, vlSelfRef.mc_tb__DOT__bus_seen[1U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__1__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__1__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[1U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[2U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__2__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1578, vlSelfRef.mc_tb__DOT__bus_seen[2U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__2__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__2__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[2U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[3U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__3__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1580, vlSelfRef.mc_tb__DOT__bus_seen[3U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__3__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__3__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[3U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[4U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__4__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1582, vlSelfRef.mc_tb__DOT__bus_seen[4U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__4__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__4__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[4U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[5U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__5__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1584, vlSelfRef.mc_tb__DOT__bus_seen[5U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__5__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__5__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[5U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[6U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__6__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1586, vlSelfRef.mc_tb__DOT__bus_seen[6U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__6__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__6__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[6U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[7U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__7__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1588, vlSelfRef.mc_tb__DOT__bus_seen[7U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__7__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__7__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[7U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[8U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__8__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1590, vlSelfRef.mc_tb__DOT__bus_seen[8U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__8__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__8__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[8U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[9U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__9__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1592, vlSelfRef.mc_tb__DOT__bus_seen[9U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__9__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__9__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[9U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[10U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__10__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1594, vlSelfRef.mc_tb__DOT__bus_seen[10U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__10__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__10__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[10U];
    }
    if ((vlSelfRef.mc_tb__DOT__bus_seen[11U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__11__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1596, vlSelfRef.mc_tb__DOT__bus_seen[11U], vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__11__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__bus_seen__BRA__11__KET__ 
            = vlSelfRef.mc_tb__DOT__bus_seen[11U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[0U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__0__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1544, vlSelfRef.mc_tb__DOT__l1_seen[0U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__0__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__0__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[0U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[1U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__1__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1546, vlSelfRef.mc_tb__DOT__l1_seen[1U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__1__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__1__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[1U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[2U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__2__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1548, vlSelfRef.mc_tb__DOT__l1_seen[2U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__2__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__2__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[2U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[3U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__3__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1550, vlSelfRef.mc_tb__DOT__l1_seen[3U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__3__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__3__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[3U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[4U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__4__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1552, vlSelfRef.mc_tb__DOT__l1_seen[4U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__4__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__4__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[4U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[5U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__5__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1554, vlSelfRef.mc_tb__DOT__l1_seen[5U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__5__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__5__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[5U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[6U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__6__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1556, vlSelfRef.mc_tb__DOT__l1_seen[6U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__6__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__6__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[6U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[7U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__7__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1558, vlSelfRef.mc_tb__DOT__l1_seen[7U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__7__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__7__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[7U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[8U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__8__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1560, vlSelfRef.mc_tb__DOT__l1_seen[8U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__8__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__8__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[8U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[9U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__9__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1562, vlSelfRef.mc_tb__DOT__l1_seen[9U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__9__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__9__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[9U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[10U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__10__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1564, vlSelfRef.mc_tb__DOT__l1_seen[10U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__10__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__10__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[10U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[11U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__11__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1566, vlSelfRef.mc_tb__DOT__l1_seen[11U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__11__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__11__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[11U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[12U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__12__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1568, vlSelfRef.mc_tb__DOT__l1_seen[12U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__12__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__12__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[12U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[13U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__13__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1570, vlSelfRef.mc_tb__DOT__l1_seen[13U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__13__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__13__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[13U];
    }
    if ((vlSelfRef.mc_tb__DOT__l1_seen[14U] ^ (::IData)(vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__14__KET__))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 1572, vlSelfRef.mc_tb__DOT__l1_seen[14U], vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__14__KET__);
        vlSelfRef.mc_tb__DOT____Vtogcov__l1_seen__BRA__14__KET__ 
            = vlSelfRef.mc_tb__DOT__l1_seen[14U];
    }
}

extern const ::VlWide<64>/*2047:0*/ Vmc_tb__ConstPool__CONST_91;
extern const ::VlWide<8>/*255:0*/ Vmc_tb__ConstPool__CONST_90;

void Vmc_tb___024root___nba_sequent__TOP__1(Vmc_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_tb___024root___nba_sequent__TOP__1\n"); );
    Vmc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_636;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_636 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_637;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_637 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_640;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_640 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_641;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_641 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_642;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_642 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_644;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_644 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_645;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_645 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_646;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_646 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_648;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_648 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_649;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_649 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_652;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_652 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_653;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_653 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_656;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_656 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_657;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_657 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_660;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_660 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_661;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_661 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_662;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_662 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_664;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_664 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_665;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_665 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_668;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_668 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_669;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_669 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_670;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_670 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_672;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_672 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_673;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_673 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_674;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_674 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_676;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_676 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_677;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_677 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_680;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_680 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_681;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_681 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_684;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_684 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_685;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_685 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_688;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_688 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_689;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_689 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_690;
    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_690 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692;
    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693;
    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694;
    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695;
    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_696;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_696 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_697;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_697 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_700;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_700 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_701;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_701 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_702;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_702 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_704;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_704 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_705;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_705 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_706;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_706 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_708;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_708 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_709;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_709 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_712;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_712 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_713;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_713 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_716;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_716 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_717;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_717 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_720;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_720 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_721;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_721 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_722;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_722 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_724;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_724 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_725;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_725 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_728;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_728 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_729;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_729 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_730;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_730 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_732;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_732 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_733;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_733 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_734;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_734 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_736;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_736 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_737;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_737 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_740;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_740 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_741;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_741 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_744;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_744 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_745;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_745 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_748;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_748 = 0;
    ::IData/*31:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_749;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_749 = 0;
    ::CData/*1:0*/ __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_750;
    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_750 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we_14;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we_14 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr_15;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr_15 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata_16;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata_16 = 0;
    ::CData/*3:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched_26;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched_26 = 0;
    ::VlWide<64>/*2047:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27;
    VL_ZERO_W(2048, __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27);
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata_28;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata_28 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30 = 0;
    ::CData/*3:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata_34;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata_34 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata_36;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata_36 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 = 0;
    ::CData/*1:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd_46;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd_46 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr_47;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr_47 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62 = 0;
    ::CData/*3:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr_93;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr_93 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98 = 0;
    ::CData/*3:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr_129;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr_129 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we_144;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we_144 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr_145;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr_145 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata_146;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata_146 = 0;
    ::CData/*3:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__fetched_156;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__fetched_156 = 0;
    ::VlWide<64>/*2047:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157;
    VL_ZERO_W(2048, __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157);
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata_158;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata_158 = 0;
    ::IData/*31:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168;
    __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 = 0;
    ::CData/*0:0*/ __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180;
    __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_260;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_260 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_261;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_261 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_262;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_262 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_263;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_263 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_264;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_264 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_265;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_265 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_266;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_266 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_267;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_267 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_268;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_268 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_269;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_269 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_270;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_270 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_271;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_271 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_272;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_272 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_273;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_273 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_274;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_274 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_275;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_275 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_276;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_276 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_277;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_277 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_278;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_278 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_279;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_279 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_280;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_280 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_281;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_281 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_282;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_282 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_283;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_283 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_284;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_284 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_285;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_285 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_286;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_286 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_287;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_287 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_288;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_288 = 0;
    ::IData/*20:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_289;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_289 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_290;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_290 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_291;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_291 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_292;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_292 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_293;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_293 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_294;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_294 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_295;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_295 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_296;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_296 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_297;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_297 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_298;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_298 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_299;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_299 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_300;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_300 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_301;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_301 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_302;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_302 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_303;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_303 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_304;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_304 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_305;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_305 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_306;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_306 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_307;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_307 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_308;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_308 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_309;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_309 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_310;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_310 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_311;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_311 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_312;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_312 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_313;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_313 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_314;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_314 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_315;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_315 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_316;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_316 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_317;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_317 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_318;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_318 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_319;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_319 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_320;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_320 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_321;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_321 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_322;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_322 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_329;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_329 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_330;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_330 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_332;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_332 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_333;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_333 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_345;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_345 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_346;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_346 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_347;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_347 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_348;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_348 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_350;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_350 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_351;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_351 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_364;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_364 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_365;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_365 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_366;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_366 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_367;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_367 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_368;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_368 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_370;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_370 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_371;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_371 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_380;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_380 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_381;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_381 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_384;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_384 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_385;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_385 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_386;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_386 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_387;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_387 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_388;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_388 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_389;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_389 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_394;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_394 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_395;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_395 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_396;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_396 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_400;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_400 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_401;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_401 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_402;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_402 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_403;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_403 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_404;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_404 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_405;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_405 = 0;
    ::CData/*0:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_418;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_418 = 0;
    ::CData/*6:0*/ __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_419;
    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_419 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_436;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_436 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_437;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_437 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_456;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_456 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_457;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_457 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_470;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_470 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_471;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_471 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_472;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_472 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_486;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_486 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_487;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_487 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_488;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_488 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_489;
    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_489 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_490;
    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_490 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_491;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_491 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_492;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_492 = 0;
    ::SData/*13:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_493;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_493 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_494;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_494 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_495;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_495 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_496;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_496 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_497;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_497 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_498;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_498 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_499;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_499 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_500;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_500 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_501;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_501 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_502;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_502 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_503;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_503 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_504;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_504 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_505;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_505 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_506;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_506 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_507;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_507 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_508;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_508 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_509;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_509 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_510;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_510 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_511;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_511 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_512;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_512 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_513;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_513 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_514;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_514 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_515;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_515 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_516;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_516 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_517;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_517 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_518;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_518 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_519;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_519 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_520;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_520 = 0;
    ::IData/*20:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_521;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_521 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_522;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_522 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_523;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_523 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_524;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_524 = 0;
    ::IData/*31:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_525;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_525 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_526;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_526 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_527;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_527 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_528;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_528 = 0;
    ::CData/*0:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_529;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_529 = 0;
    ::CData/*1:0*/ __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_530;
    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_530 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_531;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_531 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_532;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_532 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_533;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_533 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_534;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_534 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_535;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_535 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_536;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_536 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_537;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_537 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_538;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_538 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_539;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_539 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_540;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_540 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_541;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_541 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_542;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_542 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_543;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_543 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_544;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_544 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_545;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_545 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_546;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_546 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_547;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_547 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_548;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_548 = 0;
    ::CData/*7:0*/ __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_549;
    __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_549 = 0;
    ::SData/*8:0*/ __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_550;
    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_550 = 0;
    ::CData/*0:0*/ __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_551;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_551 = 0;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    // Body
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped_202 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit_212 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped_238 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit_248 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken;
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[0U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[0U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[1U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[1U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[2U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[2U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[3U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[3U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[4U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[4U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[5U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[5U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[6U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[6U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[7U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits[7U];
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken;
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[0U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[0U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[1U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[1U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[2U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[2U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[3U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[3U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[4U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[4U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[5U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[5U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[6U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[6U];
    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[7U] 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits[7U];
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken_192 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[0U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[0U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[1U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[1U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[2U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[2U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[3U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[3U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[4U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[4U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[5U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[5U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[6U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[6U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[7U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits[7U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken_228 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[0U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[0U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[1U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[1U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[2U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[2U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[3U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[3U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[4U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[4U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[5U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[5U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[6U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[6U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[7U] 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits[7U];
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_340 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_359 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_426 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_445 = 0U;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr_93 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr_129 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_572 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_591 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_658 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_677 = 0U;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr_223 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr_259 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_393 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_479 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_625 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_711 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_325 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_328 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_336 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_355 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_375 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_399 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_411 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_414 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_422 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_441 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_461 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_485 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_557 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_560 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_568 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_587 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_607 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_631 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_643 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_646 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_654 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_673 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_693 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_717 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_386 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_402 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_405 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_472 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_488 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_491 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_618 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_634 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_637 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_704 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_720 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_723 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_389 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_475 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_621 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_707 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_322 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_396 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_408 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_482 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_554 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_628 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_640 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_714 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_344 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_363 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_430 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_449 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_576 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_595 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_662 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_681 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_379 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_465 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_611 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_697 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_435 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_455 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_581 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_601 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_667 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_687 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_417 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_563 = 0U;
    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_649 = 0U;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata_34 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata_36 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd_46 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner;
    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr_47 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr;
    __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid_159 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid_160 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_rdata_164 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_rdata;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared_165 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_rdata_166 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_rdata;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared_167 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd_176 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd;
    __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner;
    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr_177 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr;
    __Vilp1 = 0U;
    do {
        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27[__Vilp1] 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x00000040U > __Vilp1));
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we_14 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata_16 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched_26 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_292 = 0U;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata_28 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata;
    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr_15 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_266 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_296 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_270 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_273 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_275 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_278 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_280 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_283 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_285 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_288 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_301 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_304 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_306 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_309 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_311 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_314 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_316 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_319 = 0U;
    __Vilp2 = 0U;
    do {
        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157[__Vilp2] 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x00000040U > __Vilp2));
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we_144 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata_146 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__fetched_156 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_524 = 0U;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata_158 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata;
    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr_145 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_498 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_528 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_502 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_505 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_507 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_510 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_512 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_515 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_517 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_520 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_533 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_536 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_538 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_541 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_543 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_546 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_548 = 0U;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_551 = 0U;
    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_262 = 0U;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy;
    __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4 
        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata;
    __Vdly_Set__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_494 = 0U;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy;
    __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134 
        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata;
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0 = 0U;
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy) {
            if ((1U < vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count)) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count 
                    = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count 
                       - (::IData)(1U));
                ++(vlSelf->__Vcoverage[3255]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[3247]);
                    __Vdly_Val__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_260 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata;
                    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_261 
                        = (0x00003fffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                                          >> 2U));
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_262 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[3248]);
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_accesses 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_accesses);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[3251]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[3252]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory
                        [(0x00003fffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                                         >> 2U))];
                }
                __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0 = 1U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3 = 0U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____VlemCond_0;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_writes 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_writes);
                    ++(vlSelf->__Vcoverage[3253]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_reads 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_reads);
                    ++(vlSelf->__Vcoverage[3254]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[3249]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write)))) {
                    ++(vlSelf->__Vcoverage[3250]);
                }
                ++(vlSelf->__Vcoverage[3256]);
            }
            ++(vlSelf->__Vcoverage[3258]);
        } else {
            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count = 0x00000064U;
                if (VL_UNLIKELY(((0x00010000U <= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_out_of_range 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_out_of_range);
                    VL_WRITEF_NX("[%0t] MEMORY WARNING: address %h is outside the 65536-byte main memory (it wraps around)\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr);
                    ++(vlSelf->__Vcoverage[3243]);
                } else {
                    ++(vlSelf->__Vcoverage[3244]);
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_wdata;
                __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3 = 1U;
                ++(vlSelf->__Vcoverage[3245]);
            } else {
                ++(vlSelf->__Vcoverage[3246]);
            }
            ++(vlSelf->__Vcoverage[3257]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy)))) {
            ++(vlSelf->__Vcoverage[3259]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy) {
            ++(vlSelf->__Vcoverage[3260]);
        }
        ++(vlSelf->__Vcoverage[3262]);
    } else {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_out_of_range = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_accesses = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_reads = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_writes = 0U;
        ++(vlSelf->__Vcoverage[3261]);
        __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4 = 0U;
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[3263]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[3264]);
    }
    ++(vlSelf->__Vcoverage[3265]);
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130 = 0U;
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy) {
            if ((1U < vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count)) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count 
                    = (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count 
                       - (::IData)(1U));
                ++(vlSelf->__Vcoverage[10672]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[10664]);
                    __Vdly_Val__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_492 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata;
                    __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_493 
                        = (0x00003fffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                                          >> 2U));
                    __Vdly_Set__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_494 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[10665]);
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_accesses 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_accesses);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[10668]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[10669]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory
                        [(0x00003fffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                                         >> 2U))];
                }
                __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130 = 1U;
                __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133 = 0U;
                __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____VlemCond_0;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_writes 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_writes);
                    ++(vlSelf->__Vcoverage[10670]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_reads 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_reads);
                    ++(vlSelf->__Vcoverage[10671]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write) {
                    ++(vlSelf->__Vcoverage[10666]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write)))) {
                    ++(vlSelf->__Vcoverage[10667]);
                }
                ++(vlSelf->__Vcoverage[10673]);
            }
            ++(vlSelf->__Vcoverage[10675]);
        } else {
            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count = 0x00000064U;
                if (VL_UNLIKELY(((0x00010000U <= vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_out_of_range 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_out_of_range);
                    VL_WRITEF_NX("[%0t] MEMORY WARNING: address %h is outside the 65536-byte main memory (it wraps around)\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr);
                    ++(vlSelf->__Vcoverage[10660]);
                } else {
                    ++(vlSelf->__Vcoverage[10661]);
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_wdata;
                __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133 = 1U;
                ++(vlSelf->__Vcoverage[10662]);
            } else {
                ++(vlSelf->__Vcoverage[10663]);
            }
            ++(vlSelf->__Vcoverage[10674]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy)))) {
            ++(vlSelf->__Vcoverage[10676]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy) {
            ++(vlSelf->__Vcoverage[10677]);
        }
        ++(vlSelf->__Vcoverage[10679]);
    } else {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_out_of_range = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_accesses = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_reads = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_writes = 0U;
        ++(vlSelf->__Vcoverage[10678]);
        __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133 = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130 = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134 = 0U;
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[10680]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[10681]);
    }
    ++(vlSelf->__Vcoverage[10682]);
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_262) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_261] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_260;
    }
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy_3;
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_494) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory[__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_493] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_492;
    }
    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy 
        = __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy_133;
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__latency_count))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3019, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__latency_count);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__latency_count 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__latency_count;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__memory_busy))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3017, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__memory_busy);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__memory_busy 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__memory_busy;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_write))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3083, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_write);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_write 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_write;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3149, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_wdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_wdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3085, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_addr);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__pending_addr 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr;
    }
    if ((0U != (0x00003fffU & ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                                >> 2U) ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__widx))))) {
        VL_COV_TOGGLE_CHG_ST_I(14, vlSelf->__Vcoverage + 3213, 
                               (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                                >> 2U), vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__widx);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT____Vtogcov__widx 
            = (0x00003fffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__pending_addr 
                              >> 2U));
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid = 0U;
        if (((((((((0U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state)) 
                   | (1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
                  | (3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
                 | (4U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
                | (5U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
               | (6U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
              | (7U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) 
             | (2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state)))) {
            if ((0U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_req 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_req);
                    ++(vlSelf->__Vcoverage[3696]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we_14 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr_15 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata_16 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[3697]);
                }
                ++(vlSelf->__Vcoverage[3698]);
            } else if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way = 0U;
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                       >> 5U))] >> 
                      (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way = 0U;
                    ++(vlSelf->__Vcoverage[3699]);
                } else {
                    ++(vlSelf->__Vcoverage[3700]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(1U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(1U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[3701]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[3702]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[3703]);
                }
                ++(vlSelf->__Vcoverage[3704]);
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(1U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(1U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way = 1U;
                    ++(vlSelf->__Vcoverage[3699]);
                } else {
                    ++(vlSelf->__Vcoverage[3700]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(2U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(2U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][2U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[3701]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][2U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[3702]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[3703]);
                }
                ++(vlSelf->__Vcoverage[3704]);
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(2U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(2U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][2U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way = 2U;
                    ++(vlSelf->__Vcoverage[3699]);
                } else {
                    ++(vlSelf->__Vcoverage[3700]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(3U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(3U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][3U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[3701]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][3U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[3702]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[3703]);
                }
                ++(vlSelf->__Vcoverage[3704]);
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(3U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(3U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][3U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way = 3U;
                    ++(vlSelf->__Vcoverage[3699]);
                } else {
                    ++(vlSelf->__Vcoverage[3700]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(4U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(4U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[3701]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[3702]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(4U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(4U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[3703]);
                }
                ++(vlSelf->__Vcoverage[3704]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_hit 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[3705]);
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_263 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_264 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_265 
                            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_266 = 1U;
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_267 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_268 
                            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U));
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
                    } else {
                        ++(vlSelf->__Vcoverage[3706]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way];
                    }
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20 = 0x0000000aU;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 2U;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632 
                        = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U));
                    if ((0U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633)) {
                        ++(vlSelf->__Vcoverage[3693]);
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_269 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_270 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632) 
                                               >> 5U))] 
                              >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][0U]))) {
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_271 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][0U])));
                            __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_272 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_273 = 1U;
                            ++(vlSelf->__Vcoverage[3688]);
                        } else {
                            ++(vlSelf->__Vcoverage[3689]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632) 
                                               >> 5U))] 
                              >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][0U]))) {
                            ++(vlSelf->__Vcoverage[3690]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][0U])) {
                            ++(vlSelf->__Vcoverage[3691]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))))) {
                            ++(vlSelf->__Vcoverage[3692]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[3694]);
                    if ((1U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633)) {
                        ++(vlSelf->__Vcoverage[3693]);
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_274 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_275 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][1U]))) {
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_276 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][1U])));
                            __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_277 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_278 = 1U;
                            ++(vlSelf->__Vcoverage[3688]);
                        } else {
                            ++(vlSelf->__Vcoverage[3689]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][1U]))) {
                            ++(vlSelf->__Vcoverage[3690]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][1U])) {
                            ++(vlSelf->__Vcoverage[3691]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632))))))) {
                            ++(vlSelf->__Vcoverage[3692]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[3694]);
                    if ((2U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633)) {
                        ++(vlSelf->__Vcoverage[3693]);
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_279 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_280 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][2U]))) {
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_281 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][2U])));
                            __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_282 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_283 = 1U;
                            ++(vlSelf->__Vcoverage[3688]);
                        } else {
                            ++(vlSelf->__Vcoverage[3689]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][2U]))) {
                            ++(vlSelf->__Vcoverage[3690]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][2U])) {
                            ++(vlSelf->__Vcoverage[3691]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632))))))) {
                            ++(vlSelf->__Vcoverage[3692]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[3694]);
                    if ((3U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_633)) {
                        ++(vlSelf->__Vcoverage[3693]);
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_284 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_285 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][3U]))) {
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_286 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][3U])));
                            __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_287 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632);
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_288 = 1U;
                            ++(vlSelf->__Vcoverage[3688]);
                        } else {
                            ++(vlSelf->__Vcoverage[3689]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][3U]))) {
                            ++(vlSelf->__Vcoverage[3690]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)][3U])) {
                            ++(vlSelf->__Vcoverage[3691]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_632))))))) {
                            ++(vlSelf->__Vcoverage[3692]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[3694]);
                    ++(vlSelf->__Vcoverage[3695]);
                    ++(vlSelf->__Vcoverage[3725]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_miss);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 0U;
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                                >> 5U))] 
                               >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) {
                        ++(vlSelf->__Vcoverage[3708]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 0U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[3707]);
                    }
                    if ((1U & ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                                 >> 5U))] 
                                >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][0U];
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[3712]);
                    } else {
                        ++(vlSelf->__Vcoverage[3713]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 5U))] >> (0x0000001cU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[3709]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3710]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                                >> 5U))] 
                               >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) {
                        ++(vlSelf->__Vcoverage[3711]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                            >> 5U))] 
                           >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][0U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[3714]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3715]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][0U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[3716]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                                   >> 5U))] 
                                  >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) {
                        ++(vlSelf->__Vcoverage[3717]);
                    }
                    ++(vlSelf->__Vcoverage[3718]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[3707]);
                    } else {
                        ++(vlSelf->__Vcoverage[3708]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(1U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(1U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][1U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][1U];
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 1U;
                        ++(vlSelf->__Vcoverage[3712]);
                    } else {
                        ++(vlSelf->__Vcoverage[3713]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[3709]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3710]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(1U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(1U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[3711]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(1U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(1U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][1U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[3714]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3715]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][1U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[3716]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(1U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[3717]);
                    }
                    ++(vlSelf->__Vcoverage[3718]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 2U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[3707]);
                    } else {
                        ++(vlSelf->__Vcoverage[3708]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(2U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(2U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][2U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][2U];
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 2U;
                        ++(vlSelf->__Vcoverage[3712]);
                    } else {
                        ++(vlSelf->__Vcoverage[3713]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[3709]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3710]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(2U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(2U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[3711]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(2U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(2U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][2U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[3714]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3715]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][2U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[3716]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(2U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[3717]);
                    }
                    ++(vlSelf->__Vcoverage[3718]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(3U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 3U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[3707]);
                    } else {
                        ++(vlSelf->__Vcoverage[3708]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(3U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(3U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][3U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][3U];
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way = 3U;
                        ++(vlSelf->__Vcoverage[3712]);
                    } else {
                        ++(vlSelf->__Vcoverage[3713]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(3U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[3709]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3710]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(3U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(3U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[3711]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(3U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(3U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][3U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[3714]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[3715]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][3U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[3716]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(3U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[3717]);
                    }
                    ++(vlSelf->__Vcoverage[3718]);
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((0x000007fcU 
                                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[3721]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 3U;
                    } else if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[3719]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[3720]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 5U;
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((0x000007fcU 
                                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[3722]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr
                                           [(0x000001ffU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[3723]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000007fcU 
                                        & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[3724]);
                    }
                    ++(vlSelf->__Vcoverage[3726]);
                }
                ++(vlSelf->__Vcoverage[3727]);
            } else if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_wb);
                ++(vlSelf->__Vcoverage[3728]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way] 
                        << 0x0000000bU) | (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr));
                __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 4U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array
                    [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way];
            } else if ((4U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[3731]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_0 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[3732]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_0 = 5U;
                    }
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_0;
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[3729]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[3730]);
                    }
                    ++(vlSelf->__Vcoverage[3733]);
                } else {
                    ++(vlSelf->__Vcoverage[3734]);
                }
                ++(vlSelf->__Vcoverage[3735]);
            } else if ((5U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                ++(vlSelf->__Vcoverage[3736]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr;
                __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid) {
                    ++(vlSelf->__Vcoverage[3737]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched_26 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 7U;
                } else {
                    ++(vlSelf->__Vcoverage[3738]);
                }
                ++(vlSelf->__Vcoverage[3739]);
            } else if ((7U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_289 
                    = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                       >> 0x0000000bU);
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_290 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_291 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_292 = 1U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 8U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27[(0x0000003fU 
                                                                         & (((0x000007fcU 
                                                                              & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)) 
                                                                            >> 5U))] 
                    = (__Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27
                       [(0x0000003fU & (((0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                         + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)) 
                                        >> 5U))] | 
                       ((::IData)(1U) << (0x0000001fU 
                                          & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way)))));
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[3742]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[3743]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched;
                }
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_293 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_1;
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_294 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_295 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_296 = 1U;
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_297 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we;
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_298 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_299 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way;
                __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                if ((0U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635)) {
                    ++(vlSelf->__Vcoverage[3693]);
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_300 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_301 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634) 
                                           >> 5U))] 
                          >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][0U]))) {
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_302 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][0U])));
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_303 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_304 = 1U;
                        ++(vlSelf->__Vcoverage[3688]);
                    } else {
                        ++(vlSelf->__Vcoverage[3689]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634) 
                                           >> 5U))] 
                          >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][0U]))) {
                        ++(vlSelf->__Vcoverage[3690]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][0U])) {
                        ++(vlSelf->__Vcoverage[3691]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))))) {
                        ++(vlSelf->__Vcoverage[3692]);
                    }
                }
                ++(vlSelf->__Vcoverage[3694]);
                if ((1U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635)) {
                    ++(vlSelf->__Vcoverage[3693]);
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_305 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_306 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][1U]))) {
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_307 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][1U])));
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_308 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_309 = 1U;
                        ++(vlSelf->__Vcoverage[3688]);
                    } else {
                        ++(vlSelf->__Vcoverage[3689]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][1U]))) {
                        ++(vlSelf->__Vcoverage[3690]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][1U])) {
                        ++(vlSelf->__Vcoverage[3691]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(1U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634))))))) {
                        ++(vlSelf->__Vcoverage[3692]);
                    }
                }
                ++(vlSelf->__Vcoverage[3694]);
                if ((2U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635)) {
                    ++(vlSelf->__Vcoverage[3693]);
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_310 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_311 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][2U]))) {
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_312 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][2U])));
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_313 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_314 = 1U;
                        ++(vlSelf->__Vcoverage[3688]);
                    } else {
                        ++(vlSelf->__Vcoverage[3689]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][2U]))) {
                        ++(vlSelf->__Vcoverage[3690]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][2U])) {
                        ++(vlSelf->__Vcoverage[3691]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(2U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634))))))) {
                        ++(vlSelf->__Vcoverage[3692]);
                    }
                }
                ++(vlSelf->__Vcoverage[3694]);
                if ((3U == __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__way_i_635)) {
                    ++(vlSelf->__Vcoverage[3693]);
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_315 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_316 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][3U]))) {
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_317 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][3U])));
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_318 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634);
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_319 = 1U;
                        ++(vlSelf->__Vcoverage[3688]);
                    } else {
                        ++(vlSelf->__Vcoverage[3689]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][3U]))) {
                        ++(vlSelf->__Vcoverage[3690]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)][3U])) {
                        ++(vlSelf->__Vcoverage[3691]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(3U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(3U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dutp__DOT__u_l2__DOT__touch_way__set_i_634))))))) {
                        ++(vlSelf->__Vcoverage[3692]);
                    }
                }
                ++(vlSelf->__Vcoverage[3694]);
                ++(vlSelf->__Vcoverage[3695]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[3746]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[3747]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched;
                }
                __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____VlemCond_2;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[3740]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[3741]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[3744]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[3745]);
                }
                ++(vlSelf->__Vcoverage[3748]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt)) {
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20 
                        = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[3749]);
                } else {
                    ++(vlSelf->__Vcoverage[3750]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 8U;
                }
                ++(vlSelf->__Vcoverage[3751]);
            }
        } else if ((8U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state))) {
            ++(vlSelf->__Vcoverage[3752]);
            __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11 = 1U;
            __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata_28 
                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data;
            __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 0U;
        }
        ++(vlSelf->__Vcoverage[3754]);
    } else {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_req = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_wb = 0U;
        ++(vlSelf->__Vcoverage[3684]);
        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20 = 0U;
        VL_ASSIGN_W(2048, __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27, Vmc_tb__ConstPool__CONST_91);
        ++(vlSelf->__Vcoverage[3753]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[3755]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[3756]);
    }
    ++(vlSelf->__Vcoverage[3757]);
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__latency_count))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10436, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__latency_count);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__latency_count 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__latency_count;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__memory_busy))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10434, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__memory_busy);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__memory_busy 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__memory_busy;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_write))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10500, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_write);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_write 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_write;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10566, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_wdata);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_wdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10502, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_addr);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__pending_addr 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr;
    }
    if ((0U != (0x00003fffU & ((vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                                >> 2U) ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__widx))))) {
        VL_COV_TOGGLE_CHG_ST_I(14, vlSelf->__Vcoverage + 10630, 
                               (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                                >> 2U), vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__widx);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT____Vtogcov__widx 
            = (0x00003fffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__pending_addr 
                              >> 2U));
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid = 0U;
        if (((((((((0U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state)) 
                   | (1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
                  | (3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
                 | (4U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
                | (5U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
               | (6U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
              | (7U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) 
             | (2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state)))) {
            if ((0U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_req 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_req);
                    ++(vlSelf->__Vcoverage[11113]);
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we_144 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we;
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr_145 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr;
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata_146 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata;
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[11114]);
                }
                ++(vlSelf->__Vcoverage[11115]);
            } else if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way = 0U;
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                       >> 5U))] >> 
                      (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way = 0U;
                    ++(vlSelf->__Vcoverage[11116]);
                } else {
                    ++(vlSelf->__Vcoverage[11117]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(1U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(1U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[11118]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[11119]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[11120]);
                }
                ++(vlSelf->__Vcoverage[11121]);
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(1U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(1U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way = 1U;
                    ++(vlSelf->__Vcoverage[11116]);
                } else {
                    ++(vlSelf->__Vcoverage[11117]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(2U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(2U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][2U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[11118]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][2U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[11119]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[11120]);
                }
                ++(vlSelf->__Vcoverage[11121]);
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(2U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(2U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][2U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way = 2U;
                    ++(vlSelf->__Vcoverage[11116]);
                } else {
                    ++(vlSelf->__Vcoverage[11117]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(3U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(3U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][3U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[11118]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][3U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[11119]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[11120]);
                }
                ++(vlSelf->__Vcoverage[11121]);
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(3U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(3U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][3U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way = 3U;
                    ++(vlSelf->__Vcoverage[11116]);
                } else {
                    ++(vlSelf->__Vcoverage[11117]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                      [(0x0000003fU & (((::IData)(4U) 
                                        + (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                       >> 5U))] >> 
                      (0x0000001fU & ((::IData)(4U) 
                                      + (0x000007fcU 
                                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                            >> 0x0000000bU)))) {
                    ++(vlSelf->__Vcoverage[11118]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                     [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                         >> 0x0000000bU))) {
                    ++(vlSelf->__Vcoverage[11119]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(4U) 
                                                + (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(4U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                    ++(vlSelf->__Vcoverage[11120]);
                }
                ++(vlSelf->__Vcoverage[11121]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_hit 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[11122]);
                        __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_495 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
                        __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_496 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_497 
                            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_498 = 1U;
                        __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_499 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_500 
                            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U));
                        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
                    } else {
                        ++(vlSelf->__Vcoverage[11123]);
                        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way];
                    }
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150 = 0x0000000aU;
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 2U;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692 
                        = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U));
                    if ((0U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693)) {
                        ++(vlSelf->__Vcoverage[11110]);
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_501 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_502 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692) 
                                               >> 5U))] 
                              >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][0U]))) {
                            __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_503 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][0U])));
                            __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_504 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                            __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_505 = 1U;
                            ++(vlSelf->__Vcoverage[11105]);
                        } else {
                            ++(vlSelf->__Vcoverage[11106]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692) 
                                               >> 5U))] 
                              >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][0U]))) {
                            ++(vlSelf->__Vcoverage[11107]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][0U])) {
                            ++(vlSelf->__Vcoverage[11108]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))))) {
                            ++(vlSelf->__Vcoverage[11109]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[11111]);
                    if ((1U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693)) {
                        ++(vlSelf->__Vcoverage[11110]);
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_506 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_507 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][1U]))) {
                            __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_508 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][1U])));
                            __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_509 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                            __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_510 = 1U;
                            ++(vlSelf->__Vcoverage[11105]);
                        } else {
                            ++(vlSelf->__Vcoverage[11106]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(1U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(1U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][1U]))) {
                            ++(vlSelf->__Vcoverage[11107]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][1U])) {
                            ++(vlSelf->__Vcoverage[11108]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692))))))) {
                            ++(vlSelf->__Vcoverage[11109]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[11111]);
                    if ((2U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693)) {
                        ++(vlSelf->__Vcoverage[11110]);
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_511 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_512 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][2U]))) {
                            __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_513 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][2U])));
                            __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_514 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                            __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_515 = 1U;
                            ++(vlSelf->__Vcoverage[11105]);
                        } else {
                            ++(vlSelf->__Vcoverage[11106]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(2U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(2U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][2U]))) {
                            ++(vlSelf->__Vcoverage[11107]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][2U])) {
                            ++(vlSelf->__Vcoverage[11108]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692))))))) {
                            ++(vlSelf->__Vcoverage[11109]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[11111]);
                    if ((3U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_693)) {
                        ++(vlSelf->__Vcoverage[11110]);
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_516 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_517 = 1U;
                    } else {
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][3U]))) {
                            __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_518 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                              [
                                                              (0x000001ffU 
                                                               & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][3U])));
                            __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_519 
                                = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692);
                            __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_520 = 1U;
                            ++(vlSelf->__Vcoverage[11105]);
                        } else {
                            ++(vlSelf->__Vcoverage[11106]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                              [(0x0000003fU & (((::IData)(3U) 
                                                + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                               >> 5U))] 
                              >> (0x0000001fU & ((::IData)(3U) 
                                                 + 
                                                 VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)))) 
                             & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][3U]))) {
                            ++(vlSelf->__Vcoverage[11107]);
                        }
                        if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)][3U])) {
                            ++(vlSelf->__Vcoverage[11108]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                      [(0x0000003fU 
                                        & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692)) 
                                           >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_692))))))) {
                            ++(vlSelf->__Vcoverage[11109]);
                        }
                    }
                    ++(vlSelf->__Vcoverage[11111]);
                    ++(vlSelf->__Vcoverage[11112]);
                    ++(vlSelf->__Vcoverage[11142]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_miss);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 0U;
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                                >> 5U))] 
                               >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) {
                        ++(vlSelf->__Vcoverage[11125]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 0U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[11124]);
                    }
                    if ((1U & ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                                 >> 5U))] 
                                >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][0U];
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[11129]);
                    } else {
                        ++(vlSelf->__Vcoverage[11130]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 5U))] >> (0x0000001cU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[11126]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11127]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                                >> 5U))] 
                               >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) {
                        ++(vlSelf->__Vcoverage[11128]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                            >> 5U))] 
                           >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][0U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[11131]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11132]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][0U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[11133]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                                   >> 5U))] 
                                  >> (0x0000001cU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) {
                        ++(vlSelf->__Vcoverage[11134]);
                    }
                    ++(vlSelf->__Vcoverage[11135]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[11124]);
                    } else {
                        ++(vlSelf->__Vcoverage[11125]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(1U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(1U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][1U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][1U];
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 1U;
                        ++(vlSelf->__Vcoverage[11129]);
                    } else {
                        ++(vlSelf->__Vcoverage[11130]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[11126]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11127]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(1U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(1U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[11128]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(1U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(1U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][1U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[11131]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11132]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][1U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[11133]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(1U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[11134]);
                    }
                    ++(vlSelf->__Vcoverage[11135]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 2U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[11124]);
                    } else {
                        ++(vlSelf->__Vcoverage[11125]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(2U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(2U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][2U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][2U];
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 2U;
                        ++(vlSelf->__Vcoverage[11129]);
                    } else {
                        ++(vlSelf->__Vcoverage[11130]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[11126]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11127]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(2U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(2U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[11128]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(2U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(2U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][2U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[11131]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11132]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][2U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[11133]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(2U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[11134]);
                    }
                    ++(vlSelf->__Vcoverage[11135]);
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(3U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 3U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv = 1U;
                        ++(vlSelf->__Vcoverage[11124]);
                    } else {
                        ++(vlSelf->__Vcoverage[11125]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(3U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(3U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][3U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                             >> 2U))][3U];
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way = 3U;
                        ++(vlSelf->__Vcoverage[11129]);
                    } else {
                        ++(vlSelf->__Vcoverage[11130]);
                    }
                    if ((1U & ((~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                   [(0x0000003fU & 
                                     (((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(3U) 
                                                      + 
                                                      (0x000007fcU 
                                                       & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))) 
                               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv))))) {
                        ++(vlSelf->__Vcoverage[11126]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11127]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                               [(0x0000003fU & (((::IData)(3U) 
                                                 + 
                                                 (0x000007fcU 
                                                  & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                >> 5U))] 
                               >> (0x0000001fU & ((::IData)(3U) 
                                                  + 
                                                  (0x000007fcU 
                                                   & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))))) {
                        ++(vlSelf->__Vcoverage[11128]);
                    }
                    if ((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                           [(0x0000003fU & (((::IData)(3U) 
                                             + (0x000007fcU 
                                                & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                            >> 5U))] 
                           >> (0x0000001fU & ((::IData)(3U) 
                                              + (0x000007fcU 
                                                 & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)))) 
                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                             [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                              >> 2U))][3U] 
                             >= (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) 
                         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv)))) {
                        ++(vlSelf->__Vcoverage[11131]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) {
                        ++(vlSelf->__Vcoverage[11132]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][3U] 
                         < (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age))) {
                        ++(vlSelf->__Vcoverage[11133]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(3U) 
                                                    + 
                                                    (0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(3U) 
                                       + (0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr))))))) {
                        ++(vlSelf->__Vcoverage[11134]);
                    }
                    ++(vlSelf->__Vcoverage[11135]);
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((0x000007fcU 
                                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[11138]);
                        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 3U;
                    } else if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[11136]);
                        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[11137]);
                        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 5U;
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((0x000007fcU 
                                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr
                         [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[11139]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr
                                           [(0x000001ffU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[11140]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((0x000007fcU 
                                                     & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000007fcU 
                                        & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[11141]);
                    }
                    ++(vlSelf->__Vcoverage[11143]);
                }
                ++(vlSelf->__Vcoverage[11144]);
            } else if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_wb);
                ++(vlSelf->__Vcoverage[11145]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array
                        [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way] 
                        << 0x0000000bU) | (0x000007fcU 
                                           & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr));
                __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 4U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array
                    [(0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way];
            } else if ((4U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[11148]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_0 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[11149]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_0 = 5U;
                    }
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_0;
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[11146]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[11147]);
                    }
                    ++(vlSelf->__Vcoverage[11150]);
                } else {
                    ++(vlSelf->__Vcoverage[11151]);
                }
                ++(vlSelf->__Vcoverage[11152]);
            } else if ((5U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                ++(vlSelf->__Vcoverage[11153]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr;
                __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid) {
                    ++(vlSelf->__Vcoverage[11154]);
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__fetched_156 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata;
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 7U;
                } else {
                    ++(vlSelf->__Vcoverage[11155]);
                }
                ++(vlSelf->__Vcoverage[11156]);
            } else if ((7U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
                __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_521 
                    = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                       >> 0x0000000bU);
                __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_522 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_523 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_524 = 1U;
                __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 8U;
                __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157[(0x0000003fU 
                                                                         & (((0x000007fcU 
                                                                              & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)) 
                                                                            >> 5U))] 
                    = (__Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157
                       [(0x0000003fU & (((0x000007fcU 
                                          & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                         + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)) 
                                        >> 5U))] | 
                       ((::IData)(1U) << (0x0000001fU 
                                          & ((0x000007fcU 
                                              & vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way)))));
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[11159]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[11160]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched;
                }
                __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_525 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_1;
                __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_526 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_527 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_528 = 1U;
                __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_529 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we;
                __Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_530 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_531 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way;
                __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694 
                    = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                      >> 2U));
                if ((0U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695)) {
                    ++(vlSelf->__Vcoverage[11110]);
                    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_532 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_533 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694) 
                                           >> 5U))] 
                          >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][0U]))) {
                        __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_534 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][0U])));
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_535 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_536 = 1U;
                        ++(vlSelf->__Vcoverage[11105]);
                    } else {
                        ++(vlSelf->__Vcoverage[11106]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694) 
                                           >> 5U))] 
                          >> (0x0000001fU & VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][0U]))) {
                        ++(vlSelf->__Vcoverage[11107]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][0U])) {
                        ++(vlSelf->__Vcoverage[11108]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))))) {
                        ++(vlSelf->__Vcoverage[11109]);
                    }
                }
                ++(vlSelf->__Vcoverage[11111]);
                if ((1U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695)) {
                    ++(vlSelf->__Vcoverage[11110]);
                    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_537 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_538 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][1U]))) {
                        __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_539 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][1U])));
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_540 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_541 = 1U;
                        ++(vlSelf->__Vcoverage[11105]);
                    } else {
                        ++(vlSelf->__Vcoverage[11106]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(1U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][1U]))) {
                        ++(vlSelf->__Vcoverage[11107]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][1U])) {
                        ++(vlSelf->__Vcoverage[11108]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(1U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694))))))) {
                        ++(vlSelf->__Vcoverage[11109]);
                    }
                }
                ++(vlSelf->__Vcoverage[11111]);
                if ((2U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695)) {
                    ++(vlSelf->__Vcoverage[11110]);
                    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_542 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_543 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][2U]))) {
                        __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_544 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][2U])));
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_545 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_546 = 1U;
                        ++(vlSelf->__Vcoverage[11105]);
                    } else {
                        ++(vlSelf->__Vcoverage[11106]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(2U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(2U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][2U]))) {
                        ++(vlSelf->__Vcoverage[11107]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][2U])) {
                        ++(vlSelf->__Vcoverage[11108]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(2U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694))))))) {
                        ++(vlSelf->__Vcoverage[11109]);
                    }
                }
                ++(vlSelf->__Vcoverage[11111]);
                if ((3U == __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__way_i_695)) {
                    ++(vlSelf->__Vcoverage[11110]);
                    __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_547 
                        = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                    __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_548 = 1U;
                } else {
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][3U]))) {
                        __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_549 
                            = (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                                                          [
                                                          (0x000001ffU 
                                                           & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][3U])));
                        __Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_550 
                            = (0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694);
                        __Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_551 = 1U;
                        ++(vlSelf->__Vcoverage[11105]);
                    } else {
                        ++(vlSelf->__Vcoverage[11106]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                          [(0x0000003fU & (((::IData)(3U) 
                                            + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                           >> 5U))] 
                          >> (0x0000001fU & ((::IData)(3U) 
                                             + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)))) 
                         & (0xffU != vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                            [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][3U]))) {
                        ++(vlSelf->__Vcoverage[11107]);
                    }
                    if ((0xffU == vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr
                         [(0x000001ffU & __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)][3U])) {
                        ++(vlSelf->__Vcoverage[11108]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits
                                  [(0x0000003fU & (
                                                   ((::IData)(3U) 
                                                    + 
                                                    VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694)) 
                                                   >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(3U) 
                                       + VL_MULS_III(32, (::IData)(4U), __Vtask_mc_tb__DOT__dut__DOT__u_l2__DOT__touch_way__set_i_694))))))) {
                        ++(vlSelf->__Vcoverage[11109]);
                    }
                }
                ++(vlSelf->__Vcoverage[11111]);
                ++(vlSelf->__Vcoverage[11112]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[11163]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[11164]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched;
                }
                __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____VlemCond_2;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[11157]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[11158]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[11161]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[11162]);
                }
                ++(vlSelf->__Vcoverage[11165]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt)) {
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150 
                        = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[11166]);
                } else {
                    ++(vlSelf->__Vcoverage[11167]);
                    __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 8U;
                }
                ++(vlSelf->__Vcoverage[11168]);
            }
        } else if ((8U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state))) {
            ++(vlSelf->__Vcoverage[11169]);
            __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141 = 1U;
            __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata_158 
                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data;
            __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 0U;
        }
        ++(vlSelf->__Vcoverage[11171]);
    } else {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_req = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_wb = 0U;
        ++(vlSelf->__Vcoverage[11101]);
        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147 = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150 = 0U;
        VL_ASSIGN_W(2048, __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157, Vmc_tb__ConstPool__CONST_91);
        ++(vlSelf->__Vcoverage[11170]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[11172]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[11173]);
    }
    ++(vlSelf->__Vcoverage[11174]);
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3656, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit_way)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 3658, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__hit_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__hit_way;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__found_inv))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3682, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__found_inv);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__found_inv 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__found_inv;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__max_age)))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSelf->__Vcoverage + 3666, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__max_age);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__max_age 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__max_age;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__victim_way)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 3662, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__victim_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__victim_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__victim_way;
    }
    __Vilp3 = 0U;
    do {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits[__Vilp3] 
            = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__valid_bits_27
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x00000040U > __Vilp3));
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid_0;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata_4;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we_14;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata_16;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__state_17;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data_19;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt_20;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched_26;
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_292) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_291][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_290] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__tag_array_289;
    }
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr_15;
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_266) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_268][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_267] = 1U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_265][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_264] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_263;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_296) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_299][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_298] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__dirty_arr_297;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_295][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_294] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__data_array_293;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_270) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_269][0U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_273) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_272][0U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_271;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_275) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_274][1U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_278) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_277][1U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_276;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_280) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_279][2U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_283) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_282][2U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_281;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_285) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_284][3U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_288) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_287][3U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_286;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_301) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_300][0U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_304) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_303][0U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_302;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_306) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_305][1U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_309) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_308][1U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_307;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_311) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_310][2U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_314) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_313][2U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_312;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_316) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_315][3U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_319) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_318][3U] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l2__DOT__age_arr_317;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11073, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit_way)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 11075, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit_way);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__hit_way 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__hit_way;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__found_inv))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11099, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__found_inv);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__found_inv 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__found_inv;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__max_age)))) {
        VL_COV_TOGGLE_CHG_ST_I(8, vlSelf->__Vcoverage + 11083, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__max_age);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__max_age 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__max_age;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__victim_way)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 11079, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__victim_way);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__victim_way 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__victim_way;
    }
    __Vilp4 = 0U;
    do {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits[__Vilp4] 
            = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__valid_bits_157
            [__Vilp4];
        __Vilp4 = ((::IData)(1U) + __Vilp4);
    } while ((0x00000040U > __Vilp4));
    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid 
        = __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid_130;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata 
        = __Vdly__mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata_134;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we_144;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata_146;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__state_147;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__response_data_149;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__cnt_150;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__fetched_156;
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_524) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_523][__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_522] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__tag_array_521;
    }
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr_145;
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_498) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_500][__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_499] = 1U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_497][__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_496] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_495;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_528) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_531][__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_530] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__dirty_arr_529;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__data_array[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_527][__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_526] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__data_array_525;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_502) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_501][0U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_505) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_504][0U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_503;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_507) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_506][1U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_510) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_509][1U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_508;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_512) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_511][2U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_515) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_514][2U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_513;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_517) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_516][3U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_520) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_519][3U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_518;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_533) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_532][0U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_536) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_535][0U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_534;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_538) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_537][1U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_541) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_540][1U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_539;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_543) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_542][2U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_546) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_545][2U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_544;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_548) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_547][3U] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_551) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr[__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_550][3U] 
            = __Vdly_Val__mc_tb__DOT__dut__DOT__u_l2__DOT__age_arr_549;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2741, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_valid);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_valid 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_valid;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_rdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2743, vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_rdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_resp_rdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_mem__DOT__mem_resp_rdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2609, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_valid);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_valid 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3274, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_we);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_we 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3340, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_wdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_wdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_wdata;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__state)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 3266, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__state);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__state 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__state;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__response_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3468, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__response_data);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__response_data 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__response_data;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3532, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__cnt);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__cnt 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__cnt;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2611, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_we);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_we 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2613, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_addr);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_addr 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_wdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2677, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_wdata, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_wdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__mem_req_wdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__mem_request_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__fetched))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3404, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__fetched);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__fetched 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__fetched;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3276, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_addr);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__lat_addr 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr;
    }
    if ((0U != (0x000001ffU & ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                >> 2U) ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__idx))))) {
        VL_COV_TOGGLE_CHG_ST_I(9, vlSelf->__Vcoverage + 3596, 
                               (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                >> 2U), vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__idx);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__idx 
            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                              >> 2U));
    }
    if ((0U != (0x001fffffU & ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                >> 0x0000000bU) ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__tag)))) {
        VL_COV_TOGGLE_CHG_ST_I(21, vlSelf->__Vcoverage + 3614, 
                               (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
                                >> 0x0000000bU), vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__tag);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT____Vtogcov__tag 
            = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__lat_addr 
               >> 0x0000000bU);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid = 0U;
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0U;
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                    ++(vlSelf->__Vcoverage[4120]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0U;
                } else {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                        ++(vlSelf->__Vcoverage[4118]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30 = 1U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata_34 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared;
                    } else {
                        ++(vlSelf->__Vcoverage[4117]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29 = 1U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata_36 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared;
                    }
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0bU;
                    ++(vlSelf->__Vcoverage[4119]);
                }
            } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid) {
                    ++(vlSelf->__Vcoverage[4114]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0aU;
                } else {
                    ++(vlSelf->__Vcoverage[4115]);
                }
                ++(vlSelf->__Vcoverage[4116]);
            } else {
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus);
                ++(vlSelf->__Vcoverage[4113]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata;
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 9U;
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid) {
                        ++(vlSelf->__Vcoverage[4110]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0aU;
                    } else {
                        ++(vlSelf->__Vcoverage[4111]);
                    }
                    ++(vlSelf->__Vcoverage[4112]);
                } else {
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus);
                    ++(vlSelf->__Vcoverage[4109]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 7U;
                }
            } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid) {
                    ++(vlSelf->__Vcoverage[4106]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0aU;
                } else {
                    ++(vlSelf->__Vcoverage[4107]);
                }
                ++(vlSelf->__Vcoverage[4108]);
            } else {
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus);
                ++(vlSelf->__Vcoverage[4105]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr;
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 5U;
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4081]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_4 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_hit;
                } else {
                    ++(vlSelf->__Vcoverage[4080]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_4 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_hit;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_hit 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_4;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4085]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_5 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_valid;
                } else {
                    ++(vlSelf->__Vcoverage[4084]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_5 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_valid;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_5;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4089]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_6 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_data;
                } else {
                    ++(vlSelf->__Vcoverage[4088]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_6 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_data;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_6;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_interv 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_interv);
                    ++(vlSelf->__Vcoverage[4090]);
                } else {
                    ++(vlSelf->__Vcoverage[4091]);
                }
                if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared = 0U;
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov) {
                        ++(vlSelf->__Vcoverage[4092]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 6U;
                    } else {
                        ++(vlSelf->__Vcoverage[4093]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0aU;
                    }
                    ++(vlSelf->__Vcoverage[4103]);
                } else if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data;
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[4094]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 6U;
                    } else {
                        ++(vlSelf->__Vcoverage[4095]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared = 0U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0x0aU;
                    }
                    ++(vlSelf->__Vcoverage[4102]);
                } else if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_hit) {
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[4098]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_7 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[4099]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_7 = 0U;
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_7;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 4U;
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[4096]);
                    }
                    if ((1U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[4097]);
                    }
                    ++(vlSelf->__Vcoverage[4100]);
                } else {
                    ++(vlSelf->__Vcoverage[4101]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared = 0U;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 4U;
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[4078]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4079]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[4082]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4083]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[4086]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[4087]);
                }
                ++(vlSelf->__Vcoverage[4104]);
            } else {
                ++(vlSelf->__Vcoverage[4077]);
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 3U;
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state))) {
            ++(vlSelf->__Vcoverage[4076]);
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid = 1U;
            __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd_46 
                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd;
            __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr_47 
                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr;
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner 
                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner;
            __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 2U;
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid) 
                 | (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid) 
                       & ((~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid)) 
                          | (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner))));
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1;
                __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4047]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we;
                } else {
                    ++(vlSelf->__Vcoverage[4048]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_0;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4051]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd;
                } else {
                    ++(vlSelf->__Vcoverage[4052]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_1;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4055]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_addr;
                } else {
                    ++(vlSelf->__Vcoverage[4056]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_addr;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_2;
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4059]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_3 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[4060]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_3 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_wdata;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____VlemCond_3;
                if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)
                      ? (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we)
                      : (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_wb 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_wb);
                    ++(vlSelf->__Vcoverage[4066]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 8U;
                } else {
                    if ((1U == ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)
                                 ? (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd)
                                 : (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrd 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrd);
                        ++(vlSelf->__Vcoverage[4063]);
                    } else if ((2U == ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)
                                        ? (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd)
                                        : (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrdx 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrdx);
                        ++(vlSelf->__Vcoverage[4064]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busupg 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busupg);
                        ++(vlSelf->__Vcoverage[4065]);
                    }
                    __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 1U;
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                        ++(vlSelf->__Vcoverage[4061]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                        ++(vlSelf->__Vcoverage[4062]);
                    }
                    ++(vlSelf->__Vcoverage[4067]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid) 
                     & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner)))) {
                    ++(vlSelf->__Vcoverage[4041]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid) 
                     & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid)))) {
                    ++(vlSelf->__Vcoverage[4042]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid) 
                     & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner))) {
                    ++(vlSelf->__Vcoverage[4043]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid)))) {
                    ++(vlSelf->__Vcoverage[4044]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4045]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[4046]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4049]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[4050]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4053]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[4054]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4057]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[4058]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[4068]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[4069]);
                }
                ++(vlSelf->__Vcoverage[4070]);
            } else {
                ++(vlSelf->__Vcoverage[4071]);
            }
            ++(vlSelf->__Vcoverage[4075]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid) {
            ++(vlSelf->__Vcoverage[4072]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid) {
            ++(vlSelf->__Vcoverage[4073]);
        }
        if ((1U & ((~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid)) 
                   & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid))))) {
            ++(vlSelf->__Vcoverage[4074]);
        }
        ++(vlSelf->__Vcoverage[4122]);
    } else {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrd = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busrdx = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_busupg = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_interv = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38 = 0U;
        ++(vlSelf->__Vcoverage[4040]);
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50 = 1U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37 = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid = 0U;
        ++(vlSelf->__Vcoverage[4121]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[4123]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[4124]);
    }
    ++(vlSelf->__Vcoverage[4125]);
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10158, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_valid);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_valid 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_valid;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_rdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10160, vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_rdata);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_resp_rdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_mem__DOT__mem_resp_rdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10026, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_valid);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_valid 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10691, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_we);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_we 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10757, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_wdata);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_wdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_wdata;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__state)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 10683, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__state);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__state 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__state;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__response_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10885, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__response_data);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__response_data 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__response_data;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__cnt))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10949, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__cnt);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__cnt 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__cnt;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10028, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_we);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_we 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10030, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_addr);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_addr 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_wdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10094, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_wdata, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_wdata);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__mem_req_wdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__mem_request_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__fetched))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10821, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__fetched);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__fetched 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__fetched;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 10693, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_addr);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__lat_addr 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr;
    }
    if ((0U != (0x000001ffU & ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                >> 2U) ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__idx))))) {
        VL_COV_TOGGLE_CHG_ST_I(9, vlSelf->__Vcoverage + 11013, 
                               (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                >> 2U), vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__idx);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__idx 
            = (0x000001ffU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                              >> 2U));
    }
    if ((0U != (0x001fffffU & ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                >> 0x0000000bU) ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__tag)))) {
        VL_COV_TOGGLE_CHG_ST_I(21, vlSelf->__Vcoverage + 11031, 
                               (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
                                >> 0x0000000bU), vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__tag);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT____Vtogcov__tag 
            = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__lat_addr 
               >> 0x0000000bU);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid_159 = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid_160 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid = 0U;
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0U;
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                    ++(vlSelf->__Vcoverage[11537]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0U;
                } else {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                        ++(vlSelf->__Vcoverage[11535]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid_160 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_rdata_164 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared_165 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared;
                    } else {
                        ++(vlSelf->__Vcoverage[11534]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid_159 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_rdata_166 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared_167 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared;
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0bU;
                    ++(vlSelf->__Vcoverage[11536]);
                }
            } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid) {
                    ++(vlSelf->__Vcoverage[11531]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0aU;
                } else {
                    ++(vlSelf->__Vcoverage[11532]);
                }
                ++(vlSelf->__Vcoverage[11533]);
            } else {
                __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus);
                ++(vlSelf->__Vcoverage[11530]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 9U;
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid) {
                        ++(vlSelf->__Vcoverage[11527]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0aU;
                    } else {
                        ++(vlSelf->__Vcoverage[11528]);
                    }
                    ++(vlSelf->__Vcoverage[11529]);
                } else {
                    __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus);
                    ++(vlSelf->__Vcoverage[11526]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 7U;
                }
            } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid) {
                    ++(vlSelf->__Vcoverage[11523]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0aU;
                } else {
                    ++(vlSelf->__Vcoverage[11524]);
                }
                ++(vlSelf->__Vcoverage[11525]);
            } else {
                __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus);
                ++(vlSelf->__Vcoverage[11522]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 5U;
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11498]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_4 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_hit;
                } else {
                    ++(vlSelf->__Vcoverage[11497]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_4 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_hit;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_hit 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_4;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11502]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_5 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_valid;
                } else {
                    ++(vlSelf->__Vcoverage[11501]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_5 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_valid;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_5;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11506]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_6 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_data;
                } else {
                    ++(vlSelf->__Vcoverage[11505]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_6 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_data;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_6;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_interv 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_interv);
                    ++(vlSelf->__Vcoverage[11507]);
                } else {
                    ++(vlSelf->__Vcoverage[11508]);
                }
                if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared = 0U;
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov) {
                        ++(vlSelf->__Vcoverage[11509]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 6U;
                    } else {
                        ++(vlSelf->__Vcoverage[11510]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0aU;
                    }
                    ++(vlSelf->__Vcoverage[11520]);
                } else if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data;
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[11511]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 6U;
                    } else {
                        ++(vlSelf->__Vcoverage[11512]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared = 0U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0x0aU;
                    }
                    ++(vlSelf->__Vcoverage[11519]);
                } else if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_hit) {
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[11515]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_7 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[11516]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_7 = 0U;
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_7;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 4U;
                    if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[11513]);
                    }
                    if ((1U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd))) {
                        ++(vlSelf->__Vcoverage[11514]);
                    }
                    ++(vlSelf->__Vcoverage[11517]);
                } else {
                    ++(vlSelf->__Vcoverage[11518]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared = 0U;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 4U;
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[11495]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11496]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[11499]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11500]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner)))) {
                    ++(vlSelf->__Vcoverage[11503]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) {
                    ++(vlSelf->__Vcoverage[11504]);
                }
                ++(vlSelf->__Vcoverage[11521]);
            } else {
                ++(vlSelf->__Vcoverage[11494]);
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 3U;
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__state))) {
            ++(vlSelf->__Vcoverage[11493]);
            vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid = 1U;
            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd_176 
                = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd;
            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr_177 
                = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr;
            vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner 
                = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner;
            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 2U;
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid) 
                 | (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid) 
                       & ((~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid)) 
                          | (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner))));
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1;
                __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11464]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we;
                } else {
                    ++(vlSelf->__Vcoverage[11465]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_0 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_0;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11468]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd;
                } else {
                    ++(vlSelf->__Vcoverage[11469]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_1;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11472]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_addr;
                } else {
                    ++(vlSelf->__Vcoverage[11473]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_addr;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_2;
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11476]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_3 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[11477]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_3 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_wdata;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____VlemCond_3;
                if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)
                      ? (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we)
                      : (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_wb 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_wb);
                    ++(vlSelf->__Vcoverage[11483]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 8U;
                } else {
                    if ((1U == ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)
                                 ? (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd)
                                 : (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrd 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrd);
                        ++(vlSelf->__Vcoverage[11480]);
                    } else if ((2U == ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)
                                        ? (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd)
                                        : (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrdx 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrdx);
                        ++(vlSelf->__Vcoverage[11481]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busupg 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busupg);
                        ++(vlSelf->__Vcoverage[11482]);
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 1U;
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                        ++(vlSelf->__Vcoverage[11478]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                        ++(vlSelf->__Vcoverage[11479]);
                    }
                    ++(vlSelf->__Vcoverage[11484]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid) 
                     & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner)))) {
                    ++(vlSelf->__Vcoverage[11458]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid) 
                     & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid)))) {
                    ++(vlSelf->__Vcoverage[11459]);
                }
                if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid) 
                     & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner))) {
                    ++(vlSelf->__Vcoverage[11460]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid)))) {
                    ++(vlSelf->__Vcoverage[11461]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11462]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[11463]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11466]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[11467]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11470]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[11471]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11474]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[11475]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) {
                    ++(vlSelf->__Vcoverage[11485]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1)))) {
                    ++(vlSelf->__Vcoverage[11486]);
                }
                ++(vlSelf->__Vcoverage[11487]);
            } else {
                ++(vlSelf->__Vcoverage[11488]);
            }
            ++(vlSelf->__Vcoverage[11492]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid) {
            ++(vlSelf->__Vcoverage[11489]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid) {
            ++(vlSelf->__Vcoverage[11490]);
        }
        if ((1U & ((~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid)) 
                   & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid))))) {
            ++(vlSelf->__Vcoverage[11491]);
        }
        ++(vlSelf->__Vcoverage[11539]);
    } else {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrd = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busrdx = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_busupg = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_interv = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168 = 0U;
        ++(vlSelf->__Vcoverage[11457]);
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__state_163 = 0U;
        __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180 = 1U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid_159 = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid_160 = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared_167 = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared_165 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid = 0U;
        ++(vlSelf->__Vcoverage[11538]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[11540]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[11541]);
    }
    ++(vlSelf->__Vcoverage[11542]);
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3970, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_hit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_hit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_hit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_hit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_prov))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3972, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_prov);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_prov 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_prov;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3974, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_data);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__peer_data 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__peer_data;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__pick1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 4038, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__pick1);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__pick1 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__pick1;
    }
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__cnt_l2_from_bus_38;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid_11;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata_28;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__state_33;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner_50;
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11387, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_hit, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_hit);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_hit 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_hit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_prov))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11389, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_prov);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_prov 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_prov;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 11391, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_data);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__peer_data 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__peer_data;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__pick1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11455, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__pick1);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__pick1 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__pick1;
    }
    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus 
        = __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__cnt_l2_from_bus_168;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid_141;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata 
        = __Vdly__mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata_158;
    vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner 
        = __Vdly__mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner_180;
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2543, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_valid);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_valid 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_valid;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_rdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2545, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_rdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_resp_rdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l2__DOT__l2_response_rdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2411, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_valid);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_valid 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_valid;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__state)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 3758, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__state);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__state 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__state;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2413, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_we);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_we 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2415, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_addr);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_addr 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 2479, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_wdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__l2_req_wdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__l2_req_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3904, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_data);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_data 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_data;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_shared))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3968, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_shared);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__resp_shared 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__resp_shared;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3840, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_wdata);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_wdata 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_wdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__owner))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3766, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__owner);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__owner 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__owner;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__last_owner))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3768, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__last_owner);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__last_owner 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__last_owner;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3770, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_we, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_we);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_we 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_we;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_cmd)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 3772, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_cmd);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_cmd 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_cmd;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr 
                ^ vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 3776, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_addr);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT____Vtogcov__lat_addr 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__lat_addr;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2807, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_valid);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_valid 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid) 
         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner)))) {
        ++(vlSelf->__Vcoverage[6570]);
    }
    if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner))) {
        ++(vlSelf->__Vcoverage[6571]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid)))) {
        ++(vlSelf->__Vcoverage[6572]);
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid) 
         & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner))) {
        ++(vlSelf->__Vcoverage[9187]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner)))) {
        ++(vlSelf->__Vcoverage[9188]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid)))) {
        ++(vlSelf->__Vcoverage[9189]);
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_owner)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 2877, vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner, vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_owner);
        vlSelfRef.mc_tb__DOT__dutp__DOT____Vtogcov__snoop_bus_owner 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner;
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_valid = 0U;
        if (vlSelfRef.mc_tb__DOT__cp1_v) {
            ++(vlSelf->__Vcoverage[6608]);
        } else {
            ++(vlSelf->__Vcoverage[6607]);
            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62 = 0U;
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen))) 
              & (((0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state)) 
                  | (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) 
                 | (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state)))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp1_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr))) {
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_late 
                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_late);
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen = 1U;
            ++(vlSelf->__Vcoverage[6611]);
        } else {
            ++(vlSelf->__Vcoverage[6612]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__peer_snoop) {
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found = 0U;
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way = 0U;
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                          >> 6U))] >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 1U))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way = 0U;
                ++(vlSelf->__Vcoverage[6621]);
            } else {
                ++(vlSelf->__Vcoverage[6622]);
            }
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[6623]);
            }
            if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][1U] != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[6624]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[6625]);
            }
            ++(vlSelf->__Vcoverage[6626]);
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way = 1U;
                ++(vlSelf->__Vcoverage[6621]);
            } else {
                ++(vlSelf->__Vcoverage[6622]);
            }
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(2U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(2U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[6623]);
            }
            if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][0U] != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[6624]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[6625]);
            }
            ++(vlSelf->__Vcoverage[6626]);
            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way];
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_hit = 1U;
                if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[13U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[13U]);
                        ++(vlSelf->__Vcoverage[6600]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way];
                        VL_WRITEF_NX("[%0t] L1_1 SNOOP BusRd  : M->S flush set=%0d\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_320 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_321 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_322 = 1U;
                        ++(vlSelf->__Vcoverage[6627]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_637 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                        ++(vlSelf->__Vcoverage[6633]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_636 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_323 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_637);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_324 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_636);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_325 = 1U;
                    } else {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_642 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_641 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_640 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[(1U 
                                                                              | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_642) 
                                                                                << 2U))] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov
                               [(1U | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_642) 
                                       << 2U))]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_326 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_641);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_327 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_640);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_328 = 1U;
                        ++(vlSelf->__Vcoverage[6600]);
                        VL_WRITEF_NX("[%0t] L1_1 SNOOP BusRd  : %s->S set=%0d\n",4, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',8,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))
                                               ? 0x45U
                                               : 0x53U)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[6629]);
                        }
                        if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[6630]);
                        }
                        ++(vlSelf->__Vcoverage[6631]);
                        ++(vlSelf->__Vcoverage[6634]);
                    }
                    ++(vlSelf->__Vcoverage[6635]);
                } else if (VL_UNLIKELY((((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd)) 
                                         || (3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd)))))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[6636]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way];
                    } else {
                        ++(vlSelf->__Vcoverage[6637]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way]) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_killed 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_killed);
                        ++(vlSelf->__Vcoverage[6638]);
                    } else {
                        ++(vlSelf->__Vcoverage[6639]);
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way)) 
                                                                                >> 5U))] 
                        = ((~ ((::IData)(1U) << (0x0000001fU 
                                                 & ((0x000000feU 
                                                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                        >> 1U)) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way))))) 
                           & vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64
                           [(7U & (((0x000000feU & 
                                     (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                      >> 1U)) + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way)) 
                                   >> 5U))]);
                    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_329 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_330 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331 = 1U;
                    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_332 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_333 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_646 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_645 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_644 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_334 
                        = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_645);
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_335 
                        = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_644);
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_336 = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_646) 
                                                                          << 2U)] 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov
                           [((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_646) 
                             << 2U)]);
                    ++(vlSelf->__Vcoverage[6600]);
                    VL_WRITEF_NX("[%0t] L1_1 SNOOP %s: %s->I set=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))
                                            ? 0x0000427573526458ULL
                                            : 0x0042757355706772ULL)
                                 , '#',8,((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))
                                           ? 0x4dU : 
                                          ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))
                                            ? 0x45U
                                            : 0x53U))
                                 , '#',7,(0x0000007fU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U)));
                    if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[6640]);
                    }
                    if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[6641]);
                    }
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[6642]);
                    }
                    if ((3U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[6643]);
                    }
                    ++(vlSelf->__Vcoverage[6644]);
                    ++(vlSelf->__Vcoverage[6646]);
                }
                ++(vlSelf->__Vcoverage[6647]);
            } else {
                ++(vlSelf->__Vcoverage[6648]);
            }
            ++(vlSelf->__Vcoverage[6649]);
        } else {
            ++(vlSelf->__Vcoverage[6650]);
        }
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
                    if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                    } else {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_649 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651 
                            = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared)
                                ? 1U : 2U);
                        ++(vlSelf->__Vcoverage[6600]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_337 
                            = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                               >> 9U);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_338 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_339 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_340 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)) 
                                                                                >> 5U))] 
                            = (vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64
                               [(7U & (((0x000000feU 
                                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                            >> 1U)) 
                                        + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)) 
                                       >> 5U))] | ((::IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((0x000000feU 
                                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                           >> 1U)) 
                                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)))));
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_341 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_fetched;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_342 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_343 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_344 = 1U;
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_345 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_346 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_648 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_347 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_348 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349 = 1U;
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_350 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_351 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        VL_WRITEF_NX("[%0t] L1_1 PF-FILL   set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)
                                     , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared)
                                               ? 0x53U
                                               : 0x45U)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_fetched);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_352 
                            = __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_353 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_649);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_354 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_648);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_355 = 1U;
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[6793]);
                        }
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov
                               [__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_651]);
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[6794]);
                        }
                        ++(vlSelf->__Vcoverage[6795]);
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[6789]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[6790]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)))) {
                            ++(vlSelf->__Vcoverage[6791]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim) {
                            ++(vlSelf->__Vcoverage[6792]);
                        }
                        ++(vlSelf->__Vcoverage[6797]);
                    }
                } else if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid) {
                        ++(vlSelf->__Vcoverage[6786]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_fetched 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_shared 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0eU;
                    } else {
                        ++(vlSelf->__Vcoverage[6787]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[6788]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_issued 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_issued);
                    VL_WRITEF_NX("[%0t] L1_1 PREFETCH -> BUS_RD addr=%h\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr;
                    ++(vlSelf->__Vcoverage[6783]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0dU;
                    ++(vlSelf->__Vcoverage[6785]);
                }
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                  >> 6U))] >> (0x0000001eU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                  >> 1U))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[6758]);
                    } else {
                        ++(vlSelf->__Vcoverage[6759]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[6760]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                          >> 2U))][1U] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[6761]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((::IData)(1U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[6762]);
                    }
                    ++(vlSelf->__Vcoverage[6763]);
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[6758]);
                    } else {
                        ++(vlSelf->__Vcoverage[6759]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[6760]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                          >> 2U))][0U] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[6761]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((::IData)(2U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[6762]);
                    }
                    ++(vlSelf->__Vcoverage[6763]);
                    if (((0x00010000U <= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr) 
                         | (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                            < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr))) {
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped);
                        ++(vlSelf->__Vcoverage[6778]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                    } else if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit) {
                        ++(vlSelf->__Vcoverage[6776]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                    } else {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                          >> 1U))))) {
                            if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 1U))))))) {
                                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim 
                                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit
                                    [(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                       >> 2U))];
                                ++(vlSelf->__Vcoverage[6765]);
                            } else {
                                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim = 1U;
                                ++(vlSelf->__Vcoverage[6764]);
                            }
                            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                          [(7U & (((::IData)(1U) 
                                                   + 
                                                   (0x000000feU 
                                                    & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                       >> 1U))) 
                                                  >> 5U))] 
                                          >> (0x0000001fU 
                                              & ((::IData)(1U) 
                                                 + 
                                                 (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                     >> 1U)))))))) {
                                ++(vlSelf->__Vcoverage[6766]);
                            }
                            if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 1U))))))) {
                                ++(vlSelf->__Vcoverage[6767]);
                            }
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim = 0U;
                            ++(vlSelf->__Vcoverage[6768]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim])) {
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped);
                            ++(vlSelf->__Vcoverage[6771]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                        } else {
                            ++(vlSelf->__Vcoverage[6772]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0cU;
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 6U))] 
                                      >> (0x0000001eU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))) {
                            ++(vlSelf->__Vcoverage[6769]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                          >> 1U))))) {
                            ++(vlSelf->__Vcoverage[6770]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim])) {
                            ++(vlSelf->__Vcoverage[6773]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                                               [(0x0000007fU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 2U))]
                                               [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim])))) {
                            ++(vlSelf->__Vcoverage[6774]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (((0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U)) 
                                               + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim)) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U)) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim))))))) {
                            ++(vlSelf->__Vcoverage[6775]);
                        }
                        ++(vlSelf->__Vcoverage[6777]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                         < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr)) {
                        ++(vlSelf->__Vcoverage[6779]);
                    }
                    if ((0x00010000U <= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr)) {
                        ++(vlSelf->__Vcoverage[6780]);
                    }
                    if (((0x00010000U > vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
                            >= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr))) {
                        ++(vlSelf->__Vcoverage[6781]);
                    }
                    ++(vlSelf->__Vcoverage[6782]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_rdata 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_data;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_hit 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_hit;
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pending_pf) {
                        ++(vlSelf->__Vcoverage[6755]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pending_pf = 0U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0bU;
                    } else {
                        ++(vlSelf->__Vcoverage[6756]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
                    }
                    ++(vlSelf->__Vcoverage[6757]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)
                        ? 3U : ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fill_shared)
                                 ? 1U : 2U));
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6735]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[6736]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fetched;
                }
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_653 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_356 
                    = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                       >> 9U);
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_357 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_358 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr_359 = 1U;
                vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)) 
                                                                                >> 5U))] 
                    = (vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64
                       [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U)) 
                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)) 
                               >> 5U))] | ((::IData)(1U) 
                                           << (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)))));
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_360 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_1;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_361 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_362 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_363 = 1U;
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_364 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we;
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_365 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_366 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_652 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_367 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
                __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_368 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369 = 1U;
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_370 
                    = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)));
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_371 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0aU;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_372 
                    = __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_373 
                    = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_653);
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_374 
                    = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_652);
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_375 = 1U;
                ++(vlSelf->__Vcoverage[6600]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655] 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov
                       [__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__new_s_655]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6743]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[6744]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fetched;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_data 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_2;
                VL_WRITEF_NX("[%0t] L1_1 FILL      set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)
                             , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)
                                       ? 0x4dU : ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fill_shared)
                                                   ? 0x53U
                                                   : 0x45U))
                             , '#',32,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)
                                        ? vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata
                                        : vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fetched));
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6745]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[6746]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6747]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[6748]);
                }
                ++(vlSelf->__Vcoverage[6749]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6733]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[6734]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6737]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[6738]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)))) {
                    ++(vlSelf->__Vcoverage[6739]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way) {
                    ++(vlSelf->__Vcoverage[6740]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[6741]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[6742]);
                }
                ++(vlSelf->__Vcoverage[6751]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid) {
                    ++(vlSelf->__Vcoverage[6730]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fetched 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__fill_shared 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 9U;
                } else {
                    ++(vlSelf->__Vcoverage[6731]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[6732]);
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
                if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[6723]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_0 = 2U;
                    } else {
                        ++(vlSelf->__Vcoverage[6724]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_0 = 1U;
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____VlemCond_0;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 8U;
                    VL_WRITEF_NX("[%0t] L1_1 MISS -> %s  addr=%h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)
                                            ? 0x004255535f524458ULL
                                            : 0x00004255535f5244ULL)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[6725]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[6726]);
                    }
                    ++(vlSelf->__Vcoverage[6727]);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[6721]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[6722]);
                    }
                    ++(vlSelf->__Vcoverage[6729]);
                } else {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid) {
                        ++(vlSelf->__Vcoverage[6718]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[6719]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[6720]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_wb);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd = 2U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way] 
                        << 9U) | (0x000001fcU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr));
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way];
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 6U;
                VL_WRITEF_NX("[%0t] L1_1 WRITE-BACK set=%0d way=%0d data=%h\n",5, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)
                             , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way]);
                ++(vlSelf->__Vcoverage[6715]);
                ++(vlSelf->__Vcoverage[6717]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid) {
                    if (VL_LIKELY((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                     [(7U & (((0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U)) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)) 
                                             >> 5U))] 
                                     >> (0x0000001fU 
                                         & ((0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U)) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)))) 
                                    & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                                       [(0x0000007fU 
                                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                            >> 2U))]
                                       [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way] 
                                       == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                           >> 9U)))))) {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_657 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[7U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[7U]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_656 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        ++(vlSelf->__Vcoverage[6600]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_376 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_377 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_378 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_379 = 1U;
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_380 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_381 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_382 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_657);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_383 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_656);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_384 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_385 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_386 = 1U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0aU;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[6703]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[6704]);
                        }
                        ++(vlSelf->__Vcoverage[6707]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg_retry 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg_retry);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82 
                            = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit 
                               - (::IData)(1U));
                        VL_WRITEF_NX("[%0t] L1_1 UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr);
                        ++(vlSelf->__Vcoverage[6705]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 1U;
                        ++(vlSelf->__Vcoverage[6708]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[6709]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[6710]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way))))))) {
                        ++(vlSelf->__Vcoverage[6711]);
                    }
                    ++(vlSelf->__Vcoverage[6712]);
                } else {
                    ++(vlSelf->__Vcoverage[6713]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[6714]);
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
            if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg);
                VL_WRITEF_NX("[%0t] L1_1 UPGRADE -> BUS_UPGR addr=%h\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_req_cmd = 3U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr;
                ++(vlSelf->__Vcoverage[6700]);
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 4U;
                ++(vlSelf->__Vcoverage[6702]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt)) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt 
                        = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[6752]);
                } else {
                    ++(vlSelf->__Vcoverage[6753]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0x0aU;
                }
                ++(vlSelf->__Vcoverage[6754]);
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) {
            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_same_set) {
                ++(vlSelf->__Vcoverage[6697]);
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 1U;
            } else {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state = 0U;
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                              >> 6U))] >> (0x0000001eU 
                                           & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 1U))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U];
                    ++(vlSelf->__Vcoverage[6661]);
                } else {
                    ++(vlSelf->__Vcoverage[6662]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[6663]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[6664]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[6665]);
                }
                ++(vlSelf->__Vcoverage[6666]);
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U];
                    ++(vlSelf->__Vcoverage[6661]);
                } else {
                    ++(vlSelf->__Vcoverage[6662]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(2U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(2U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[6663]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[6664]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[6665]);
                }
                ++(vlSelf->__Vcoverage[6666]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit) {
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way]) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_useful 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_useful);
                        ++(vlSelf->__Vcoverage[6667]);
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_387 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                        __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_388 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_389 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[6668]);
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_hit = 1U;
                    if (VL_LIKELY((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we))) {
                        if (VL_LIKELY(((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state))))) {
                            ++(vlSelf->__Vcoverage[6675]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 3U;
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt = 1U;
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_390 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_391 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_392 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_393 = 1U;
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_data 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata;
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 2U;
                            __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_394 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                            __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_395 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_396 = 1U;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_662 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_661 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_660 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_397 
                                = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__wi_661);
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_398 
                                = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__si_660);
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__mesi_arr_399 = 1U;
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[(3U 
                                                                                | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_662) 
                                                                                << 2U))] 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov
                                   [(3U | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_1__DOT__set_mesi__old_s_662) 
                                           << 2U))]);
                            ++(vlSelf->__Vcoverage[6600]);
                            VL_WRITEF_NX("[%0t] L1_1 WRITE HIT  set=%0d way=%0d %s->M data=%h\n",6, 'T',-9
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',7,(0x0000007fU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                     >> 2U))
                                         , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)
                                         , '#',8,((2U 
                                                   == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state))
                                                   ? 0x45U
                                                   : 0x4dU)
                                         , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata);
                            if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[6669]);
                            }
                            if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[6670]);
                            }
                            ++(vlSelf->__Vcoverage[6671]);
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_400 
                                = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)));
                            __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_401 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_402 = 1U;
                            if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)))) {
                                ++(vlSelf->__Vcoverage[6673]);
                            }
                            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way) {
                                ++(vlSelf->__Vcoverage[6674]);
                            }
                            ++(vlSelf->__Vcoverage[6676]);
                        }
                        ++(vlSelf->__Vcoverage[6681]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way];
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 2U;
                        VL_WRITEF_NX("[%0t] L1_1 READ  HIT  set=%0d way=%0d data=%h\n",5, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr
                                     [(0x0000007fU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way]);
                        ++(vlSelf->__Vcoverage[6677]);
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_403 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_404 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_405 = 1U;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[6679]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[6680]);
                        }
                        ++(vlSelf->__Vcoverage[6682]);
                    }
                    ++(vlSelf->__Vcoverage[6695]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_miss);
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U))))) {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U))))))) {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit
                                [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                 >> 2U))];
                            ++(vlSelf->__Vcoverage[6684]);
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way = 1U;
                            ++(vlSelf->__Vcoverage[6683]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (((::IData)(1U) 
                                               + (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                     >> 1U))) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)))))))) {
                            ++(vlSelf->__Vcoverage[6685]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U))))))) {
                            ++(vlSelf->__Vcoverage[6686]);
                        }
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[6687]);
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__response_hit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[6690]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 5U;
                    } else {
                        ++(vlSelf->__Vcoverage[6691]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 7U;
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                          >> 6U))] 
                                  >> (0x0000001eU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                       >> 1U)))))) {
                        ++(vlSelf->__Vcoverage[6688]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U))))) {
                        ++(vlSelf->__Vcoverage[6689]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[6692]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr
                                           [(0x0000007fU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[6693]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[6694]);
                    }
                    ++(vlSelf->__Vcoverage[6696]);
                }
                ++(vlSelf->__Vcoverage[6698]);
            }
            ++(vlSelf->__Vcoverage[6699]);
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
                 & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen = 0U;
                if (VL_UNLIKELY(((0U != (3U & vlSelfRef.mc_tb__DOT__cp1_a))))) {
                    VL_WRITEF_NX("[%0t] L1_1 WARNING: unaligned address %h treated as word %h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__cp1_a
                                 , '#',32,(0xfffffffcU 
                                           & vlSelfRef.mc_tb__DOT__cp1_a));
                    ++(vlSelf->__Vcoverage[6651]);
                } else {
                    ++(vlSelf->__Vcoverage[6652]);
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pending_pf = 1U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62 = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__cp1_we;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__cp1_a;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__cp1_d;
                if (vlSelfRef.mc_tb__DOT__cp1_we) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_write 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_write);
                    ++(vlSelf->__Vcoverage[6653]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_read 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_read);
                    ++(vlSelf->__Vcoverage[6654]);
                }
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr_93 
                    = ((::IData)(4U) + (0xfffffffcU 
                                        & vlSelfRef.mc_tb__DOT__cp1_a));
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 1U;
                ++(vlSelf->__Vcoverage[6655]);
            } else {
                ++(vlSelf->__Vcoverage[6656]);
            }
            ++(vlSelf->__Vcoverage[6660]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp1_v)))) {
            ++(vlSelf->__Vcoverage[6609]);
        }
        if (vlSelfRef.mc_tb__DOT__cp1_v) {
            ++(vlSelf->__Vcoverage[6610]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp1_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[6613]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp1_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[6614]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp1_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[6615]);
        }
        if (((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp1_a) 
             != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr)) {
            ++(vlSelf->__Vcoverage[6616]);
        }
        if ((((0x0cU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state)) 
              & (0x0dU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state))) 
             & (0x0eU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state)))) {
            ++(vlSelf->__Vcoverage[6617]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen) {
            ++(vlSelf->__Vcoverage[6618]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[6619]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp1_v)))) {
            ++(vlSelf->__Vcoverage[6620]);
        }
        if (((::IData)(vlSelfRef.mc_tb__DOT__cp1_v) 
             & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken)))) {
            ++(vlSelf->__Vcoverage[6657]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[6658]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp1_v)))) {
            ++(vlSelf->__Vcoverage[6659]);
        }
        ++(vlSelf->__Vcoverage[6799]);
    } else {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pending_pf = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_read = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_write = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_issued = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_useful = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_upg_retry = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_killed = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_late = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[0U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cpu_response_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__bus_request_we = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snp_provide_data = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62 = 0U;
        VL_ASSIGN_W(256, vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__valid_bits_64, Vmc_tb__ConstPool__CONST_90);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[1U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[2U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[3U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[4U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[5U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[6U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[7U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[8U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[9U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[10U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[11U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[12U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[13U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[14U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__tr_cov[15U] = 0U;
        ++(vlSelf->__Vcoverage[6601]);
        ++(vlSelf->__Vcoverage[6602]);
        ++(vlSelf->__Vcoverage[6798]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[6800]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[6801]);
    }
    ++(vlSelf->__Vcoverage[6802]);
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_valid = 0U;
        if (vlSelfRef.mc_tb__DOT__cp0_v) {
            ++(vlSelf->__Vcoverage[9225]);
        } else {
            ++(vlSelf->__Vcoverage[9224]);
            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98 = 0U;
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen))) 
              & (((0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state)) 
                  | (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) 
                 | (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state)))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp0_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr))) {
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_late 
                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_late);
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen = 1U;
            ++(vlSelf->__Vcoverage[9228]);
        } else {
            ++(vlSelf->__Vcoverage[9229]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__peer_snoop) {
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found = 0U;
            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way = 0U;
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                          >> 6U))] >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 1U))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way = 0U;
                ++(vlSelf->__Vcoverage[9238]);
            } else {
                ++(vlSelf->__Vcoverage[9239]);
            }
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[9240]);
            }
            if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][1U] != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[9241]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[9242]);
            }
            ++(vlSelf->__Vcoverage[9243]);
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way = 1U;
                ++(vlSelf->__Vcoverage[9238]);
            } else {
                ++(vlSelf->__Vcoverage[9239]);
            }
            if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(2U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(2U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[9240]);
            }
            if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][0U] != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[9241]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[9242]);
            }
            ++(vlSelf->__Vcoverage[9243]);
            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way];
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_hit = 1U;
                if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[13U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[13U]);
                        ++(vlSelf->__Vcoverage[9217]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way];
                        VL_WRITEF_NX("[%0t] L1_0 SNOOP BusRd  : M->S flush set=%0d\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_406 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_407 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_408 = 1U;
                        ++(vlSelf->__Vcoverage[9244]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_665 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                        ++(vlSelf->__Vcoverage[9250]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_664 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_409 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_665);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_410 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_664);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_411 = 1U;
                    } else {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_670 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_669 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_668 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[(1U 
                                                                              | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_670) 
                                                                                << 2U))] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov
                               [(1U | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_670) 
                                       << 2U))]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_412 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_669);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_413 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_668);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_414 = 1U;
                        ++(vlSelf->__Vcoverage[9217]);
                        VL_WRITEF_NX("[%0t] L1_0 SNOOP BusRd  : %s->S set=%0d\n",4, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',8,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))
                                               ? 0x45U
                                               : 0x53U)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[9246]);
                        }
                        if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[9247]);
                        }
                        ++(vlSelf->__Vcoverage[9248]);
                        ++(vlSelf->__Vcoverage[9251]);
                    }
                    ++(vlSelf->__Vcoverage[9252]);
                } else if (VL_UNLIKELY((((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd)) 
                                         || (3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd)))))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[9253]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way];
                    } else {
                        ++(vlSelf->__Vcoverage[9254]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way]) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_killed 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_killed);
                        ++(vlSelf->__Vcoverage[9255]);
                    } else {
                        ++(vlSelf->__Vcoverage[9256]);
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way)) 
                                                                                >> 5U))] 
                        = ((~ ((::IData)(1U) << (0x0000001fU 
                                                 & ((0x000000feU 
                                                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                                        >> 1U)) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way))))) 
                           & vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100
                           [(7U & (((0x000000feU & 
                                     (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                      >> 1U)) + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way)) 
                                   >> 5U))]);
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_415 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_416 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_417 = 1U;
                    __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_418 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                    __Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_419 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_674 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_673 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
                    __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_672 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_420 
                        = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_673);
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_421 
                        = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_672);
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_422 = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_674) 
                                                                          << 2U)] 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov
                           [((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_674) 
                             << 2U)]);
                    ++(vlSelf->__Vcoverage[9217]);
                    VL_WRITEF_NX("[%0t] L1_0 SNOOP %s: %s->I set=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))
                                            ? 0x0000427573526458ULL
                                            : 0x0042757355706772ULL)
                                 , '#',8,((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))
                                           ? 0x4dU : 
                                          ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))
                                            ? 0x45U
                                            : 0x53U))
                                 , '#',7,(0x0000007fU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U)));
                    if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[9257]);
                    }
                    if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[9258]);
                    }
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[9259]);
                    }
                    if ((3U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[9260]);
                    }
                    ++(vlSelf->__Vcoverage[9261]);
                    ++(vlSelf->__Vcoverage[9263]);
                }
                ++(vlSelf->__Vcoverage[9264]);
            } else {
                ++(vlSelf->__Vcoverage[9265]);
            }
            ++(vlSelf->__Vcoverage[9266]);
        } else {
            ++(vlSelf->__Vcoverage[9267]);
        }
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
                    if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                    } else {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_677 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679 
                            = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared)
                                ? 1U : 2U);
                        ++(vlSelf->__Vcoverage[9217]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_423 
                            = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                               >> 9U);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_424 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_425 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_426 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)) 
                                                                                >> 5U))] 
                            = (vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100
                               [(7U & (((0x000000feU 
                                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                            >> 1U)) 
                                        + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)) 
                                       >> 5U))] | ((::IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((0x000000feU 
                                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                           >> 1U)) 
                                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)))));
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_427 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_fetched;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_428 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_429 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_430 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_431 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_432 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_676 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_433 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_434 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_435 = 1U;
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_436 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_437 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        VL_WRITEF_NX("[%0t] L1_0 PF-FILL   set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)
                                     , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared)
                                               ? 0x53U
                                               : 0x45U)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_fetched);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_438 
                            = __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_439 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_677);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_440 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_676);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_441 = 1U;
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[9410]);
                        }
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov
                               [__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_679]);
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[9411]);
                        }
                        ++(vlSelf->__Vcoverage[9412]);
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[9406]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[9407]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)))) {
                            ++(vlSelf->__Vcoverage[9408]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim) {
                            ++(vlSelf->__Vcoverage[9409]);
                        }
                        ++(vlSelf->__Vcoverage[9414]);
                    }
                } else if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid) {
                        ++(vlSelf->__Vcoverage[9403]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_fetched 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_shared 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0eU;
                    } else {
                        ++(vlSelf->__Vcoverage[9404]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[9405]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_issued 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_issued);
                    VL_WRITEF_NX("[%0t] L1_0 PREFETCH -> BUS_RD addr=%h\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr;
                    ++(vlSelf->__Vcoverage[9400]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0dU;
                    ++(vlSelf->__Vcoverage[9402]);
                }
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                  >> 6U))] >> (0x0000001eU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                  >> 1U))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[9375]);
                    } else {
                        ++(vlSelf->__Vcoverage[9376]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[9377]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                          >> 2U))][1U] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[9378]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((::IData)(1U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[9379]);
                    }
                    ++(vlSelf->__Vcoverage[9380]);
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[9375]);
                    } else {
                        ++(vlSelf->__Vcoverage[9376]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[9377]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                          >> 2U))][0U] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[9378]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((::IData)(2U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[9379]);
                    }
                    ++(vlSelf->__Vcoverage[9380]);
                    if (((0x00010000U <= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr) 
                         | (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                            < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr))) {
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped);
                        ++(vlSelf->__Vcoverage[9395]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                    } else if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit) {
                        ++(vlSelf->__Vcoverage[9393]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                    } else {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                          >> 1U))))) {
                            if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 1U))))))) {
                                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim 
                                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit
                                    [(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                       >> 2U))];
                                ++(vlSelf->__Vcoverage[9382]);
                            } else {
                                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim = 1U;
                                ++(vlSelf->__Vcoverage[9381]);
                            }
                            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                          [(7U & (((::IData)(1U) 
                                                   + 
                                                   (0x000000feU 
                                                    & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                       >> 1U))) 
                                                  >> 5U))] 
                                          >> (0x0000001fU 
                                              & ((::IData)(1U) 
                                                 + 
                                                 (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                     >> 1U)))))))) {
                                ++(vlSelf->__Vcoverage[9383]);
                            }
                            if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 1U))))))) {
                                ++(vlSelf->__Vcoverage[9384]);
                            }
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim = 0U;
                            ++(vlSelf->__Vcoverage[9385]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim])) {
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped);
                            ++(vlSelf->__Vcoverage[9388]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                        } else {
                            ++(vlSelf->__Vcoverage[9389]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0cU;
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 6U))] 
                                      >> (0x0000001eU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))) {
                            ++(vlSelf->__Vcoverage[9386]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                          >> 1U))))) {
                            ++(vlSelf->__Vcoverage[9387]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim])) {
                            ++(vlSelf->__Vcoverage[9390]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                                               [(0x0000007fU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 2U))]
                                               [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim])))) {
                            ++(vlSelf->__Vcoverage[9391]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (((0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U)) 
                                               + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim)) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U)) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim))))))) {
                            ++(vlSelf->__Vcoverage[9392]);
                        }
                        ++(vlSelf->__Vcoverage[9394]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                         < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr)) {
                        ++(vlSelf->__Vcoverage[9396]);
                    }
                    if ((0x00010000U <= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr)) {
                        ++(vlSelf->__Vcoverage[9397]);
                    }
                    if (((0x00010000U > vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
                            >= vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr))) {
                        ++(vlSelf->__Vcoverage[9398]);
                    }
                    ++(vlSelf->__Vcoverage[9399]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_rdata 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_data;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_hit 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_hit;
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pending_pf) {
                        ++(vlSelf->__Vcoverage[9372]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pending_pf = 0U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0bU;
                    } else {
                        ++(vlSelf->__Vcoverage[9373]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
                    }
                    ++(vlSelf->__Vcoverage[9374]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)
                        ? 3U : ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fill_shared)
                                 ? 1U : 2U));
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9352]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[9353]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fetched;
                }
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_681 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_442 
                    = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                       >> 9U);
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_443 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_444 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr_445 = 1U;
                vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)) 
                                                                                >> 5U))] 
                    = (vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100
                       [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U)) 
                                + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)) 
                               >> 5U))] | ((::IData)(1U) 
                                           << (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)))));
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_446 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_1;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_447 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_448 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_449 = 1U;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_450 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_451 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_452 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_680 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_453 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_454 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_455 = 1U;
                __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_456 
                    = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)));
                __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_457 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0aU;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_458 
                    = __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_459 
                    = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_681);
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_460 
                    = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_680);
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_461 = 1U;
                ++(vlSelf->__Vcoverage[9217]);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683] 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov
                       [__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__new_s_683]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9360]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[9361]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fetched;
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_data 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_2;
                VL_WRITEF_NX("[%0t] L1_0 FILL      set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)
                             , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)
                                       ? 0x4dU : ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fill_shared)
                                                   ? 0x53U
                                                   : 0x45U))
                             , '#',32,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)
                                        ? vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata
                                        : vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fetched));
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9362]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[9363]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9364]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[9365]);
                }
                ++(vlSelf->__Vcoverage[9366]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9350]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[9351]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9354]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[9355]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)))) {
                    ++(vlSelf->__Vcoverage[9356]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way) {
                    ++(vlSelf->__Vcoverage[9357]);
                }
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[9358]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[9359]);
                }
                ++(vlSelf->__Vcoverage[9368]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid) {
                    ++(vlSelf->__Vcoverage[9347]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fetched 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__fill_shared 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 9U;
                } else {
                    ++(vlSelf->__Vcoverage[9348]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[9349]);
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
                if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[9340]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_0 = 2U;
                    } else {
                        ++(vlSelf->__Vcoverage[9341]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_0 = 1U;
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____VlemCond_0;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr;
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 8U;
                    VL_WRITEF_NX("[%0t] L1_0 MISS -> %s  addr=%h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)
                                            ? 0x004255535f524458ULL
                                            : 0x00004255535f5244ULL)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[9342]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[9343]);
                    }
                    ++(vlSelf->__Vcoverage[9344]);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[9338]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[9339]);
                    }
                    ++(vlSelf->__Vcoverage[9346]);
                } else {
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid) {
                        ++(vlSelf->__Vcoverage[9335]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[9336]);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[9337]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_wb);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd = 2U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way] 
                        << 9U) | (0x000001fcU & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr));
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way];
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 6U;
                VL_WRITEF_NX("[%0t] L1_0 WRITE-BACK set=%0d way=%0d data=%h\n",5, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)
                             , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way]);
                ++(vlSelf->__Vcoverage[9332]);
                ++(vlSelf->__Vcoverage[9334]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid) {
                    if (VL_LIKELY((((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                     [(7U & (((0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U)) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)) 
                                             >> 5U))] 
                                     >> (0x0000001fU 
                                         & ((0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U)) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)))) 
                                    & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                                       [(0x0000007fU 
                                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                            >> 2U))]
                                       [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way] 
                                       == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                           >> 9U)))))) {
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_685 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[7U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[7U]);
                        __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_684 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        ++(vlSelf->__Vcoverage[9217]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_462 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_463 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_464 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_465 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_466 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_467 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_468 
                            = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_685);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_469 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_684);
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_470 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_471 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_472 = 1U;
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0aU;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[9320]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[9321]);
                        }
                        ++(vlSelf->__Vcoverage[9324]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg_retry 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg_retry);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118 
                            = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit 
                               - (::IData)(1U));
                        VL_WRITEF_NX("[%0t] L1_0 UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr);
                        ++(vlSelf->__Vcoverage[9322]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 1U;
                        ++(vlSelf->__Vcoverage[9325]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)))) 
                         & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way] 
                            == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[9326]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way] 
                         != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[9327]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way))))))) {
                        ++(vlSelf->__Vcoverage[9328]);
                    }
                    ++(vlSelf->__Vcoverage[9329]);
                } else {
                    ++(vlSelf->__Vcoverage[9330]);
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[9331]);
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
            if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg);
                VL_WRITEF_NX("[%0t] L1_0 UPGRADE -> BUS_UPGR addr=%h\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr);
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_req_cmd = 3U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_addr 
                    = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr;
                ++(vlSelf->__Vcoverage[9317]);
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 4U;
                ++(vlSelf->__Vcoverage[9319]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt)) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt 
                        = (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[9369]);
                } else {
                    ++(vlSelf->__Vcoverage[9370]);
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0x0aU;
                }
                ++(vlSelf->__Vcoverage[9371]);
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) {
            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_same_set) {
                ++(vlSelf->__Vcoverage[9314]);
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 1U;
            } else {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way = 0U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state = 0U;
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                              >> 6U))] >> (0x0000001eU 
                                           & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 1U))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way = 0U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U];
                    ++(vlSelf->__Vcoverage[9278]);
                } else {
                    ++(vlSelf->__Vcoverage[9279]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[9280]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[9281]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[9282]);
                }
                ++(vlSelf->__Vcoverage[9283]);
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way = 1U;
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U];
                    ++(vlSelf->__Vcoverage[9278]);
                } else {
                    ++(vlSelf->__Vcoverage[9279]);
                }
                if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(2U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(2U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[9280]);
                }
                if ((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[9281]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[9282]);
                }
                ++(vlSelf->__Vcoverage[9283]);
                if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit) {
                    __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way]) {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_useful 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_useful);
                        ++(vlSelf->__Vcoverage[9284]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_473 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_474 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_475 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[9285]);
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_hit = 1U;
                    if (VL_LIKELY((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we))) {
                        if (VL_LIKELY(((1U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state))))) {
                            ++(vlSelf->__Vcoverage[9292]);
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 3U;
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt = 1U;
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_476 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_477 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_478 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr_479 = 1U;
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_data 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata;
                            __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 2U;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_480 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_481 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_482 = 1U;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_690 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_689 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
                            __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_688 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_483 
                                = (1U & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__wi_689);
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_484 
                                = (0x0000007fU & __Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__si_688);
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__mesi_arr_485 = 1U;
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[(3U 
                                                                                | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_690) 
                                                                                << 2U))] 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov
                                   [(3U | ((::IData)(__Vtask_mc_tb__DOT__dutp__DOT__u_l1_0__DOT__set_mesi__old_s_690) 
                                           << 2U))]);
                            ++(vlSelf->__Vcoverage[9217]);
                            VL_WRITEF_NX("[%0t] L1_0 WRITE HIT  set=%0d way=%0d %s->M data=%h\n",6, 'T',-9
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',7,(0x0000007fU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                     >> 2U))
                                         , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)
                                         , '#',8,((2U 
                                                   == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state))
                                                   ? 0x45U
                                                   : 0x4dU)
                                         , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata);
                            if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[9286]);
                            }
                            if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[9287]);
                            }
                            ++(vlSelf->__Vcoverage[9288]);
                            __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_486 
                                = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)));
                            __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_487 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_488 = 1U;
                            if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)))) {
                                ++(vlSelf->__Vcoverage[9290]);
                            }
                            if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way) {
                                ++(vlSelf->__Vcoverage[9291]);
                            }
                            ++(vlSelf->__Vcoverage[9293]);
                        }
                        ++(vlSelf->__Vcoverage[9298]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt = 1U;
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way];
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 2U;
                        VL_WRITEF_NX("[%0t] L1_0 READ  HIT  set=%0d way=%0d data=%h\n",5, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__data_arr
                                     [(0x0000007fU 
                                       & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way]);
                        ++(vlSelf->__Vcoverage[9294]);
                        __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_489 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)));
                        __Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_490 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        __Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_491 = 1U;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[9296]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[9297]);
                        }
                        ++(vlSelf->__Vcoverage[9299]);
                    }
                    ++(vlSelf->__Vcoverage[9312]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_miss);
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U))))) {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U))))))) {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way 
                                = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit
                                [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                 >> 2U))];
                            ++(vlSelf->__Vcoverage[9301]);
                        } else {
                            vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way = 1U;
                            ++(vlSelf->__Vcoverage[9300]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (((::IData)(1U) 
                                               + (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                     >> 1U))) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)))))))) {
                            ++(vlSelf->__Vcoverage[9302]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U))))))) {
                            ++(vlSelf->__Vcoverage[9303]);
                        }
                    } else {
                        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[9304]);
                    }
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__response_hit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[9307]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 5U;
                    } else {
                        ++(vlSelf->__Vcoverage[9308]);
                        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 7U;
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                          >> 6U))] 
                                  >> (0x0000001eU & 
                                      (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                       >> 1U)))))) {
                        ++(vlSelf->__Vcoverage[9305]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U))))) {
                        ++(vlSelf->__Vcoverage[9306]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[9309]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr
                                           [(0x0000007fU 
                                             & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[9310]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[9311]);
                    }
                    ++(vlSelf->__Vcoverage[9313]);
                }
                ++(vlSelf->__Vcoverage[9315]);
            }
            ++(vlSelf->__Vcoverage[9316]);
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
                 & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken)))) {
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen = 0U;
                if (VL_UNLIKELY(((0U != (3U & vlSelfRef.mc_tb__DOT__cp0_a))))) {
                    VL_WRITEF_NX("[%0t] L1_0 WARNING: unaligned address %h treated as word %h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__cp0_a
                                 , '#',32,(0xfffffffcU 
                                           & vlSelfRef.mc_tb__DOT__cp0_a));
                    ++(vlSelf->__Vcoverage[9268]);
                } else {
                    ++(vlSelf->__Vcoverage[9269]);
                }
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pending_pf = 1U;
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98 = 1U;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__cp0_we;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__cp0_a;
                vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__cp0_d;
                if (vlSelfRef.mc_tb__DOT__cp0_we) {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_write 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_write);
                    ++(vlSelf->__Vcoverage[9270]);
                } else {
                    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_read 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_read);
                    ++(vlSelf->__Vcoverage[9271]);
                }
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr_129 
                    = ((::IData)(4U) + (0xfffffffcU 
                                        & vlSelfRef.mc_tb__DOT__cp0_a));
                __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 1U;
                ++(vlSelf->__Vcoverage[9272]);
            } else {
                ++(vlSelf->__Vcoverage[9273]);
            }
            ++(vlSelf->__Vcoverage[9277]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp0_v)))) {
            ++(vlSelf->__Vcoverage[9226]);
        }
        if (vlSelfRef.mc_tb__DOT__cp0_v) {
            ++(vlSelf->__Vcoverage[9227]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp0_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[9230]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp0_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[9231]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp0_a) 
                == vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[9232]);
        }
        if (((0xfffffffcU & vlSelfRef.mc_tb__DOT__cp0_a) 
             != vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr)) {
            ++(vlSelf->__Vcoverage[9233]);
        }
        if ((((0x0cU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state)) 
              & (0x0dU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state))) 
             & (0x0eU != (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state)))) {
            ++(vlSelf->__Vcoverage[9234]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen) {
            ++(vlSelf->__Vcoverage[9235]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[9236]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp0_v)))) {
            ++(vlSelf->__Vcoverage[9237]);
        }
        if (((::IData)(vlSelfRef.mc_tb__DOT__cp0_v) 
             & (~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken)))) {
            ++(vlSelf->__Vcoverage[9274]);
        }
        if (vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[9275]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cp0_v)))) {
            ++(vlSelf->__Vcoverage[9276]);
        }
        ++(vlSelf->__Vcoverage[9416]);
    } else {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pending_pf = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_read = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_write = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_issued = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_useful = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_upg_retry = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_killed = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_late = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[0U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101 = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cpu_response_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__bus_request_we = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_valid = 0U;
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snp_provide_data = 0U;
        __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98 = 0U;
        VL_ASSIGN_W(256, vlSelfRef.__Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__valid_bits_100, Vmc_tb__ConstPool__CONST_90);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[1U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[2U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[3U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[4U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[5U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[6U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[7U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[8U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[9U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[10U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[11U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[12U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[13U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[14U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__tr_cov[15U] = 0U;
        ++(vlSelf->__Vcoverage[9218]);
        ++(vlSelf->__Vcoverage[9219]);
        ++(vlSelf->__Vcoverage[9415]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[9417]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[9418]);
    }
    ++(vlSelf->__Vcoverage[9419]);
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9960, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_valid);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_valid 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_valid;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_rdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 9962, vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_rdata);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_resp_rdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l2__DOT__l2_response_rdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9828, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_valid);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_valid 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9830, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_we);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_we 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_we;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 9832, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_addr);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_addr 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_addr;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 9896, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_wdata);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__l2_req_wdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__l2_req_wdata;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_data))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 11321, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_data);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_data 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_data;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_shared))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11385, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_shared);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__resp_shared 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__resp_shared;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_wdata))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 11257, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_wdata);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_wdata 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_wdata;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__owner))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11183, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__owner);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__owner 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__owner;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__last_owner))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11185, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__last_owner);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__last_owner 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__last_owner;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_we) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_we))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11187, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_we, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_we);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_we 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_we;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_cmd)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 11189, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_cmd);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_cmd 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_cmd;
    }
    if ((0U != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr 
                ^ vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_addr))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 11193, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_addr);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT____Vtogcov__lat_addr 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__lat_addr;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_valid))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10224, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_valid);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_valid 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid) 
         & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner)))) {
        ++(vlSelf->__Vcoverage[13987]);
    }
    if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner))) {
        ++(vlSelf->__Vcoverage[13988]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid)))) {
        ++(vlSelf->__Vcoverage[13989]);
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid) 
         & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner))) {
        ++(vlSelf->__Vcoverage[16604]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner)))) {
        ++(vlSelf->__Vcoverage[16605]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_valid)))) {
        ++(vlSelf->__Vcoverage[16606]);
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_owner)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 10294, vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner, vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_owner);
        vlSelfRef.mc_tb__DOT__dut__DOT____Vtogcov__snoop_bus_owner 
            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_owner;
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_valid = 0U;
        if (vlSelfRef.mc_tb__DOT__cpu1_req_valid) {
            ++(vlSelf->__Vcoverage[14025]);
        } else {
            ++(vlSelf->__Vcoverage[14024]);
            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken_192 = 0U;
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen))) 
              & (((0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state)) 
                  | (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) 
                 | (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state)))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu1_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr))) {
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_late 
                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_late);
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen = 1U;
            ++(vlSelf->__Vcoverage[14028]);
        } else {
            ++(vlSelf->__Vcoverage[14029]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__peer_snoop) {
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_found = 0U;
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way = 0U;
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                          >> 6U))] >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 1U))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way = 0U;
                ++(vlSelf->__Vcoverage[14038]);
            } else {
                ++(vlSelf->__Vcoverage[14039]);
            }
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[14040]);
            }
            if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][1U] != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[14041]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[14042]);
            }
            ++(vlSelf->__Vcoverage[14043]);
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way = 1U;
                ++(vlSelf->__Vcoverage[14038]);
            } else {
                ++(vlSelf->__Vcoverage[14039]);
            }
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                  [(7U & (((::IData)(2U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(2U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[14040]);
            }
            if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][0U] != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[14041]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[14042]);
            }
            ++(vlSelf->__Vcoverage[14043]);
            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_found) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way];
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_hit = 1U;
                if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[13U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[13U]);
                        ++(vlSelf->__Vcoverage[14017]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way];
                        VL_WRITEF_NX("[%0t] L1_1 SNOOP BusRd  : M->S flush set=%0d\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_552 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_553 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_554 = 1U;
                        ++(vlSelf->__Vcoverage[14044]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_697 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                        ++(vlSelf->__Vcoverage[14050]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_696 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_555 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_697);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_556 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_696);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_557 = 1U;
                    } else {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_702 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_701 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_700 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[(1U 
                                                                             | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_702) 
                                                                                << 2U))] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov
                               [(1U | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_702) 
                                       << 2U))]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_558 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_701);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_559 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_700);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_560 = 1U;
                        ++(vlSelf->__Vcoverage[14017]);
                        VL_WRITEF_NX("[%0t] L1_1 SNOOP BusRd  : %s->S set=%0d\n",4, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',8,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))
                                               ? 0x45U
                                               : 0x53U)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[14046]);
                        }
                        if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[14047]);
                        }
                        ++(vlSelf->__Vcoverage[14048]);
                        ++(vlSelf->__Vcoverage[14051]);
                    }
                    ++(vlSelf->__Vcoverage[14052]);
                } else if (VL_UNLIKELY((((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd)) 
                                         || (3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd)))))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[14053]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way];
                    } else {
                        ++(vlSelf->__Vcoverage[14054]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way]) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_killed 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_killed);
                        ++(vlSelf->__Vcoverage[14055]);
                    } else {
                        ++(vlSelf->__Vcoverage[14056]);
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way)) 
                                                                                >> 5U))] 
                        = ((~ ((::IData)(1U) << (0x0000001fU 
                                                 & ((0x000000feU 
                                                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                        >> 1U)) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way))))) 
                           & vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194
                           [(7U & (((0x000000feU & 
                                     (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                      >> 1U)) + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way)) 
                                   >> 5U))]);
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_561 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_562 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_563 = 1U;
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_564 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_565 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_706 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_705 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_way;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_704 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_566 
                        = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_705);
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_567 
                        = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_704);
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_568 = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_706) 
                                                                         << 2U)] 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov
                           [((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_706) 
                             << 2U)]);
                    ++(vlSelf->__Vcoverage[14017]);
                    VL_WRITEF_NX("[%0t] L1_1 SNOOP %s: %s->I set=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))
                                            ? 0x0000427573526458ULL
                                            : 0x0042757355706772ULL)
                                 , '#',8,((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))
                                           ? 0x4dU : 
                                          ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))
                                            ? 0x45U
                                            : 0x53U))
                                 , '#',7,(0x0000007fU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U)));
                    if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[14057]);
                    }
                    if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[14058]);
                    }
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[14059]);
                    }
                    if ((3U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[14060]);
                    }
                    ++(vlSelf->__Vcoverage[14061]);
                    ++(vlSelf->__Vcoverage[14063]);
                }
                ++(vlSelf->__Vcoverage[14064]);
            } else {
                ++(vlSelf->__Vcoverage[14065]);
            }
            ++(vlSelf->__Vcoverage[14066]);
        } else {
            ++(vlSelf->__Vcoverage[14067]);
        }
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
                    if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                    } else {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_709 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711 
                            = ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared)
                                ? 1U : 2U);
                        ++(vlSelf->__Vcoverage[14017]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_569 
                            = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                               >> 9U);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_570 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_571 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_572 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)) 
                                                                                >> 5U))] 
                            = (vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194
                               [(7U & (((0x000000feU 
                                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                            >> 1U)) 
                                        + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)) 
                                       >> 5U))] | ((::IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((0x000000feU 
                                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                           >> 1U)) 
                                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)))));
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_573 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_fetched;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_574 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_575 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_576 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_577 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_578 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_708 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_579 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_580 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_581 = 1U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_582 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_583 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U));
                        VL_WRITEF_NX("[%0t] L1_1 PF-FILL   set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)
                                     , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared)
                                               ? 0x53U
                                               : 0x45U)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_fetched);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_584 
                            = __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_585 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_709);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_586 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_708);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_587 = 1U;
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[14210]);
                        }
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov
                               [__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_711]);
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[14211]);
                        }
                        ++(vlSelf->__Vcoverage[14212]);
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[14206]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[14207]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)))) {
                            ++(vlSelf->__Vcoverage[14208]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim) {
                            ++(vlSelf->__Vcoverage[14209]);
                        }
                        ++(vlSelf->__Vcoverage[14214]);
                    }
                } else if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid) {
                        ++(vlSelf->__Vcoverage[14203]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_fetched 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_rdata;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_shared 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0eU;
                    } else {
                        ++(vlSelf->__Vcoverage[14204]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[14205]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_issued 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_issued);
                    VL_WRITEF_NX("[%0t] L1_1 PREFETCH -> BUS_RD addr=%h\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr;
                    ++(vlSelf->__Vcoverage[14200]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0dU;
                    ++(vlSelf->__Vcoverage[14202]);
                }
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pfhit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                  >> 6U))] >> (0x0000001eU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                  >> 1U))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[14175]);
                    } else {
                        ++(vlSelf->__Vcoverage[14176]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[14177]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                          >> 2U))][1U] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[14178]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((::IData)(1U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[14179]);
                    }
                    ++(vlSelf->__Vcoverage[14180]);
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[14175]);
                    } else {
                        ++(vlSelf->__Vcoverage[14176]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[14177]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                          >> 2U))][0U] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[14178]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((::IData)(2U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[14179]);
                    }
                    ++(vlSelf->__Vcoverage[14180]);
                    if (((0x00010000U <= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr) 
                         | (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                            < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr))) {
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped_202 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped);
                        ++(vlSelf->__Vcoverage[14195]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                    } else if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pfhit) {
                        ++(vlSelf->__Vcoverage[14193]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                    } else {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                          >> 1U))))) {
                            if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 1U))))))) {
                                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim 
                                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit
                                    [(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                       >> 2U))];
                                ++(vlSelf->__Vcoverage[14182]);
                            } else {
                                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim = 1U;
                                ++(vlSelf->__Vcoverage[14181]);
                            }
                            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                          [(7U & (((::IData)(1U) 
                                                   + 
                                                   (0x000000feU 
                                                    & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                       >> 1U))) 
                                                  >> 5U))] 
                                          >> (0x0000001fU 
                                              & ((::IData)(1U) 
                                                 + 
                                                 (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                     >> 1U)))))))) {
                                ++(vlSelf->__Vcoverage[14183]);
                            }
                            if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 1U))))))) {
                                ++(vlSelf->__Vcoverage[14184]);
                            }
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim = 0U;
                            ++(vlSelf->__Vcoverage[14185]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim])) {
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped_202 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped);
                            ++(vlSelf->__Vcoverage[14188]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                        } else {
                            ++(vlSelf->__Vcoverage[14189]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0cU;
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 6U))] 
                                      >> (0x0000001eU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                             >> 1U)))))) {
                            ++(vlSelf->__Vcoverage[14186]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                          >> 1U))))) {
                            ++(vlSelf->__Vcoverage[14187]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim])) {
                            ++(vlSelf->__Vcoverage[14190]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                                               [(0x0000007fU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                    >> 2U))]
                                               [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim])))) {
                            ++(vlSelf->__Vcoverage[14191]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (((0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                   >> 1U)) 
                                               + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim)) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                                                 >> 1U)) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_victim))))))) {
                            ++(vlSelf->__Vcoverage[14192]);
                        }
                        ++(vlSelf->__Vcoverage[14194]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                         < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr)) {
                        ++(vlSelf->__Vcoverage[14196]);
                    }
                    if ((0x00010000U <= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr)) {
                        ++(vlSelf->__Vcoverage[14197]);
                    }
                    if (((0x00010000U > vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr 
                            >= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr))) {
                        ++(vlSelf->__Vcoverage[14198]);
                    }
                    ++(vlSelf->__Vcoverage[14199]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_rdata 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_data;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_hit;
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pending_pf) {
                        ++(vlSelf->__Vcoverage[14172]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pending_pf = 0U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0bU;
                    } else {
                        ++(vlSelf->__Vcoverage[14173]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
                    }
                    ++(vlSelf->__Vcoverage[14174]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)
                        ? 3U : ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fill_shared)
                                 ? 1U : 2U));
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14152]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[14153]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fetched;
                }
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_713 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_588 
                    = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                       >> 9U);
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_589 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_590 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr_591 = 1U;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)) 
                                                                                >> 5U))] 
                    = (vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194
                       [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U)) 
                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)) 
                               >> 5U))] | ((::IData)(1U) 
                                           << (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)))));
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_592 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_1;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_593 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_594 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_595 = 1U;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_596 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_597 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_598 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_712 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_599 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_600 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_601 = 1U;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_602 
                    = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)));
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_603 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0aU;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_604 
                    = __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_605 
                    = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_713);
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_606 
                    = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_712);
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_607 = 1U;
                ++(vlSelf->__Vcoverage[14017]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715] 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov
                       [__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__new_s_715]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14160]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[14161]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fetched;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_data 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_2;
                VL_WRITEF_NX("[%0t] L1_1 FILL      set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)
                             , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)
                                       ? 0x4dU : ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fill_shared)
                                                   ? 0x53U
                                                   : 0x45U))
                             , '#',32,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)
                                        ? vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata
                                        : vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fetched));
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14162]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[14163]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14164]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[14165]);
                }
                ++(vlSelf->__Vcoverage[14166]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14150]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[14151]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14154]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[14155]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)))) {
                    ++(vlSelf->__Vcoverage[14156]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way) {
                    ++(vlSelf->__Vcoverage[14157]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[14158]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[14159]);
                }
                ++(vlSelf->__Vcoverage[14168]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid) {
                    ++(vlSelf->__Vcoverage[14147]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fetched 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_rdata;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__fill_shared 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_shared;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 9U;
                } else {
                    ++(vlSelf->__Vcoverage[14148]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[14149]);
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
                if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[14140]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_0 = 2U;
                    } else {
                        ++(vlSelf->__Vcoverage[14141]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_0 = 1U;
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT____VlemCond_0;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 8U;
                    VL_WRITEF_NX("[%0t] L1_1 MISS -> %s  addr=%h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)
                                            ? 0x004255535f524458ULL
                                            : 0x00004255535f5244ULL)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[14142]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[14143]);
                    }
                    ++(vlSelf->__Vcoverage[14144]);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[14138]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[14139]);
                    }
                    ++(vlSelf->__Vcoverage[14146]);
                } else {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid) {
                        ++(vlSelf->__Vcoverage[14135]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[14136]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[14137]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_wb);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd = 2U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way] 
                        << 9U) | (0x000001fcU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr));
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way];
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 6U;
                VL_WRITEF_NX("[%0t] L1_1 WRITE-BACK set=%0d way=%0d data=%h\n",5, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)
                             , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way]);
                ++(vlSelf->__Vcoverage[14132]);
                ++(vlSelf->__Vcoverage[14134]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m1_resp_valid) {
                    if (VL_LIKELY((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                     [(7U & (((0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U)) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)) 
                                             >> 5U))] 
                                     >> (0x0000001fU 
                                         & ((0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U)) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)))) 
                                    & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                                       [(0x0000007fU 
                                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                            >> 2U))]
                                       [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way] 
                                       == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                           >> 9U)))))) {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_717 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[7U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[7U]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_716 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        ++(vlSelf->__Vcoverage[14017]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_608 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_609 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_610 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_611 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_612 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_613 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_614 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_717);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_615 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_716);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_616 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_617 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_618 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0aU;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[14120]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[14121]);
                        }
                        ++(vlSelf->__Vcoverage[14124]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg_retry 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg_retry);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit_212 
                            = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit 
                               - (::IData)(1U));
                        VL_WRITEF_NX("[%0t] L1_1 UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr);
                        ++(vlSelf->__Vcoverage[14122]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 1U;
                        ++(vlSelf->__Vcoverage[14125]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[14126]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[14127]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way))))))) {
                        ++(vlSelf->__Vcoverage[14128]);
                    }
                    ++(vlSelf->__Vcoverage[14129]);
                } else {
                    ++(vlSelf->__Vcoverage[14130]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[14131]);
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
            if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg);
                VL_WRITEF_NX("[%0t] L1_1 UPGRADE -> BUS_UPGR addr=%h\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_req_cmd = 3U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr;
                ++(vlSelf->__Vcoverage[14117]);
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 4U;
                ++(vlSelf->__Vcoverage[14119]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt)) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt 
                        = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[14169]);
                } else {
                    ++(vlSelf->__Vcoverage[14170]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0x0aU;
                }
                ++(vlSelf->__Vcoverage[14171]);
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) {
            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snoop_same_set) {
                ++(vlSelf->__Vcoverage[14114]);
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 1U;
            } else {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state = 0U;
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                              >> 6U))] >> (0x0000001eU 
                                           & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 1U))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U];
                    ++(vlSelf->__Vcoverage[14078]);
                } else {
                    ++(vlSelf->__Vcoverage[14079]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[14080]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[14081]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[14082]);
                }
                ++(vlSelf->__Vcoverage[14083]);
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][1U];
                    ++(vlSelf->__Vcoverage[14078]);
                } else {
                    ++(vlSelf->__Vcoverage[14079]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                      [(7U & (((::IData)(2U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(2U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[14080]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[14081]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                              [(7U & (((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[14082]);
                }
                ++(vlSelf->__Vcoverage[14083]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit) {
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit_212 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way]) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_useful 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_useful);
                        ++(vlSelf->__Vcoverage[14084]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_619 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_620 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pref_arr_621 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[14085]);
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_hit = 1U;
                    if (VL_LIKELY((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we))) {
                        if (VL_LIKELY(((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state))))) {
                            ++(vlSelf->__Vcoverage[14092]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 3U;
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt = 1U;
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_622 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_623 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_624 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr_625 = 1U;
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_data 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata;
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 2U;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_626 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_627 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr_628 = 1U;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_722 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_721 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_720 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_629 
                                = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__wi_721);
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_630 
                                = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__si_720);
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_631 = 1U;
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[(3U 
                                                                                | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_722) 
                                                                                << 2U))] 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov
                                   [(3U | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_1__DOT__set_mesi__old_s_722) 
                                           << 2U))]);
                            ++(vlSelf->__Vcoverage[14017]);
                            VL_WRITEF_NX("[%0t] L1_1 WRITE HIT  set=%0d way=%0d %s->M data=%h\n",6, 'T',-9
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',7,(0x0000007fU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                     >> 2U))
                                         , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)
                                         , '#',8,((2U 
                                                   == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state))
                                                   ? 0x45U
                                                   : 0x4dU)
                                         , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata);
                            if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[14086]);
                            }
                            if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[14087]);
                            }
                            ++(vlSelf->__Vcoverage[14088]);
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_632 
                                = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_633 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_634 = 1U;
                            if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)))) {
                                ++(vlSelf->__Vcoverage[14090]);
                            }
                            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way) {
                                ++(vlSelf->__Vcoverage[14091]);
                            }
                            ++(vlSelf->__Vcoverage[14093]);
                        }
                        ++(vlSelf->__Vcoverage[14098]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way];
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 2U;
                        VL_WRITEF_NX("[%0t] L1_1 READ  HIT  set=%0d way=%0d data=%h\n",5, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                     [(0x0000007fU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way]);
                        ++(vlSelf->__Vcoverage[14094]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_635 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_636 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit_637 = 1U;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[14096]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[14097]);
                        }
                        ++(vlSelf->__Vcoverage[14099]);
                    }
                    ++(vlSelf->__Vcoverage[14112]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_miss);
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U))))) {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U))))))) {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lru_bit
                                [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                 >> 2U))];
                            ++(vlSelf->__Vcoverage[14101]);
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way = 1U;
                            ++(vlSelf->__Vcoverage[14100]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                      [(7U & (((::IData)(1U) 
                                               + (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                     >> 1U))) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)))))))) {
                            ++(vlSelf->__Vcoverage[14102]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                >> 1U))))))) {
                            ++(vlSelf->__Vcoverage[14103]);
                        }
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[14104]);
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__response_hit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[14107]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 5U;
                    } else {
                        ++(vlSelf->__Vcoverage[14108]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 7U;
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                          >> 6U))] 
                                  >> (0x0000001eU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                       >> 1U)))))) {
                        ++(vlSelf->__Vcoverage[14105]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U))))) {
                        ++(vlSelf->__Vcoverage[14106]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[14109]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__dirty_arr
                                           [(0x0000007fU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[14110]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[14111]);
                    }
                    ++(vlSelf->__Vcoverage[14113]);
                }
                ++(vlSelf->__Vcoverage[14115]);
            }
            ++(vlSelf->__Vcoverage[14116]);
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
                 & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen = 0U;
                if (VL_UNLIKELY(((0U != (3U & vlSelfRef.mc_tb__DOT__cpu1_req_addr))))) {
                    VL_WRITEF_NX("[%0t] L1_1 WARNING: unaligned address %h treated as word %h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__cpu1_req_addr
                                 , '#',32,(0xfffffffcU 
                                           & vlSelfRef.mc_tb__DOT__cpu1_req_addr));
                    ++(vlSelf->__Vcoverage[14068]);
                } else {
                    ++(vlSelf->__Vcoverage[14069]);
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pending_pf = 0U;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken_192 = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__cpu1_req_we;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__cpu1_req_addr;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__cpu1_req_wdata;
                if (vlSelfRef.mc_tb__DOT__cpu1_req_we) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_write 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_write);
                    ++(vlSelf->__Vcoverage[14070]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_read 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_read);
                    ++(vlSelf->__Vcoverage[14071]);
                }
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr_223 
                    = ((::IData)(4U) + (0xfffffffcU 
                                        & vlSelfRef.mc_tb__DOT__cpu1_req_addr));
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 1U;
                ++(vlSelf->__Vcoverage[14072]);
            } else {
                ++(vlSelf->__Vcoverage[14073]);
            }
            ++(vlSelf->__Vcoverage[14077]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid)))) {
            ++(vlSelf->__Vcoverage[14026]);
        }
        if (vlSelfRef.mc_tb__DOT__cpu1_req_valid) {
            ++(vlSelf->__Vcoverage[14027]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu1_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[14030]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu1_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[14031]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen))) 
              & (0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu1_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[14032]);
        }
        if (((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu1_req_addr) 
             != vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pf_addr)) {
            ++(vlSelf->__Vcoverage[14033]);
        }
        if ((((0x0cU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state)) 
              & (0x0dU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state))) 
             & (0x0eU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__state)))) {
            ++(vlSelf->__Vcoverage[14034]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen) {
            ++(vlSelf->__Vcoverage[14035]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[14036]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid)))) {
            ++(vlSelf->__Vcoverage[14037]);
        }
        if (((::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid) 
             & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken)))) {
            ++(vlSelf->__Vcoverage[14074]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[14075]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu1_req_valid)))) {
            ++(vlSelf->__Vcoverage[14076]);
        }
        ++(vlSelf->__Vcoverage[14216]);
    } else {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__pending_pf = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_read = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_write = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_hit_212 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_issued = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_useful = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_upg_retry = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_dropped_202 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_killed = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cnt_pf_late = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__late_seen = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[0U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__state_195 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__cpu_response_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__bus_request_we = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__snp_provide_data = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__req_taken_192 = 0U;
        VL_ASSIGN_W(256, vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_1__DOT__valid_bits_194, Vmc_tb__ConstPool__CONST_90);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[1U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[2U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[3U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[4U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[5U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[6U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[7U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[8U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[9U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[10U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[11U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[12U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[13U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[14U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_1__DOT__tr_cov[15U] = 0U;
        ++(vlSelf->__Vcoverage[14018]);
        ++(vlSelf->__Vcoverage[14019]);
        ++(vlSelf->__Vcoverage[14215]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[14217]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[14218]);
    }
    ++(vlSelf->__Vcoverage[14219]);
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_valid = 0U;
        if (vlSelfRef.mc_tb__DOT__cpu0_req_valid) {
            ++(vlSelf->__Vcoverage[16642]);
        } else {
            ++(vlSelf->__Vcoverage[16641]);
            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken_228 = 0U;
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen))) 
              & (((0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state)) 
                  | (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) 
                 | (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state)))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu0_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr))) {
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_late 
                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_late);
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen = 1U;
            ++(vlSelf->__Vcoverage[16645]);
        } else {
            ++(vlSelf->__Vcoverage[16646]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__peer_snoop) {
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_found = 0U;
            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way = 0U;
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                          >> 6U))] >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 1U))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way = 0U;
                ++(vlSelf->__Vcoverage[16655]);
            } else {
                ++(vlSelf->__Vcoverage[16656]);
            }
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[16657]);
            }
            if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][1U] != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[16658]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[16659]);
            }
            ++(vlSelf->__Vcoverage[16660]);
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(1U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][1U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_found = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way = 1U;
                ++(vlSelf->__Vcoverage[16655]);
            } else {
                ++(vlSelf->__Vcoverage[16656]);
            }
            if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                  [(7U & (((::IData)(2U) + (0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                               >> 1U))) 
                          >> 5U))] >> (0x0000001fU 
                                       & ((::IData)(2U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                >> 1U))))) 
                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][0U] == 
                    (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                     >> 9U)))) {
                ++(vlSelf->__Vcoverage[16657]);
            }
            if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                 [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                  >> 2U))][0U] != (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 9U))) {
                ++(vlSelf->__Vcoverage[16658]);
            }
            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                      >> 1U)))))))) {
                ++(vlSelf->__Vcoverage[16659]);
            }
            ++(vlSelf->__Vcoverage[16660]);
            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_found) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way];
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_hit = 1U;
                if ((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[13U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[13U]);
                        ++(vlSelf->__Vcoverage[16634]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way];
                        VL_WRITEF_NX("[%0t] L1_0 SNOOP BusRd  : M->S flush set=%0d\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_638 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_639 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_640 = 1U;
                        ++(vlSelf->__Vcoverage[16661]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_725 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                        ++(vlSelf->__Vcoverage[16667]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_724 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_641 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_725);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_642 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_724);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_643 = 1U;
                    } else {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_730 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_729 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_728 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                              >> 2U));
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[(1U 
                                                                             | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_730) 
                                                                                << 2U))] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov
                               [(1U | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_730) 
                                       << 2U))]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_644 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_729);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_645 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_728);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_646 = 1U;
                        ++(vlSelf->__Vcoverage[16634]);
                        VL_WRITEF_NX("[%0t] L1_0 SNOOP BusRd  : %s->S set=%0d\n",4, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',8,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))
                                               ? 0x45U
                                               : 0x53U)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                 >> 2U)));
                        if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[16663]);
                        }
                        if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                            ++(vlSelf->__Vcoverage[16664]);
                        }
                        ++(vlSelf->__Vcoverage[16665]);
                        ++(vlSelf->__Vcoverage[16668]);
                    }
                    ++(vlSelf->__Vcoverage[16669]);
                } else if (VL_UNLIKELY((((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd)) 
                                         || (3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd)))))) {
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[16670]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_valid = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way];
                    } else {
                        ++(vlSelf->__Vcoverage[16671]);
                    }
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way]) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_killed 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_killed);
                        ++(vlSelf->__Vcoverage[16672]);
                    } else {
                        ++(vlSelf->__Vcoverage[16673]);
                    }
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way)) 
                                                                                >> 5U))] 
                        = ((~ ((::IData)(1U) << (0x0000001fU 
                                                 & ((0x000000feU 
                                                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                                        >> 1U)) 
                                                    + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way))))) 
                           & vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230
                           [(7U & (((0x000000feU & 
                                     (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                      >> 1U)) + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way)) 
                                   >> 5U))]);
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_647 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_648 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_649 = 1U;
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_650 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_651 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_734 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_733 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_way;
                    __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_732 
                        = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                          >> 2U));
                    vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_652 
                        = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_733);
                    vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_653 
                        = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_732);
                    vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_654 = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_734) 
                                                                         << 2U)] 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov
                           [((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_734) 
                             << 2U)]);
                    ++(vlSelf->__Vcoverage[16634]);
                    VL_WRITEF_NX("[%0t] L1_0 SNOOP %s: %s->I set=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))
                                            ? 0x0000427573526458ULL
                                            : 0x0042757355706772ULL)
                                 , '#',8,((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))
                                           ? 0x4dU : 
                                          ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))
                                            ? 0x45U
                                            : 0x53U))
                                 , '#',7,(0x0000007fU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_addr 
                                             >> 2U)));
                    if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[16674]);
                    }
                    if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__snoop_bus_cmd))) {
                        ++(vlSelf->__Vcoverage[16675]);
                    }
                    if ((3U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[16676]);
                    }
                    if ((3U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_old))) {
                        ++(vlSelf->__Vcoverage[16677]);
                    }
                    ++(vlSelf->__Vcoverage[16678]);
                    ++(vlSelf->__Vcoverage[16680]);
                }
                ++(vlSelf->__Vcoverage[16681]);
            } else {
                ++(vlSelf->__Vcoverage[16682]);
            }
            ++(vlSelf->__Vcoverage[16683]);
        } else {
            ++(vlSelf->__Vcoverage[16684]);
        }
        if ((8U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
            if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
                    if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                    } else {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_737 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim;
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739 
                            = ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared)
                                ? 1U : 2U);
                        ++(vlSelf->__Vcoverage[16634]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_655 
                            = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                               >> 9U);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_656 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_657 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_658 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)) 
                                                                                >> 5U))] 
                            = (vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230
                               [(7U & (((0x000000feU 
                                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                            >> 1U)) 
                                        + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)) 
                                       >> 5U))] | ((::IData)(1U) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((0x000000feU 
                                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                           >> 1U)) 
                                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)))));
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_659 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_fetched;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_660 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_661 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_662 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_663 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_664 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_736 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_665 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_666 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_667 = 1U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_668 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_669 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U));
                        VL_WRITEF_NX("[%0t] L1_0 PF-FILL   set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)
                                     , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared)
                                               ? 0x53U
                                               : 0x45U)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_fetched);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_670 
                            = __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_671 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_737);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_672 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_736);
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_673 = 1U;
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[16827]);
                        }
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov
                               [__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_739]);
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[16828]);
                        }
                        ++(vlSelf->__Vcoverage[16829]);
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared) {
                            ++(vlSelf->__Vcoverage[16823]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared)))) {
                            ++(vlSelf->__Vcoverage[16824]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)))) {
                            ++(vlSelf->__Vcoverage[16825]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim) {
                            ++(vlSelf->__Vcoverage[16826]);
                        }
                        ++(vlSelf->__Vcoverage[16831]);
                    }
                } else if (VL_LIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid) {
                        ++(vlSelf->__Vcoverage[16820]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_fetched 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_rdata;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_shared 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0eU;
                    } else {
                        ++(vlSelf->__Vcoverage[16821]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[16822]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_issued 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_issued);
                    VL_WRITEF_NX("[%0t] L1_0 PREFETCH -> BUS_RD addr=%h\n",3, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr;
                    ++(vlSelf->__Vcoverage[16817]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0dU;
                    ++(vlSelf->__Vcoverage[16819]);
                }
            } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
                if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pfhit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                  >> 6U))] >> (0x0000001eU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                  >> 1U))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[16792]);
                    } else {
                        ++(vlSelf->__Vcoverage[16793]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[16794]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                          >> 2U))][1U] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[16795]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((::IData)(1U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[16796]);
                    }
                    ++(vlSelf->__Vcoverage[16797]);
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(1U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(1U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][1U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pfhit = 1U;
                        ++(vlSelf->__Vcoverage[16792]);
                    } else {
                        ++(vlSelf->__Vcoverage[16793]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((::IData)(2U) + 
                                   (0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U))) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((::IData)(2U) 
                                                  + 
                                                  (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 2U))][0U] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[16794]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                          >> 2U))][0U] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[16795]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((::IData)(2U) 
                                           + (0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U))) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))))) {
                        ++(vlSelf->__Vcoverage[16796]);
                    }
                    ++(vlSelf->__Vcoverage[16797]);
                    if (((0x00010000U <= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr) 
                         | (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                            < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr))) {
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped_238 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped);
                        ++(vlSelf->__Vcoverage[16812]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                    } else if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pfhit) {
                        ++(vlSelf->__Vcoverage[16810]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                    } else {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                          >> 1U))))) {
                            if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 1U))))))) {
                                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim 
                                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit
                                    [(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                       >> 2U))];
                                ++(vlSelf->__Vcoverage[16799]);
                            } else {
                                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim = 1U;
                                ++(vlSelf->__Vcoverage[16798]);
                            }
                            if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                          [(7U & (((::IData)(1U) 
                                                   + 
                                                   (0x000000feU 
                                                    & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                       >> 1U))) 
                                                  >> 5U))] 
                                          >> (0x0000001fU 
                                              & ((::IData)(1U) 
                                                 + 
                                                 (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                     >> 1U)))))))) {
                                ++(vlSelf->__Vcoverage[16800]);
                            }
                            if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                       [(7U & (((::IData)(1U) 
                                                + (0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                      >> 1U))) 
                                               >> 5U))] 
                                       >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 1U))))))) {
                                ++(vlSelf->__Vcoverage[16801]);
                            }
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim = 0U;
                            ++(vlSelf->__Vcoverage[16802]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim])) {
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped_238 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped);
                            ++(vlSelf->__Vcoverage[16805]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                        } else {
                            ++(vlSelf->__Vcoverage[16806]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0cU;
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 6U))] 
                                      >> (0x0000001eU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                             >> 1U)))))) {
                            ++(vlSelf->__Vcoverage[16803]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                           >> 6U))] 
                                   >> (0x0000001eU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                          >> 1U))))) {
                            ++(vlSelf->__Vcoverage[16804]);
                        }
                        if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                          >> 1U)) 
                                                      + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)))) 
                             & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim])) {
                            ++(vlSelf->__Vcoverage[16807]);
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                                               [(0x0000007fU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                    >> 2U))]
                                               [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim])))) {
                            ++(vlSelf->__Vcoverage[16808]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (((0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                   >> 1U)) 
                                               + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim)) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((0x000000feU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                                                 >> 1U)) 
                                             + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_victim))))))) {
                            ++(vlSelf->__Vcoverage[16809]);
                        }
                        ++(vlSelf->__Vcoverage[16811]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                         < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr)) {
                        ++(vlSelf->__Vcoverage[16813]);
                    }
                    if ((0x00010000U <= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr)) {
                        ++(vlSelf->__Vcoverage[16814]);
                    }
                    if (((0x00010000U > vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr 
                            >= vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr))) {
                        ++(vlSelf->__Vcoverage[16815]);
                    }
                    ++(vlSelf->__Vcoverage[16816]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_rdata 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_data;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_hit;
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pending_pf) {
                        ++(vlSelf->__Vcoverage[16789]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pending_pf = 0U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0bU;
                    } else {
                        ++(vlSelf->__Vcoverage[16790]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
                    }
                    ++(vlSelf->__Vcoverage[16791]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743 
                    = ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)
                        ? 3U : ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fill_shared)
                                 ? 1U : 2U));
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16769]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[16770]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_1 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fetched;
                }
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_741 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_674 
                    = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                       >> 9U);
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_675 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_676 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr_677 = 1U;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230[(7U 
                                                                                & (((0x000000feU 
                                                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                                                >> 1U)) 
                                                                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)) 
                                                                                >> 5U))] 
                    = (vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230
                       [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U)) 
                                + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)) 
                               >> 5U))] | ((::IData)(1U) 
                                           << (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)))));
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_678 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_1;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_679 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_680 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_681 = 1U;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_682 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_683 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_684 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_740 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_685 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way;
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_686 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_687 = 1U;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_688 
                    = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)));
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_689 
                    = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U));
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0aU;
                vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_690 
                    = __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743;
                vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_691 
                    = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_741);
                vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_692 
                    = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_740);
                vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_693 = 1U;
                ++(vlSelf->__Vcoverage[16634]);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743] 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov
                       [__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__new_s_743]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16777]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                } else {
                    ++(vlSelf->__Vcoverage[16778]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_2 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fetched;
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_data 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_2;
                VL_WRITEF_NX("[%0t] L1_0 FILL      set=%0d way=%0d state=%s data=%h\n",6, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)
                             , '#',8,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)
                                       ? 0x4dU : ((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fill_shared)
                                                   ? 0x53U
                                                   : 0x45U))
                             , '#',32,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)
                                        ? vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata
                                        : vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fetched));
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16779]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[16780]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16781]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[16782]);
                }
                ++(vlSelf->__Vcoverage[16783]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16767]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[16768]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16771]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[16772]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)))) {
                    ++(vlSelf->__Vcoverage[16773]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way) {
                    ++(vlSelf->__Vcoverage[16774]);
                }
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                    ++(vlSelf->__Vcoverage[16775]);
                }
                if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                    ++(vlSelf->__Vcoverage[16776]);
                }
                ++(vlSelf->__Vcoverage[16785]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid) {
                    ++(vlSelf->__Vcoverage[16764]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fetched 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_rdata;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__fill_shared 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_shared;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 9U;
                } else {
                    ++(vlSelf->__Vcoverage[16765]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[16766]);
            }
        } else if ((4U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
                if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[16757]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_0 = 2U;
                    } else {
                        ++(vlSelf->__Vcoverage[16758]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_0 = 1U;
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT____VlemCond_0;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_addr 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr;
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 8U;
                    VL_WRITEF_NX("[%0t] L1_0 MISS -> %s  addr=%h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',56,((::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)
                                            ? 0x004255535f524458ULL
                                            : 0x00004255535f5244ULL)
                                 , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[16759]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[16760]);
                    }
                    ++(vlSelf->__Vcoverage[16761]);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we) {
                        ++(vlSelf->__Vcoverage[16755]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we)))) {
                        ++(vlSelf->__Vcoverage[16756]);
                    }
                    ++(vlSelf->__Vcoverage[16763]);
                } else {
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid) {
                        ++(vlSelf->__Vcoverage[16752]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 7U;
                    } else {
                        ++(vlSelf->__Vcoverage[16753]);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                    }
                    ++(vlSelf->__Vcoverage[16754]);
                }
            } else if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_wb 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_wb);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd = 2U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_addr 
                    = ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way] 
                        << 9U) | (0x000001fcU & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr));
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_wdata 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                    [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                     >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way];
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 6U;
                VL_WRITEF_NX("[%0t] L1_0 WRITE-BACK set=%0d way=%0d data=%h\n",5, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',7,(0x0000007fU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                       >> 2U)), '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)
                             , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                             [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U))]
                             [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way]);
                ++(vlSelf->__Vcoverage[16749]);
                ++(vlSelf->__Vcoverage[16751]);
            } else {
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_bus__DOT__m0_resp_valid) {
                    if (VL_LIKELY((((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                     [(7U & (((0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U)) 
                                              + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)) 
                                             >> 5U))] 
                                     >> (0x0000001fU 
                                         & ((0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U)) 
                                            + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)))) 
                                    & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                                       [(0x0000007fU 
                                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                            >> 2U))]
                                       [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way] 
                                       == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                           >> 9U)))))) {
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_745 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[7U] 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[7U]);
                        __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_744 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        ++(vlSelf->__Vcoverage[16634]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_694 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_695 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_696 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_697 = 1U;
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_698 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_699 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_700 
                            = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_745);
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_701 
                            = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_744);
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_702 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_703 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_704 = 1U;
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0aU;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[16737]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[16738]);
                        }
                        ++(vlSelf->__Vcoverage[16741]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg_retry 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg_retry);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit_248 
                            = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit 
                               - (::IData)(1U));
                        VL_WRITEF_NX("[%0t] L1_0 UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h\n",3, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr);
                        ++(vlSelf->__Vcoverage[16739]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 1U;
                        ++(vlSelf->__Vcoverage[16742]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)))) 
                         & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way] 
                            == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                >> 9U)))) {
                        ++(vlSelf->__Vcoverage[16743]);
                    }
                    if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way] 
                         != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                             >> 9U))) {
                        ++(vlSelf->__Vcoverage[16744]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way))))))) {
                        ++(vlSelf->__Vcoverage[16745]);
                    }
                    ++(vlSelf->__Vcoverage[16746]);
                } else {
                    ++(vlSelf->__Vcoverage[16747]);
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                }
                ++(vlSelf->__Vcoverage[16748]);
            }
        } else if ((2U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
            if (VL_UNLIKELY(((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg 
                    = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg);
                VL_WRITEF_NX("[%0t] L1_0 UPGRADE -> BUS_UPGR addr=%h\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr);
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_req_cmd = 3U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_addr 
                    = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr;
                ++(vlSelf->__Vcoverage[16734]);
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 4U;
                ++(vlSelf->__Vcoverage[16736]);
            } else {
                if ((1U < vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt)) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt 
                        = (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt 
                           - (::IData)(1U));
                    ++(vlSelf->__Vcoverage[16786]);
                } else {
                    ++(vlSelf->__Vcoverage[16787]);
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0x0aU;
                }
                ++(vlSelf->__Vcoverage[16788]);
            }
        } else if ((1U & (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) {
            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snoop_same_set) {
                ++(vlSelf->__Vcoverage[16731]);
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 1U;
            } else {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way = 0U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state = 0U;
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                              >> 6U))] >> (0x0000001eU 
                                           & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 1U))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way = 0U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U];
                    ++(vlSelf->__Vcoverage[16695]);
                } else {
                    ++(vlSelf->__Vcoverage[16696]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[16697]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U))][1U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[16698]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((::IData)(1U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(1U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[16699]);
                }
                ++(vlSelf->__Vcoverage[16700]);
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(1U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way = 1U;
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state 
                        = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][1U];
                    ++(vlSelf->__Vcoverage[16695]);
                } else {
                    ++(vlSelf->__Vcoverage[16696]);
                }
                if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                      [(7U & (((::IData)(2U) + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U))) 
                              >> 5U))] >> (0x0000001fU 
                                           & ((::IData)(2U) 
                                              + (0x000000feU 
                                                 & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                    >> 1U))))) 
                     & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][0U] 
                        == (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                            >> 9U)))) {
                    ++(vlSelf->__Vcoverage[16697]);
                }
                if ((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                     [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                      >> 2U))][0U] 
                     != (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                         >> 9U))) {
                    ++(vlSelf->__Vcoverage[16698]);
                }
                if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                              [(7U & (((::IData)(2U) 
                                       + (0x000000feU 
                                          & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                             >> 1U))) 
                                      >> 5U))] >> (0x0000001fU 
                                                   & ((::IData)(2U) 
                                                      + 
                                                      (0x000000feU 
                                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                          >> 1U)))))))) {
                    ++(vlSelf->__Vcoverage[16699]);
                }
                ++(vlSelf->__Vcoverage[16700]);
                if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit) {
                    vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit_248 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit);
                    if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr
                        [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                         >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way]) {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_useful 
                            = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_useful);
                        ++(vlSelf->__Vcoverage[16701]);
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_705 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                        vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_706 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pref_arr_707 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[16702]);
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_hit = 1U;
                    if (VL_LIKELY((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we))) {
                        if (VL_LIKELY(((1U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state))))) {
                            ++(vlSelf->__Vcoverage[16709]);
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 3U;
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt = 1U;
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_708 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_709 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_710 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr_711 = 1U;
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_data 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata;
                            vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 2U;
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_712 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_713 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr_714 = 1U;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_750 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_749 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way;
                            __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_748 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_715 
                                = (1U & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__wi_749);
                            vlSelfRef.__Vdly_Dim1__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_716 
                                = (0x0000007fU & __Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__si_748);
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_717 = 1U;
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[(3U 
                                                                                | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_750) 
                                                                                << 2U))] 
                                = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov
                                   [(3U | ((::IData)(__Vtask_mc_tb__DOT__dut__DOT__u_l1_0__DOT__set_mesi__old_s_750) 
                                           << 2U))]);
                            ++(vlSelf->__Vcoverage[16634]);
                            VL_WRITEF_NX("[%0t] L1_0 WRITE HIT  set=%0d way=%0d %s->M data=%h\n",6, 'T',-9
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',7,(0x0000007fU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                     >> 2U))
                                         , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)
                                         , '#',8,((2U 
                                                   == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state))
                                                   ? 0x45U
                                                   : 0x4dU)
                                         , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata);
                            if ((2U == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[16703]);
                            }
                            if ((2U != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_state))) {
                                ++(vlSelf->__Vcoverage[16704]);
                            }
                            ++(vlSelf->__Vcoverage[16705]);
                            vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_718 
                                = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)));
                            vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_719 
                                = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 2U));
                            vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_720 = 1U;
                            if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)))) {
                                ++(vlSelf->__Vcoverage[16707]);
                            }
                            if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way) {
                                ++(vlSelf->__Vcoverage[16708]);
                            }
                            ++(vlSelf->__Vcoverage[16710]);
                        }
                        ++(vlSelf->__Vcoverage[16715]);
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt = 1U;
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_data 
                            = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                            [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                             >> 2U))]
                            [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way];
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 2U;
                        VL_WRITEF_NX("[%0t] L1_0 READ  HIT  set=%0d way=%0d data=%h\n",5, 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '#',7,(0x0000007fU 
                                              & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                 >> 2U))
                                     , '#',1,(::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)
                                     , '#',32,vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                     [(0x0000007fU 
                                       & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way]);
                        ++(vlSelf->__Vcoverage[16711]);
                        vlSelfRef.__Vdly_Val__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_721 
                            = (1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)));
                        vlSelfRef.__Vdly_Dim0__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_722 
                            = (0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                              >> 2U));
                        vlSelfRef.__Vdly_Set__mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit_723 = 1U;
                        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way)))) {
                            ++(vlSelf->__Vcoverage[16713]);
                        }
                        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__hit_way) {
                            ++(vlSelf->__Vcoverage[16714]);
                        }
                        ++(vlSelf->__Vcoverage[16716]);
                    }
                    ++(vlSelf->__Vcoverage[16729]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_miss 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_miss);
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U))))) {
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U))))))) {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way 
                                = vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lru_bit
                                [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                 >> 2U))];
                            ++(vlSelf->__Vcoverage[16718]);
                        } else {
                            vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way = 1U;
                            ++(vlSelf->__Vcoverage[16717]);
                        }
                        if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                      [(7U & (((::IData)(1U) 
                                               + (0x000000feU 
                                                  & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                     >> 1U))) 
                                              >> 5U))] 
                                      >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + (0x000000feU 
                                                & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)))))))) {
                            ++(vlSelf->__Vcoverage[16719]);
                        }
                        if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                   [(7U & (((::IData)(1U) 
                                            + (0x000000feU 
                                               & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                  >> 1U))) 
                                           >> 5U))] 
                                   >> (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (0x000000feU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                >> 1U))))))) {
                            ++(vlSelf->__Vcoverage[16720]);
                        }
                    } else {
                        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way = 0U;
                        ++(vlSelf->__Vcoverage[16721]);
                    }
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__response_hit = 0U;
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[16724]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 5U;
                    } else {
                        ++(vlSelf->__Vcoverage[16725]);
                        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 7U;
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                          >> 6U))] 
                                  >> (0x0000001eU & 
                                      (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                       >> 1U)))))) {
                        ++(vlSelf->__Vcoverage[16722]);
                    }
                    if ((1U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                       >> 6U))] >> 
                               (0x0000001eU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U))))) {
                        ++(vlSelf->__Vcoverage[16723]);
                    }
                    if (((vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                          [(7U & (((0x000000feU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                   >> 1U)) 
                                   + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)) 
                                  >> 5U))] >> (0x0000001fU 
                                               & ((0x000000feU 
                                                   & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                      >> 1U)) 
                                                  + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)))) 
                         & vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                         [(0x0000007fU & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                          >> 2U))][vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way])) {
                        ++(vlSelf->__Vcoverage[16726]);
                    }
                    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__dirty_arr
                                           [(0x0000007fU 
                                             & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                                >> 2U))]
                                           [vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way])))) {
                        ++(vlSelf->__Vcoverage[16727]);
                    }
                    if ((1U & (~ (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                                  [(7U & (((0x000000feU 
                                            & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                               >> 1U)) 
                                           + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way)) 
                                          >> 5U))] 
                                  >> (0x0000001fU & 
                                      ((0x000000feU 
                                        & (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                                           >> 1U)) 
                                       + (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__victim_way))))))) {
                        ++(vlSelf->__Vcoverage[16728]);
                    }
                    ++(vlSelf->__Vcoverage[16730]);
                }
                ++(vlSelf->__Vcoverage[16732]);
            }
            ++(vlSelf->__Vcoverage[16733]);
        } else {
            if (((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
                 & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken)))) {
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen = 0U;
                if (VL_UNLIKELY(((0U != (3U & vlSelfRef.mc_tb__DOT__cpu0_req_addr))))) {
                    VL_WRITEF_NX("[%0t] L1_0 WARNING: unaligned address %h treated as word %h\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.mc_tb__DOT__cpu0_req_addr
                                 , '#',32,(0xfffffffcU 
                                           & vlSelfRef.mc_tb__DOT__cpu0_req_addr));
                    ++(vlSelf->__Vcoverage[16685]);
                } else {
                    ++(vlSelf->__Vcoverage[16686]);
                }
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pending_pf = 0U;
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken_228 = 1U;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_we 
                    = vlSelfRef.mc_tb__DOT__cpu0_req_we;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_addr 
                    = vlSelfRef.mc_tb__DOT__cpu0_req_addr;
                vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__lat_wdata 
                    = vlSelfRef.mc_tb__DOT__cpu0_req_wdata;
                if (vlSelfRef.mc_tb__DOT__cpu0_req_we) {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_write 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_write);
                    ++(vlSelf->__Vcoverage[16687]);
                } else {
                    vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_read 
                        = ((::IData)(1U) + vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_read);
                    ++(vlSelf->__Vcoverage[16688]);
                }
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr_259 
                    = ((::IData)(4U) + (0xfffffffcU 
                                        & vlSelfRef.mc_tb__DOT__cpu0_req_addr));
                vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 1U;
                ++(vlSelf->__Vcoverage[16689]);
            } else {
                ++(vlSelf->__Vcoverage[16690]);
            }
            ++(vlSelf->__Vcoverage[16694]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid)))) {
            ++(vlSelf->__Vcoverage[16643]);
        }
        if (vlSelfRef.mc_tb__DOT__cpu0_req_valid) {
            ++(vlSelf->__Vcoverage[16644]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0eU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu0_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[16647]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0dU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu0_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[16648]);
        }
        if ((((((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
                & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken))) 
               & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen))) 
              & (0x0cU == (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) 
             & ((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu0_req_addr) 
                == vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr))) {
            ++(vlSelf->__Vcoverage[16649]);
        }
        if (((0xfffffffcU & vlSelfRef.mc_tb__DOT__cpu0_req_addr) 
             != vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pf_addr)) {
            ++(vlSelf->__Vcoverage[16650]);
        }
        if ((((0x0cU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state)) 
              & (0x0dU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state))) 
             & (0x0eU != (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__state)))) {
            ++(vlSelf->__Vcoverage[16651]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen) {
            ++(vlSelf->__Vcoverage[16652]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[16653]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid)))) {
            ++(vlSelf->__Vcoverage[16654]);
        }
        if (((::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid) 
             & (~ (::IData)(vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken)))) {
            ++(vlSelf->__Vcoverage[16691]);
        }
        if (vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken) {
            ++(vlSelf->__Vcoverage[16692]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__cpu0_req_valid)))) {
            ++(vlSelf->__Vcoverage[16693]);
        }
        ++(vlSelf->__Vcoverage[16833]);
    } else {
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__pending_pf = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_read = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_write = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_hit_248 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_miss = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_issued = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_useful = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_wb = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_upg_retry = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_dropped_238 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_killed = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cnt_pf_late = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__late_seen = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[0U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__state_231 = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__cpu_response_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__bus_request_we = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_hit = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_valid = 0U;
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__snp_provide_data = 0U;
        vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__req_taken_228 = 0U;
        VL_ASSIGN_W(256, vlSelfRef.__Vdly__mc_tb__DOT__dut__DOT__u_l1_0__DOT__valid_bits_230, Vmc_tb__ConstPool__CONST_90);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[1U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[2U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[3U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[4U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[5U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[6U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[7U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[8U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[9U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[10U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[11U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[12U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[13U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[14U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        vlSelfRef.mc_tb__DOT__dut__DOT__u_l1_0__DOT__tr_cov[15U] = 0U;
        ++(vlSelf->__Vcoverage[16635]);
        ++(vlSelf->__Vcoverage[16636]);
        ++(vlSelf->__Vcoverage[16832]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.mc_tb__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[16834]);
    }
    if (vlSelfRef.mc_tb__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[16835]);
    }
    ++(vlSelf->__Vcoverage[16836]);
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__late_seen))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6598, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__late_seen);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__late_seen 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__late_seen;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_found))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6588, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_found);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_found 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_found;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6590, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_way;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_old)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 6592, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_old);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__snoop_old 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__snoop_old;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pfhit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6386, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pfhit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pfhit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pfhit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pf_victim))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6384, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pf_victim);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__pf_victim 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_victim;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6578, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6580, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_way;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_state)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 6584, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_state);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__hit_state 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__hit_state;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__victim_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6582, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__victim_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT____Vtogcov__victim_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__victim_way;
    }
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_pf_dropped_72;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__cnt_hit_82;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_valid_30;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_rdata_34;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m1_resp_shared_35;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__req_taken_62;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__state_65;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pf_addr_93;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__peer_snoop 
        = ((~ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner)) 
           & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid));
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_351] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_350;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_371] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_370;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_386) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_385] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_384;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_402) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_401] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_400;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_405) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_404] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__lru_bit_403;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_333][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_332] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_349) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_348][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_347] = 1U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_369) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_368][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_367] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_389) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_388][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__pref_arr_387] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_322) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_321][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_320] = 0U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_331) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_330][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_329] = 0U;
    }
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_344) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_346][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_345] = 0U;
    }
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_363) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_366][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_365] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_364;
    }
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__data_arr_379) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_381][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_380] = 1U;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_396) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_395][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_1__DOT__dirty_arr_394] = 1U;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__late_seen))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9215, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__late_seen);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__late_seen 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__late_seen;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_found))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9205, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_found);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_found 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_found;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9207, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_way;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_old)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 9209, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_old);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__snoop_old 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__snoop_old;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pfhit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9063, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pfhit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pfhit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pfhit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pf_victim))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9061, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pf_victim);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__pf_victim 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_victim;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9195, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9197, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_way;
    }
    if ((0U != ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state) 
                ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_state)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 9201, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_state);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__hit_state 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__hit_state;
    }
    if (((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way) 
         ^ (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__victim_way))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9199, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way, vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__victim_way);
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT____Vtogcov__victim_way 
            = vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__victim_way;
    }
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_pf_dropped_108;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__cnt_hit_118;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_valid_29;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_rdata_36;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__m0_resp_shared_37;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__req_taken_98;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_cmd_46;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__state_101;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pf_addr_129;
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__peer_snoop 
        = ((::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_valid) 
           & (::IData)(vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_owner));
    vlSelfRef.mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr 
        = __Vdly__mc_tb__DOT__dutp__DOT__u_bus__DOT__snoop_bus_addr_47;
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_435) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_437] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_436;
    }
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_455) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_457] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_456;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_472) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_471] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_470;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_488) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_487] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_486;
    }
    if (__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_491) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit[__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_490] 
            = __Vdly_Val__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__lru_bit_489;
    }
    if (vlSelfRef.__Vdly_Set__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__dirty_arr_417) {
        vlSelfRef.mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr[__Vdly_Dim1__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_419][__Vdly_Dim0__mc_tb__DOT__dutp__DOT__u_l1_0__DOT__pref_arr_418] = 0U;
    }
}
