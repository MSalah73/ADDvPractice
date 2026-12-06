// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_dsp_slice.h for the primary calling header

#include "Vtb_dsp_slice__pch.h"

VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__0(Vtb_dsp_slice___024root* vlSelf);
VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__1(Vtb_dsp_slice___024root* vlSelf);
VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__2(Vtb_dsp_slice___024root* vlSelf);

void Vtb_dsp_slice___024root___eval_initial(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_initial\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("waves.vcd"s);
        vlSymsp->_traceDumpOpen();
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_95 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_96 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_97 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_98 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_99 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_100 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_101 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_102 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET___103 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET___104 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET___105 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET___106 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET___107 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET___108 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET___109 = 1U;
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET___110 = 1U;
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vtb_dsp_slice___024root___eval_sample(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_sample\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_dsp_slice___024root___eval_ico(Vtb_dsp_slice___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_ico\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_dsp_slice___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_dsp_slice___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_dsp_slice___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtb_dsp_slice___024root___eval_act(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_act\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.tb_dsp_slice__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_dsp_slice__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_dsp_slice__DOT__clk__0 
            = vlSelfRef.tb_dsp_slice__DOT__clk;
    }
    Vtb_dsp_slice___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_dsp_slice___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_dsp_slice___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_dsp_slice___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    ::VlWide<3>/*95:0*/ __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2;
                    ::VlWide<3>/*95:0*/ __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_3;
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out 
                        = ((1U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                            ? vlSelfRef.tb_dsp_slice__DOT__ay
                            : vlSelfRef.tb_dsp_slice__DOT__scanin);
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out 
                        = ((0x00000010U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                            ? vlSelfRef.tb_dsp_slice__DOT__by
                            : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped);
                    if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3) {
                        if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3) {
                            VL_ADD_W(3, __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2, vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1, vlSelfRef.__Vdfg_Regularize_96);
                        } else if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3) {
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_3[0U] 
                                = (::IData)(vlSelfRef.tb_dsp_slice__DOT__chainin);
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_3[1U] 
                                = (::IData)((vlSelfRef.tb_dsp_slice__DOT__chainin 
                                             >> 0x00000020U));
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_3[2U] = 0U;
                            VL_ADD_W(3, __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2, __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_3, vlSelfRef.__Vdfg_Regularize_96);
                        } else {
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[0U] 
                                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U];
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[1U] 
                                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U];
                            __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[2U] 
                                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U];
                        }
                    } else {
                        __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[0U] 
                            = (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c);
                        __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[1U] 
                            = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                                << 5U) | (::IData)(
                                                   (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c 
                                                    >> 0x00000020U)));
                        __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[2U] 
                            = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                                >> 0x0000001bU) | ((::IData)(
                                                             (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c 
                                                              >> 0x00000020U)) 
                                                   << 5U));
                    }
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[0U] 
                        = __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[0U];
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[1U] 
                        = __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[1U];
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[2U] 
                        = (0x000003ffU & __Vinline_0__eval_body__act___Vinline_0__act_comb__TOP__0___Vtemp_2[2U]);
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out 
                        = ((2U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                            ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped
                            : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out);
                    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out 
                        = ((0x00000020U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                            ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped
                            : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out);
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_dsp_slice___024root___eval_inact(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_inact\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_dsp_slice___024root___eval_body__nba(Vtb_dsp_slice___024root* vlSelf);
void Vtb_dsp_slice___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_dsp_slice___024root___eval_nba(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_nba\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_dsp_slice___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_dsp_slice___024root___eval_body__nba(vlSelf);
        Vtb_dsp_slice___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_dsp_slice___024root___eval_obs(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_obs\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_dsp_slice___024root___eval_react(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_react\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_dsp_slice___024root___eval_postponed(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_postponed\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__0(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.tb_dsp_slice__DOT__clk = 0U;
    tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0x0000003cU;
    while (VL_LTS_III(32, 0U, tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                         nullptr, 
                                                         "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                         61);
        vlSelfRef.tb_dsp_slice__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clk)));
        tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_dsp_slice__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     61);
    VL_FINISH_MT("/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 61, "");
    co_return;
}

VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__1(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_dsp_slice__DOT__clr = 1U;
    vlSelfRef.tb_dsp_slice__DOT__enable = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000003a98ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     66);
    vlSelfRef.tb_dsp_slice__DOT__clr = 0U;
    co_return;
}

VlCoroutine Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__2(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000009c40ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     70);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_53 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_54 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_55 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 0U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     71);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_56 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_57 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_58 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 3U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     73);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_59 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_60 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_61 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 0U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     74);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_62 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_63 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_64 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 2U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     75);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_65 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_66 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_67 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 3U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     77);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_68 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_69 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_70 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 0U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     78);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_71 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_72 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_73 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 2U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     79);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_74 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_75 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_76 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 3U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     82);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_77 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_78 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_79 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 0U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     83);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_80 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_81 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_82 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 2U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 0U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     84);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_83 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_84 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_85 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 3U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 1U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     86);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_86 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_87 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_88 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 0U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     87);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_89 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_90 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_91 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 2U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "/home/a33196_asu/ADDvPractice/Practice/LAB0/18_19_Slice_tb.v", 
                                                     88);
    vlSelfRef.__VtraceActivity[2U] = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_92 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_93 = 1U;
    vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_94 = 1U;
    vlSelfRef.tb_dsp_slice__DOT__func = 3U;
    vlSelfRef.tb_dsp_slice__DOT__loadconst = 1U;
    vlSelfRef.tb_dsp_slice__DOT__accumulate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__negate = 0U;
    vlSelfRef.tb_dsp_slice__DOT__sub = 0U;
    vlSelfRef.tb_dsp_slice__DOT__scanin = 0U;
    vlSelfRef.tb_dsp_slice__DOT__chainin = 0ULL;
    vlSelfRef.tb_dsp_slice__DOT__ay = 1U;
    vlSelfRef.tb_dsp_slice__DOT__az = 2U;
    vlSelfRef.tb_dsp_slice__DOT__ax = 3U;
    vlSelfRef.tb_dsp_slice__DOT__by = 4U;
    vlSelfRef.tb_dsp_slice__DOT__bz = 5U;
    vlSelfRef.tb_dsp_slice__DOT__bx = 6U;
    vlSelfRef.tb_dsp_slice__DOT__muxsel = 0xffU;
    vlSelfRef.tb_dsp_slice__DOT__constant[0U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[1U] = 0x12345678U;
    vlSelfRef.tb_dsp_slice__DOT__constant[2U] = 0x00000011U;
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

bool Vtb_dsp_slice___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___trigger_anySet__ico\n"); );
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

bool Vtb_dsp_slice___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___trigger_anySet__act\n"); );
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

void Vtb_dsp_slice___024root___nba_sequent__TOP__1(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___nba_sequent__TOP__1\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_dsp_slice__DOT__clr) {
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[2U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped = 0ULL;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[0U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[1U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[2U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[0U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[1U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[2U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[0U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[1U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[2U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1 = 0U;
    } else {
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__muxsel;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[0U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[1U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[2U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[2U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped 
            = (0x0000001fffffffffULL & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[1U])) 
                                         << 0x00000020U) 
                                        | (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[0U]))));
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[0U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[0U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[1U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[1U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[2U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[2U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2 
            = ((4U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped
                : vlSelfRef.tb_dsp_slice__DOT__az);
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2 
            = ((0x00000040U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped
                : vlSelfRef.tb_dsp_slice__DOT__bz);
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[0U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[0U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[1U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[1U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2[2U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[2U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2 
            = ((8U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped
                : vlSelfRef.tb_dsp_slice__DOT__ax);
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2 
            = ((0x00000080U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped
                : vlSelfRef.tb_dsp_slice__DOT__bx);
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__az;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__bz;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[0U] 
            = vlSelfRef.tb_dsp_slice__DOT__constant[0U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[1U] 
            = vlSelfRef.tb_dsp_slice__DOT__constant[1U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1[2U] 
            = vlSelfRef.tb_dsp_slice__DOT__constant[2U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__ax;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped 
            = vlSelfRef.tb_dsp_slice__DOT__bx;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1 
            = vlSelfRef.tb_dsp_slice__DOT__coefsela;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1 
            = vlSelfRef.tb_dsp_slice__DOT__coefselb;
    }
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1));
    if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3) {
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U] 
            = (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped);
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U] 
            = (::IData)((vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped 
                         >> 0x00000020U));
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U] = 0U;
    } else if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3) {
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[0U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[1U];
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U] 
            = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3[2U];
    } else {
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U] = 0U;
        vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U] = 0U;
    }
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__func) 
                     >> 1U)));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__loadconst));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__sub));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__negate));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__accumulate));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__func))));
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1 
        = ((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__clr))) 
           && (::IData)(vlSelfRef.tb_dsp_slice__DOT__coeffmux));
}

void Vtb_dsp_slice___024root___nba_comb__TOP__0(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___nba_comb__TOP__0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out 
        = ((1U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
            ? vlSelfRef.tb_dsp_slice__DOT__ay : vlSelfRef.tb_dsp_slice__DOT__scanin);
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_54) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_54 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_57) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_57 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_60) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_60 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_63) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_63 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_66) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_66 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_69) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_69 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_72) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_72 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_75) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_75 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_78) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_78 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_81) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_81 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_84) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_84 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_87) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_87 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_90) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_90 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_93) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefsela_93 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefsela = 7U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_55) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_55 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_58) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_58 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_61) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_61 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_64) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_64 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_67) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_67 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_70) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_70 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_73) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_73 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_76) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_76 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_79) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_79 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_82) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_82 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_85) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_85 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_88) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_88 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_91) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_91 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 3U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_94) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coefselb_94 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coefselb = 2U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_53) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_53 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_56) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_56 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_59) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_59 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_62) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_62 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_65) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_65 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_68) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_68 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_71) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_71 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_74) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_74 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_77) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_77 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_80) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_80 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_83) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_83 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_86) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_86 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_89) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_89 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 0U;
    }
    if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_92) {
        vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__coeffmux_92 = 0U;
        vlSelfRef.tb_dsp_slice__DOT__coeffmux = 1U;
    }
}

