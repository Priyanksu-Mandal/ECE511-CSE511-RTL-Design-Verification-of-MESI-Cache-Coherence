// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmc_stress.h for the primary calling header

#include "Vmc_stress__pch.h"

void Vmc_stress___024root___nba_comb__TOP__2(Vmc_stress___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___nba_comb__TOP__2\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.mc_stress__DOT__rst_n) 
         ^ (::IData)(vlSelfRef.mc_stress__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 2, vlSelfRef.mc_stress__DOT__rst_n, vlSelfRef.mc_stress__DOT____Vtogcov__rst_n);
        vlSelfRef.mc_stress__DOT____Vtogcov__rst_n 
            = vlSelfRef.mc_stress__DOT__rst_n;
    }
    if (((::IData)(vlSelfRef.mc_stress__DOT__v0) ^ (::IData)(vlSelfRef.mc_stress__DOT____Vtogcov__v0))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 8, vlSelfRef.mc_stress__DOT__v0, vlSelfRef.mc_stress__DOT____Vtogcov__v0);
        vlSelfRef.mc_stress__DOT____Vtogcov__v0 = vlSelfRef.mc_stress__DOT__v0;
    }
    if (((::IData)(vlSelfRef.mc_stress__DOT__we0) ^ (::IData)(vlSelfRef.mc_stress__DOT____Vtogcov__we0))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 10, vlSelfRef.mc_stress__DOT__we0, vlSelfRef.mc_stress__DOT____Vtogcov__we0);
        vlSelfRef.mc_stress__DOT____Vtogcov__we0 = vlSelfRef.mc_stress__DOT__we0;
    }
    if (((::IData)(vlSelfRef.mc_stress__DOT__v1) ^ (::IData)(vlSelfRef.mc_stress__DOT____Vtogcov__v1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 12, vlSelfRef.mc_stress__DOT__v1, vlSelfRef.mc_stress__DOT____Vtogcov__v1);
        vlSelfRef.mc_stress__DOT____Vtogcov__v1 = vlSelfRef.mc_stress__DOT__v1;
    }
    if (((::IData)(vlSelfRef.mc_stress__DOT__we1) ^ (::IData)(vlSelfRef.mc_stress__DOT____Vtogcov__we1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 14, vlSelfRef.mc_stress__DOT__we1, vlSelfRef.mc_stress__DOT____Vtogcov__we1);
        vlSelfRef.mc_stress__DOT____Vtogcov__we1 = vlSelfRef.mc_stress__DOT__we1;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__a0 ^ vlSelfRef.mc_stress__DOT____Vtogcov__a0))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 16, vlSelfRef.mc_stress__DOT__a0, vlSelfRef.mc_stress__DOT____Vtogcov__a0);
        vlSelfRef.mc_stress__DOT____Vtogcov__a0 = vlSelfRef.mc_stress__DOT__a0;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__d0 ^ vlSelfRef.mc_stress__DOT____Vtogcov__d0))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 80, vlSelfRef.mc_stress__DOT__d0, vlSelfRef.mc_stress__DOT____Vtogcov__d0);
        vlSelfRef.mc_stress__DOT____Vtogcov__d0 = vlSelfRef.mc_stress__DOT__d0;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__a1 ^ vlSelfRef.mc_stress__DOT____Vtogcov__a1))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 144, vlSelfRef.mc_stress__DOT__a1, vlSelfRef.mc_stress__DOT____Vtogcov__a1);
        vlSelfRef.mc_stress__DOT____Vtogcov__a1 = vlSelfRef.mc_stress__DOT__a1;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__d1 ^ vlSelfRef.mc_stress__DOT____Vtogcov__d1))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 208, vlSelfRef.mc_stress__DOT__d1, vlSelfRef.mc_stress__DOT____Vtogcov__d1);
        vlSelfRef.mc_stress__DOT____Vtogcov__d1 = vlSelfRef.mc_stress__DOT__d1;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__r0 ^ vlSelfRef.mc_stress__DOT____Vtogcov__r0))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 460, vlSelfRef.mc_stress__DOT__r0, vlSelfRef.mc_stress__DOT____Vtogcov__r0);
        vlSelfRef.mc_stress__DOT____Vtogcov__r0 = vlSelfRef.mc_stress__DOT__r0;
    }
    if ((0U != (vlSelfRef.mc_stress__DOT__r1 ^ vlSelfRef.mc_stress__DOT____Vtogcov__r1))) {
        VL_COV_TOGGLE_CHG_ST_I(32, vlSelf->__Vcoverage + 524, vlSelfRef.mc_stress__DOT__r1, vlSelfRef.mc_stress__DOT____Vtogcov__r1);
        vlSelfRef.mc_stress__DOT____Vtogcov__r1 = vlSelfRef.mc_stress__DOT__r1;
    }
    if (vlSelfRef.mc_stress__DOT__rst_n) {
        vlSelfRef.mc_stress__DOT__dut__DOT__cs = 0U;
        while (VL_GTS_III(32, 0x00000080U, vlSelfRef.mc_stress__DOT__dut__DOT__cs)) {
            if (VL_UNLIKELY((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                                       >> 5U))] >> 
                               (0x0000001fU & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))) 
                              & (0U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))))) {
                vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                    = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                VL_WRITEF_NX("[%0t] INVARIANT FAIL: L1_0 set %0d way 0 valid but state I\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs);
            }
            if (VL_UNLIKELY((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                                       >> 5U))] >> 
                               (0x0000001fU & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))) 
                              & (0U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))))) {
                vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                    = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                VL_WRITEF_NX("[%0t] INVARIANT FAIL: L1_1 set %0d way 0 valid but state I\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs);
            }
            if ((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                   [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                           >> 5U))] >> (0x0000001fU 
                                        & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))) 
                  & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                     [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                             >> 5U))] >> (0x0000001fU 
                                          & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                 & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U] 
                    == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))) {
                if (VL_UNLIKELY((((((3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]) 
                                    | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                       [(0x0000007fU 
                                         & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])) 
                                   | (3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                      [(0x0000007fU 
                                        & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])) 
                                  | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (single writer): set %0d L1_0=%0d L1_1=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]);
                } else if (VL_UNLIKELY(((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U] 
                                         != vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (data value): set %0d S copies differ %h vs %h\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]);
                }
            }
            if ((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                   [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                           >> 5U))] >> (0x0000001fU 
                                        & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))) 
                  & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                     [(7U & (((::IData)(1U) + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                             >> 5U))] >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))))) 
                 & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U] 
                    == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))) {
                if (VL_UNLIKELY((((((3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]) 
                                    | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                       [(0x0000007fU 
                                         & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])) 
                                   | (3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                      [(0x0000007fU 
                                        & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])) 
                                  | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (single writer): set %0d L1_0=%0d L1_1=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]);
                } else if (VL_UNLIKELY(((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U] 
                                         != vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (data value): set %0d S copies differ %h vs %h\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]);
                }
            }
            if (VL_UNLIKELY((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                               [(7U & (((::IData)(1U) 
                                        + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                                       >> 5U))] >> 
                               (0x0000001fU & ((::IData)(1U) 
                                               + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                              & (0U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))))) {
                vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                    = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                VL_WRITEF_NX("[%0t] INVARIANT FAIL: L1_0 set %0d way 1 valid but state I\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs);
            }
            if (VL_UNLIKELY((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                               [(7U & (((::IData)(1U) 
                                        + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                                       >> 5U))] >> 
                               (0x0000001fU & ((::IData)(1U) 
                                               + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                              & (0U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))))) {
                vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                    = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                VL_WRITEF_NX("[%0t] INVARIANT FAIL: L1_1 set %0d way 1 valid but state I\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs);
            }
            if ((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                   [(7U & (((::IData)(1U) + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(1U) 
                                           + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                  & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                     [(7U & (VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs) 
                             >> 5U))] >> (0x0000001fU 
                                          & VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                 & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U] 
                    == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))) {
                if (VL_UNLIKELY((((((3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]) 
                                    | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                       [(0x0000007fU 
                                         & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])) 
                                   | (3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                      [(0x0000007fU 
                                        & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])) 
                                  | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]))))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (single writer): set %0d L1_0=%0d L1_1=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]);
                } else if (VL_UNLIKELY(((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U] 
                                         != vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U])))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (data value): set %0d S copies differ %h vs %h\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][0U]);
                }
            }
            if ((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits
                   [(7U & (((::IData)(1U) + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                           >> 5U))] >> (0x0000001fU 
                                        & ((::IData)(1U) 
                                           + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)))) 
                  & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits
                     [(7U & (((::IData)(1U) + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs)) 
                             >> 5U))] >> (0x0000001fU 
                                          & ((::IData)(1U) 
                                             + VL_MULS_III(32, (::IData)(2U), vlSelfRef.mc_stress__DOT__dut__DOT__cs))))) 
                 & (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U] 
                    == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr
                    [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))) {
                if (VL_UNLIKELY((((((3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]) 
                                    | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                       [(0x0000007fU 
                                         & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])) 
                                   | (3U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                      [(0x0000007fU 
                                        & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])) 
                                  | (2U == vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                     [(0x0000007fU 
                                       & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]))))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (single writer): set %0d L1_0=%0d L1_1=%0d\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]
                                 , '#',2,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]);
                } else if (VL_UNLIKELY(((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U] 
                                         != vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                         [(0x0000007fU 
                                           & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U])))) {
                    vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations 
                        = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__swmr_violations);
                    VL_WRITEF_NX("[%0t] INVARIANT FAIL (data value): set %0d S copies differ %h vs %h\n",5, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.mc_stress__DOT__dut__DOT__cs
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]
                                 , '#',32,vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr
                                 [(0x0000007fU & vlSelfRef.mc_stress__DOT__dut__DOT__cs)][1U]);
                }
            }
            vlSelfRef.mc_stress__DOT__dut__DOT__cs 
                = ((::IData)(1U) + vlSelfRef.mc_stress__DOT__dut__DOT__cs);
        }
    }
}

