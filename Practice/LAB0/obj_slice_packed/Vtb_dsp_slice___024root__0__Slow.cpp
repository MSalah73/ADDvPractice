// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_dsp_slice.h for the primary calling header

#include "Vtb_dsp_slice__pch.h"

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_static(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_static\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (4ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_dsp_slice__DOT__clk__0 
        = vlSelfRef.tb_dsp_slice__DOT__clk;
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_dsp_slice___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_dsp_slice___024root___stl_comb__TOP__0(Vtb_dsp_slice___024root* vlSelf);

VL_ATTR_COLD bool Vtb_dsp_slice___024root___eval_stl(Vtb_dsp_slice___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_stl\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_dsp_slice___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_dsp_slice___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtb_dsp_slice___024root___stl_comb__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __VtraceActivitySetAll
                    vlSelfRef.__VtraceActivity[0U] = 1U;
                    vlSelfRef.__VtraceActivity[1U] = 1U;
                    vlSelfRef.__VtraceActivity[2U] = 1U;
                    vlSelfRef.__VtraceActivity[3U] = 1U;
                    vlSelfRef.__VtraceActivity[4U] = 1U;
                    vlSelfRef.__VtraceActivity[5U] = 1U;
                    vlSelfRef.__VtraceActivity[6U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__stl(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__stl\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_dsp_slice___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__ico(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__ico\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_dsp_slice___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__act(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__act\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_dsp_slice___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__nba(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__nba\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_dsp_slice___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__obs(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__obs\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_dump_triggers__react(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_dump_triggers__react\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_dsp_slice___024root___eval_final(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___eval_final\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_dsp_slice___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_dsp_slice___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_dsp_slice___024root___stl_comb__TOP__0(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___stl_comb__TOP__0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<3>/*95:0*/ __Vtemp_2;
    ::VlWide<3>/*95:0*/ __Vtemp_3;
    // Body
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out 
        = ((1U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
            ? vlSelfRef.tb_dsp_slice__DOT__ay : vlSelfRef.tb_dsp_slice__DOT__scanin);
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out 
        = ((0x00000010U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
            ? vlSelfRef.tb_dsp_slice__DOT__by : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped);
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
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out 
        = ((2U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
            ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped
            : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out);
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out 
        = ((0x00000020U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
            ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped
            : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out);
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
    if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3) {
        if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3) {
            VL_ADD_W(3, __Vtemp_2, vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1, vlSelfRef.__Vdfg_Regularize_96);
        } else if (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3) {
            __Vtemp_3[0U] = (::IData)(vlSelfRef.tb_dsp_slice__DOT__chainin);
            __Vtemp_3[1U] = (::IData)((vlSelfRef.tb_dsp_slice__DOT__chainin 
                                       >> 0x00000020U));
            __Vtemp_3[2U] = 0U;
            VL_ADD_W(3, __Vtemp_2, __Vtemp_3, vlSelfRef.__Vdfg_Regularize_96);
        } else {
            __Vtemp_2[0U] = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[0U];
            __Vtemp_2[1U] = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[1U];
            __Vtemp_2[2U] = vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1[2U];
        }
    } else {
        __Vtemp_2[0U] = (::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c);
        __Vtemp_2[1U] = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                          << 5U) | (::IData)((vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c 
                                              >> 0x00000020U)));
        __Vtemp_2[2U] = (((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c) 
                          >> 0x0000001bU) | ((::IData)(
                                                       (vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c 
                                                        >> 0x00000020U)) 
                                             << 5U));
    }
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[0U] 
        = __Vtemp_2[0U];
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[1U] 
        = __Vtemp_2[1U];
    vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out[2U] 
        = (0x000003ffU & __Vtemp_2[2U]);
}

bool Vtb_dsp_slice___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_dsp_slice___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_dsp_slice___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_dsp_slice___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_dsp_slice___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_dsp_slice.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([initial_nba])\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_dsp_slice___024root___ctor_var_reset(Vtb_dsp_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root___ctor_var_reset\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_dsp_slice__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9015742054893515497ull);
    vlSelf->tb_dsp_slice__DOT__enable = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15065328965408822458ull);
    vlSelf->tb_dsp_slice__DOT__clr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12960694758344316524ull);
    vlSelf->tb_dsp_slice__DOT__loadconst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1401424393570217724ull);
    vlSelf->tb_dsp_slice__DOT__accumulate = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9587595658997491175ull);
    vlSelf->tb_dsp_slice__DOT__negate = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9708686062233106580ull);
    vlSelf->tb_dsp_slice__DOT__sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 999557583438295307ull);
    vlSelf->tb_dsp_slice__DOT__ay = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 16376369983716214478ull);
    vlSelf->tb_dsp_slice__DOT__az = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 6847041421526573790ull);
    vlSelf->tb_dsp_slice__DOT__ax = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 6327099741026763045ull);
    vlSelf->tb_dsp_slice__DOT__by = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 14708784646225730723ull);
    vlSelf->tb_dsp_slice__DOT__bz = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 17044069849939898208ull);
    vlSelf->tb_dsp_slice__DOT__bx = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 8810143130464705746ull);
    vlSelf->tb_dsp_slice__DOT__scanin = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 4732861744233685245ull);
    vlSelf->tb_dsp_slice__DOT__chainin = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 724106369958832671ull);
    vlSelf->tb_dsp_slice__DOT__func = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8788247854141857484ull);
    vlSelf->tb_dsp_slice__DOT__muxsel = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11006446415850298142ull);
    vlSelf->tb_dsp_slice__DOT__coeffmux = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17987036141346472801ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__constant, __VscopeHash, 4465686059844417496ull);
    vlSelf->tb_dsp_slice__DOT__coefsela = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2604809508652490869ull);
    vlSelf->tb_dsp_slice__DOT__coefselb = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5956025747833873557ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux1_out = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 14884483419422536163ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux2_out = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 10260626288162364063ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux5_out = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 11699323574933923272ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux6_out = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 9129647574510027383ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 13647398688390491788ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__az_flopped = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 5349845812275301420ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__ax_flopped = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 13188694971672874555ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 6104607788227737945ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 15420951935626177353ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__bz_flopped = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 3445539571095971353ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__bx_flopped = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 5493200162448619411ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 11409116221425239301ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5165256670569264428ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8151805255171713856ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 580670967153857860ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17160042658613718541ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10932240978809231058ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18124129952480976895ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13673457286415809765ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1, __VscopeHash, 5594832194717091663ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9750773640352237503ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8822655207975837676ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1907696831857815615ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7895646934140906210ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11253705979362090895ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15196717035213329350ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7019493223679143295ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1560047626758311028ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7711241575728047332ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10892481930130739151ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14959369788336446408ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4644740677154315993ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2, __VscopeHash, 2173363079304355596ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2 = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 14803937980123278984ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 14881323806542149565ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 18342736365978485793ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2 = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 17447968266563572778ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 2542139109596670455ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 722227020990004369ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 958909090164001502ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2756019616234298790ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12450585346438276845ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7949605296700002979ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15317536302810553886ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13518646845194460827ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3, __VscopeHash, 5979454200685921224ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8330998149889129404ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7219552813696578112ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10306401786788650977ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3 = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 3999903453542653520ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 4200390347726921959ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 10779850244259312831ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3 = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 3694308084761761855ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 12761753099842109151ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3 = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 9758300790421343563ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[0] = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 3159090563459878954ull);
    VL_UNPACKED_FILL(vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a.data(), sizeof(vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a[0]), 8);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 927017531307407164ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 15014688517362692974ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 9622192739792332701ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 5263119652138189773ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 13194230575194223499ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 8835157487540155955ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 7154691582383217339ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET__ = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 17109368261761741297ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[0] = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 2012602969589444617ull);
    VL_UNPACKED_FILL(vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b.data(), sizeof(vlSelf->tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[0]), 8);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 11254828389717665471ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__mux9_out, __VscopeHash, 18364741821606671765ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__output_register_bank, __VscopeHash, 7957028768645224357ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1, __VscopeHash, 2718999818098373532ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 538645563065240198ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c = VL_SCOPED_RAND_RESET_Q(37, __VscopeHash, 2526549775683700620ull);
    vlSelf->tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c = VL_SCOPED_RAND_RESET_Q(37, __VscopeHash, 12262807035935355271ull);
    VL_ZERO_W(74, vlSelf->__Vdfg_Regularize_96);
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_53 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_54 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_55 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_56 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_57 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_58 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_59 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_60 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_61 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_62 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_63 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_64 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_65 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_66 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_67 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_68 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_69 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_70 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_71 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_72 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_73 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_74 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_75 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_76 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_77 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_78 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_79 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_80 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_81 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_82 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_83 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_84 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_85 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_86 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_87 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_88 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_89 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_90 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_91 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coeffmux_92 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefsela_93 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__coefselb_94 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_95 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_96 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_97 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_98 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_99 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_100 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_101 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_102 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET___103 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET___104 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET___105 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET___106 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET___107 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET___108 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET___109 = 0;
    vlSelf->__Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET___110 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_dsp_slice__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
    vlSelf->__VtraceActivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VtraceActivity.data(), sizeof(vlSelf->__VtraceActivity[0]), 7);
}