void Vtb_dsp_slice___024root___eval_body__nba(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_body__nba\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET___103) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET___103 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET__ = 0x00031111U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET___104) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET___104 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET__ = 0x00032222U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET___105) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET___105 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET__ = 0x00033333U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET___106) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET___106 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET__ = 0x00034444U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET___107) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET___107 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET__ = 0x00035555U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET___108) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET___108 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET__ = 0x00036666U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET___109) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET___109 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET__ = 0x00037777U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET___110) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET___110 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET__ = 0x00038888U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_95) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_95 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[0U] = 0x00021111U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_96) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_96 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[1U] = 0x00022222U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_97) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_97 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[2U] = 0x00023333U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_98) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_98 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[3U] = 0x00024444U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_99) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_99 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[4U] = 0x00025555U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_100) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_100 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[5U] = 0x00026666U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_101) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_101 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[6U] = 0x00027777U;
            }
            if (vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_102) {
                vlSelfRef.__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_102 = 0U;
                vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[7U] = 0x00028888U;
            }
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[0U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[1U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[2U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[3U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[4U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[5U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[6U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET__;
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[7U] 
                = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET__;
        }
        vlSelfRef.__VtraceActivity[3U] = 1U;
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtb_dsp_slice___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__VtraceActivity[4U] = 1U;
    }
    if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtb_dsp_slice___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__VtraceActivity[5U] = 1U;
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out 
                = ((0x00000010U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                    ? vlSelfRef.tb_dsp_slice__DOT__by
                    : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped);
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out 
                = ((2U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                    ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped
                    : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out);
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out 
                = ((0x00000020U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                    ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped
                    : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out);
        }
    }
    if ((((5ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c 
                = (0x0000001fffffffffULL & ((::QData)((::IData)(
                                                                ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                                                                  ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                                                                 [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3]
                                                                  : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3))) 
                                            * (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3))));
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c 
                = (0x0000001fffffffffULL & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3)
                                             ? ((::QData)((::IData)(
                                                                    ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                                                                      ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                                                                     [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3]
                                                                      : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3))) 
                                                * (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3)))
                                             : (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3))));
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c 
                = (0x0000003fffffffffULL & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3)
                                             ? (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c 
                                                - vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c)
                                             : (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c 
                                                + vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c)));
            vlSelfRef.__Vdfg_Regularize_96[0U] = (::IData)(
                                                           (0x0000003fffffffffULL 
                                                            & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3)
                                                                ? 
                                                               (1ULL 
                                                                + 
                                                                (~ vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c))
                                                                : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c)));
            vlSelfRef.__Vdfg_Regularize_96[1U] = ((0xffffffc0U 
                                                   & vlSelfRef.__Vdfg_Regularize_96[1U]) 
                                                  | (::IData)(
                                                              ((0x0000003fffffffffULL 
                                                                & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3)
                                                                    ? 
                                                                   (1ULL 
                                                                    + 
                                                                    (~ vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c))
                                                                    : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c)) 
                                                               >> 0x00000020U)));
            vlSelfRef.__Vdfg_Regularize_96[1U] = (0x0000003fU 
                                                  & vlSelfRef.__Vdfg_Regularize_96[1U]);
            vlSelfRef.__Vdfg_Regularize_96[2U] = 0U;
        }
        vlSelfRef.__VtraceActivity[6U] = 1U;
    }
    if ((((7ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            ::VlWide<3>/*95:0*/ __Vinline_0__nba_comb__TOP__3___Vtemp_2;
            ::VlWide<3>/*95:0*/ __Vinline_0__nba_comb__TOP__3___Vtemp_3;
            if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3) {
                if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3) {
                    VL_ADD_W(3, __Vinline_0__nba_comb__TOP__3___Vtemp_2, vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1, vlSelfRef.__Vdfg_Regularize_96);
                } else if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3) {
                    __Vinline_0__nba_comb__TOP__3___Vtemp_3[0U] 
                        = (::IData)(vlSelfRef.tb_dsp_slice__DOT__chainin);
                    __Vinline_0__nba_comb__TOP__3___Vtemp_3[1U] 
                        = (::IData)((vlSelfRef.tb_dsp_slice__DOT__chainin 
                                     >> 0x00000020U));
                    __Vinline_0__nba_comb__TOP__3___Vtemp_3[2U] = 0U;
                    VL_ADD_W(3, __Vinline_0__nba_comb__TOP__3___Vtemp_2, __Vinline_0__nba_comb__TOP__3___Vtemp_3, vlSelfRef.__Vdfg_Regularize_96);
                } else {
                    __Vinline_0__nba_comb__TOP__3___Vtemp_2[0U] 
                        = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U];
                    __Vinline_0__nba_comb__TOP__3___Vtemp_2[1U] 
                        = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U];
                    __Vinline_0__nba_comb__TOP__3___Vtemp_2[2U] 
                        = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U];
                }
            } else {
                __Vinline_0__nba_comb__TOP__3___Vtemp_2[0U] 
                    = (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c);
                __Vinline_0__nba_comb__TOP__3___Vtemp_2[1U] 
                    = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                        << 5U) | (::IData)((vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c 
                                            >> 0x00000020U)));
                __Vinline_0__nba_comb__TOP__3___Vtemp_2[2U] 
                    = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                        >> 0x0000001bU) | ((::IData)(
                                                     (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c 
                                                      >> 0x00000020U)) 
                                           << 5U));
            }
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[0U] 
                = __Vinline_0__nba_comb__TOP__3___Vtemp_2[0U];
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[1U] 
                = __Vinline_0__nba_comb__TOP__3___Vtemp_2[1U];
            vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[2U] 
                = (0x000003ffU & __Vinline_0__nba_comb__TOP__3___Vtemp_2[2U]);
        }
    }
}

void Vtb_dsp_slice___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_dsp_slice___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtb_dsp_slice___024root___eval_debug_assertions(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_debug_assertions\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