void Vmc_stress___024root___nba_sequent__TOP__1(Vmc_stress___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___nba_sequent__TOP__1\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[0U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[0U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[1U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[1U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[2U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[2U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[3U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[3U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[4U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[4U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[5U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[5U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[6U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[6U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[7U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits_100[7U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[0U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[0U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[1U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[1U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[2U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[2U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[3U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[3U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[4U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[4U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[5U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[5U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[6U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[6U];
    vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[7U] 
        = vlSelfRef.__Vdly__mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits_64[7U];
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_296) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_295][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_294] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_293;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_315) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_314][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_313] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__tag_arr_312;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_210) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_209][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_208] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_207;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_229) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_228][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_227] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__tag_arr_226;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_300) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_299][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_298] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_297;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_319) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_318][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_317] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_316;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_335) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_334][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_333] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_332;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_349) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_348][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_347] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_346;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_214) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_213][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_212] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_211;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_233) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_232][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_231] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_230;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_249) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_248][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_247] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_246;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_263) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_262][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_261] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_260;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_281) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_280][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_279] = 1U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_284) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_283][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_282] = 1U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_292) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_291][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_290] = 0U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_311) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_310][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_309] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_308;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_331) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_330][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_329] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_328;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__data_arr_335) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_339][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_338] = 3U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_355) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_354][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_0__DOT__mesi_arr_353] = 3U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_195) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_194][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_193] = 1U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_198) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_197][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_196] = 1U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_206) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_205][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_204] = 0U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_225) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_224][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_223] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_222;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_245) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_244][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_243] 
            = vlSelfRef.__Vdly_Val__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_242;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__data_arr_249) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_253][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_252] = 3U;
    }
    if (vlSelfRef.__Vdly_Set__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_269) {
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr[vlSelfRef.__Vdly_Dim1__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_268][vlSelfRef.__Vdly_Dim0__mc_stress__DOT__dut__DOT__u_l1_1__DOT__mesi_arr_267] = 3U;
    }
    if ((0U != ((((((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[0U] 
                       ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[0U]) 
                      | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[1U] 
                         ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[1U])) 
                     | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[2U] 
                        ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[2U])) 
                    | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[3U] 
                       ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[3U])) 
                   | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[4U] 
                      ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[4U])) 
                  | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[5U] 
                     ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[5U])) 
                 | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[6U] 
                    ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[6U])) 
                | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[7U] 
                   ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[7U])))) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSelf->__Vcoverage + 5405, vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits, vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits);
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[0U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[0U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[1U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[1U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[2U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[2U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[3U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[3U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[4U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[4U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[5U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[5U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[6U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[6U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT____Vtogcov__valid_bits[7U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_0__DOT__valid_bits[7U];
    }
    if ((0U != ((((((((vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[0U] 
                       ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[0U]) 
                      | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[1U] 
                         ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[1U])) 
                     | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[2U] 
                        ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[2U])) 
                    | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[3U] 
                       ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[3U])) 
                   | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[4U] 
                      ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[4U])) 
                  | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[5U] 
                     ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[5U])) 
                 | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[6U] 
                    ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[6U])) 
                | (vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[7U] 
                   ^ vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[7U])))) {
        VL_COV_TOGGLE_CHG_ST_W(256, vlSelf->__Vcoverage + 2728, vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits, vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits);
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[0U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[0U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[1U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[1U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[2U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[2U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[3U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[3U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[4U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[4U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[5U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[5U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[6U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[6U];
        vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT____Vtogcov__valid_bits[7U] 
            = vlSelfRef.mc_stress__DOT__dut__DOT__u_l1_1__DOT__valid_bits[7U];
    }
}

void Vmc_stress___024root___timing_ready(Vmc_stress___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___timing_ready\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hb37c1b9a__0.ready(
                                                              "@(negedge mc_stress.clk)");
    }
}

void Vmc_stress___024root___timing_resume(Vmc_stress___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___timing_resume\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hb37c1b9a__0.moveToResumeQueue(
                                                                      "@(negedge mc_stress.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hb37c1b9a__0.resume(
                                                           "@(negedge mc_stress.clk)");
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vmc_stress___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vmc_stress___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vmc_stress___024root____VbeforeTrig_hb37c1b9a__0(Vmc_stress___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root____VbeforeTrig_hb37c1b9a__0\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((~ (::IData)(vlSelfRef.mc_stress__DOT__clk)) 
                                      & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__mc_stress__DOT__clk__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__mc_stress__DOT__clk__0 
        = vlSelfRef.mc_stress__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hb37c1b9a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmc_stress___024root___eval_debug_assertions(Vmc_stress___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmc_stress___024root___eval_debug_assertions\n"); );
    Vmc_stress__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
