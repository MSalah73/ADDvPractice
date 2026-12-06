// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vexhaustive.h for the primary calling header

#include "Vexhaustive__pch.h"

VlCoroutine Vexhaustive___024root___eval_initial__TOP__Vtiming__0(Vexhaustive___024root* vlSelf);
VlCoroutine Vexhaustive___024root___eval_initial__TOP__Vtiming__1(Vexhaustive___024root* vlSelf);

void Vexhaustive___024root___eval_initial(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_initial\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("waves.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__VtraceActivity[1U] = 1U;
    Vexhaustive___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vexhaustive___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vexhaustive___024root___eval_sample(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_sample\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vexhaustive___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vexhaustive___024root___eval_ico(Vexhaustive___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_ico\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vexhaustive___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vexhaustive___024root___timing_ready(Vexhaustive___024root* vlSelf);
void Vexhaustive___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vexhaustive___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vexhaustive___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vexhaustive___024root___timing_resume(Vexhaustive___024root* vlSelf);

bool Vexhaustive___024root___eval_act(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_act\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.exhaustive__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__exhaustive__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.exhaustive__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__exhaustive__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__exhaustive__DOT__clk__0 
            = vlSelfRef.exhaustive__DOT__clk;
    }
    Vexhaustive___024root___timing_ready(vlSelf);
    Vexhaustive___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vexhaustive___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vexhaustive___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vexhaustive___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vexhaustive___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vexhaustive___024root___eval_inact(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_inact\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vexhaustive___024root___nba_sequent__TOP__0(Vexhaustive___024root* vlSelf);
void Vexhaustive___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vexhaustive___024root___eval_nba(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_nba\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vexhaustive___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vexhaustive___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__VtraceActivity[3U] = 1U;
            }
        }
        Vexhaustive___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vexhaustive___024root___eval_obs(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_obs\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vexhaustive___024root___eval_react(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_react\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vexhaustive___024root___eval_postponed(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_postponed\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vexhaustive___024root____VbeforeTrig_hed56b9a5__0(Vexhaustive___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vexhaustive___024root___eval_initial__TOP__Vtiming__0(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0;
    exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::IData/*31:0*/ exhaustive__DOT__unnamedblk1__DOT__x;
    exhaustive__DOT__unnamedblk1__DOT__x = 0;
    // Body
    exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vexhaustive___024root____VbeforeTrig_hed56b9a5__0(vlSelf, 
                                                          "@(negedge exhaustive.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge exhaustive.clk)", 
                                                                         "/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 
                                                                         9);
        vlSelfRef.__VtraceActivity[2U] = 1U;
        exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (exhaustive__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.exhaustive__DOT__rst = 1U;
    exhaustive__DOT__unnamedblk1__DOT__x = 0U;
    while (VL_GTS_III(32, 4U, exhaustive__DOT__unnamedblk1__DOT__x)) {
        vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z)) {
            vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__want 
                = (exhaustive__DOT__unnamedblk1__DOT__x 
                   + vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z);
            vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0U;
            while (VL_GTS_III(32, 5U, vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k)) {
                vlSelfRef.exhaustive__DOT__en = (0U 
                                                 == vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k);
                if (VL_GTS_III(32, 2U, vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k)) {
                    vlSelfRef.exhaustive__DOT__a = 
                        (1U & (exhaustive__DOT__unnamedblk1__DOT__x 
                               >> (0x0000001fU & ((::IData)(1U) 
                                                  - vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k))));
                    vlSelfRef.exhaustive__DOT__b = 
                        (1U & (vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z 
                               >> (0x0000001fU & ((::IData)(1U) 
                                                  - vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k))));
                } else {
                    vlSelfRef.exhaustive__DOT__a = 0U;
                    vlSelfRef.exhaustive__DOT__b = 0U;
                }
                Vexhaustive___024root____VbeforeTrig_hed56b9a5__0(vlSelf, 
                                                                  "@(negedge exhaustive.clk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge exhaustive.clk)", 
                                                                                "/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 
                                                                                15);
                vlSelfRef.__VtraceActivity[2U] = 1U;
                if (VL_UNLIKELY((((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__en_o) 
                                  != (2U == vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: exhaustive.sv:16: Assertion failed in %m: marker A=%0d B=%0d cycle=%0d\n",6, 'M',vlSymsp->__Vm_topNames[1].c_str(),"unnamedblk1.unnamedblk2.unnamedblk3.unnamedblk4", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,exhaustive__DOT__unnamedblk1__DOT__x
                                 , '~',32,vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z
                                 , '~',32,((::IData)(1U) 
                                           + vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k));
                    VL_STOP_MT("/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 16, "", false);
                }
                if (VL_UNLIKELY((((VL_LTES_III(32, 2U, vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k) 
                                   & VL_GTS_III(32, 5U, vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k)) 
                                  & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__out) 
                                     != (1U & (vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__want 
                                               >> (0x0000001fU 
                                                   & ((::IData)(4U) 
                                                      - vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k))))))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: exhaustive.sv:17: Assertion failed in %m: data A=%0d B=%0d cycle=%0d\n",6, 'M',vlSymsp->__Vm_topNames[1].c_str(),"unnamedblk1.unnamedblk2.unnamedblk3.unnamedblk4", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,exhaustive__DOT__unnamedblk1__DOT__x
                                 , '~',32,vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z
                                 , '~',32,((::IData)(1U) 
                                           + vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k));
                    VL_STOP_MT("/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 17, "", false);
                }
                vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k 
                    = ((::IData)(1U) + vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k);
            }
            vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z 
                = ((::IData)(1U) + vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z);
        }
        exhaustive__DOT__unnamedblk1__DOT__x = ((::IData)(1U) 
                                                + exhaustive__DOT__unnamedblk1__DOT__x);
    }
    VL_WRITEF_NX("PASS all 16 pairs\n",0);
    VL_FINISH_MT("/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 20, "");
    vlSelfRef.__VtraceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vexhaustive___024root___eval_initial__TOP__Vtiming__1(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "/home/a33196_asu/ADDvPractice/Practice/Mock/exhaustive.sv", 
                                                         5);
        vlSelfRef.exhaustive__DOT__clk = (1U & (~ (::IData)(vlSelfRef.exhaustive__DOT__clk)));
    }
    co_return;
}

bool Vexhaustive___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___trigger_anySet__ico\n"); );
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

bool Vexhaustive___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___trigger_anySet__act\n"); );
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

void Vexhaustive___024root___nba_sequent__TOP__0(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___nba_sequent__TOP__0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0;
    __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0 = 0;
    ::CData/*1:0*/ __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1;
    __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1 = 0;
    ::IData/*31:0*/ __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2;
    __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 = 0;
    ::CData/*1:0*/ __Vdly__exhaustive__DOT__dut__DOT__state_3;
    __Vdly__exhaustive__DOT__dut__DOT__state_3 = 0;
    ::CData/*2:0*/ __Vdly__exhaustive__DOT__dut__DOT__result_shift_4;
    __Vdly__exhaustive__DOT__dut__DOT__result_shift_4 = 0;
    // Body
    __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0 
        = vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift;
    __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1 
        = vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift;
    __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 
        = vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count;
    __Vdly__exhaustive__DOT__dut__DOT__state_3 = vlSelfRef.exhaustive__DOT__dut__DOT__state;
    __Vdly__exhaustive__DOT__dut__DOT__result_shift_4 
        = vlSelfRef.exhaustive__DOT__dut__DOT__result_shift;
    if (vlSelfRef.exhaustive__DOT__rst) {
        if ((0U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
            if (vlSelfRef.exhaustive__DOT__en) {
                __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0 
                    = ((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift) 
                              << 1U)) | (::IData)(vlSelfRef.exhaustive__DOT__a));
                __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1 
                    = ((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift) 
                              << 1U)) | (::IData)(vlSelfRef.exhaustive__DOT__b));
                __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 
                    = ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count);
                __Vdly__exhaustive__DOT__dut__DOT__state_3 = 1U;
            }
        } else if ((1U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
            __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0 
                = ((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift) 
                          << 1U)) | (::IData)(vlSelfRef.exhaustive__DOT__a));
            __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1 
                = ((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift) 
                          << 1U)) | (::IData)(vlSelfRef.exhaustive__DOT__b));
            __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 
                = ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count);
            if ((2U == ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count))) {
                __Vdly__exhaustive__DOT__dut__DOT__state_3 = 2U;
            }
        } else if ((2U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
            __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 
                = ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count);
            if ((5U == ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count))) {
                __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 = 0U;
                __Vdly__exhaustive__DOT__dut__DOT__state_3 = 0U;
            }
        }
        if ((0U != (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
            if ((1U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
                if ((2U == ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count))) {
                    __Vdly__exhaustive__DOT__dut__DOT__result_shift_4 
                        = (7U & (((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift) 
                                         << 1U)) | (::IData)(vlSelfRef.exhaustive__DOT__a)) 
                                 + ((2U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift) 
                                           << 1U)) 
                                    | (::IData)(vlSelfRef.exhaustive__DOT__b))));
                }
            } else if ((2U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
                __Vdly__exhaustive__DOT__dut__DOT__result_shift_4 
                    = (6U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__result_shift) 
                             << 1U));
            }
            if ((1U != (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
                if ((2U == (::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__state))) {
                    vlSelfRef.exhaustive__DOT__dut__DOT__out 
                        = (1U & ((::IData)(vlSelfRef.exhaustive__DOT__dut__DOT__result_shift) 
                                 >> 2U));
                    if ((3U == ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count))) {
                        vlSelfRef.exhaustive__DOT__dut__DOT__en_o = 1U;
                    }
                    if ((4U == ((::IData)(1U) + vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count))) {
                        vlSelfRef.exhaustive__DOT__dut__DOT__en_o = 0U;
                    }
                }
            }
        }
    } else {
        __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0 = 0U;
        __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1 = 0U;
        __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2 = 0U;
        __Vdly__exhaustive__DOT__dut__DOT__state_3 = 0U;
        __Vdly__exhaustive__DOT__dut__DOT__result_shift_4 = 0U;
        vlSelfRef.exhaustive__DOT__dut__DOT__out = 0U;
        vlSelfRef.exhaustive__DOT__dut__DOT__en_o = 0U;
    }
    vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift 
        = __Vdly__exhaustive__DOT__dut__DOT__operand_a_shift_0;
    vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift 
        = __Vdly__exhaustive__DOT__dut__DOT__operand_b_shift_1;
    vlSelfRef.exhaustive__DOT__dut__DOT__result_shift 
        = __Vdly__exhaustive__DOT__dut__DOT__result_shift_4;
    vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count 
        = __Vdly__exhaustive__DOT__dut__DOT__cycle_count_2;
    vlSelfRef.exhaustive__DOT__dut__DOT__state = __Vdly__exhaustive__DOT__dut__DOT__state_3;
}

void Vexhaustive___024root___timing_ready(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___timing_ready\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.ready(
                                                              "@(negedge exhaustive.clk)");
    }
}

void Vexhaustive___024root___timing_resume(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___timing_resume\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.moveToResumeQueue(
                                                                      "@(negedge exhaustive.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.resume(
                                                           "@(negedge exhaustive.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vexhaustive___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vexhaustive___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vexhaustive___024root____VbeforeTrig_hed56b9a5__0(Vexhaustive___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root____VbeforeTrig_hed56b9a5__0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)((((~ (::IData)(vlSelfRef.exhaustive__DOT__clk)) 
                                       & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__exhaustive__DOT__clk__0)) 
                                      << 1U)));
    vlSelfRef.__Vtrigprevexpr___TOP__exhaustive__DOT__clk__0 
        = vlSelfRef.exhaustive__DOT__clk;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hed56b9a5__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vexhaustive___024root___eval_debug_assertions(Vexhaustive___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root___eval_debug_assertions\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
