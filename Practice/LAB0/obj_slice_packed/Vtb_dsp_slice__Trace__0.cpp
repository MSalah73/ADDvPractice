// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_dsp_slice__Syms.h"


void Vtb_dsp_slice___024root__trace_chg_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_dsp_slice___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_chg_0\n"); );
    // Body
    Vtb_dsp_slice___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_dsp_slice___024root*>(voidSelf);
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_dsp_slice___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtb_dsp_slice___024root__trace_chg_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*17:0*/, 8>& __VdtypeVar);

void Vtb_dsp_slice___024root__trace_chg_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_chg_0_sub_0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<3>/*95:0*/ __Vtemp_2;
    ::VlWide<3>/*95:0*/ __Vtemp_3;
    ::VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_dsp_slice__DOT__loadconst));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_dsp_slice__DOT__accumulate));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_dsp_slice__DOT__negate));
        bufp->chgBit(oldp+3,(vlSelfRef.tb_dsp_slice__DOT__sub));
        bufp->chgIData(oldp+4,(vlSelfRef.tb_dsp_slice__DOT__ay),19);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_dsp_slice__DOT__az),18);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_dsp_slice__DOT__ax),18);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_dsp_slice__DOT__by),19);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_dsp_slice__DOT__bz),18);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_dsp_slice__DOT__bx),18);
        bufp->chgIData(oldp+10,(vlSelfRef.tb_dsp_slice__DOT__scanin),19);
        bufp->chgQData(oldp+11,(vlSelfRef.tb_dsp_slice__DOT__chainin),64);
        bufp->chgCData(oldp+13,(vlSelfRef.tb_dsp_slice__DOT__func),2);
        bufp->chgCData(oldp+14,(vlSelfRef.tb_dsp_slice__DOT__muxsel),8);
        bufp->chgWData(oldp+15,(vlSelfRef.tb_dsp_slice__DOT__constant),74);
        bufp->chgBit(oldp+18,((1U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))));
        bufp->chgBit(oldp+19,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 1U))));
        bufp->chgBit(oldp+20,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 2U))));
        bufp->chgBit(oldp+21,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 3U))));
        bufp->chgBit(oldp+22,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 4U))));
        bufp->chgBit(oldp+23,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 5U))));
        bufp->chgBit(oldp+24,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 6U))));
        bufp->chgBit(oldp+25,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                     >> 7U))));
        bufp->chgBit(oldp+26,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__func) 
                                     >> 1U))));
        bufp->chgBit(oldp+27,((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__func)))));
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[3U]))) {
        Vtb_dsp_slice___024root__trace_chg_dtype____0(vlSelf, bufp, 28, vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[0]),18);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[1]),18);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[2]),18);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[3]),18);
        bufp->chgIData(oldp+40,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[4]),18);
        bufp->chgIData(oldp+41,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[5]),18);
        bufp->chgIData(oldp+42,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[6]),18);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[7]),18);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[4U]))) {
        bufp->chgIData(oldp+44,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped),19);
        bufp->chgQData(oldp+45,((0x0000001fffffffffULL 
                                 & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                     << 0x00000020U) 
                                    | (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U]))))),64);
        bufp->chgQData(oldp+47,((0x0000001fffffffffULL 
                                 & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                     << 0x00000020U) 
                                    | (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U]))))),37);
        bufp->chgQData(oldp+49,((0x0000001fffffffffULL 
                                 & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[2U])) 
                                     << 0x0000001bU) 
                                    | ((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                       >> 5U)))),37);
        bufp->chgIData(oldp+51,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped),19);
        bufp->chgIData(oldp+52,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped),18);
        bufp->chgIData(oldp+53,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped),18);
        bufp->chgIData(oldp+54,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped),19);
        bufp->chgIData(oldp+55,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped),19);
        bufp->chgIData(oldp+56,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped),18);
        bufp->chgIData(oldp+57,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped),18);
        bufp->chgCData(oldp+58,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped),8);
        bufp->chgBit(oldp+59,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1));
        bufp->chgBit(oldp+60,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1));
        bufp->chgBit(oldp+61,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1));
        bufp->chgBit(oldp+62,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1));
        bufp->chgBit(oldp+63,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1));
        bufp->chgBit(oldp+64,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1));
        bufp->chgWData(oldp+65,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1),74);
        bufp->chgBit(oldp+68,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1));
        bufp->chgCData(oldp+69,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1),3);
        bufp->chgCData(oldp+70,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1),3);
        bufp->chgBit(oldp+71,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2));
        bufp->chgBit(oldp+72,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2));
        bufp->chgBit(oldp+73,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2));
        bufp->chgBit(oldp+74,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2));
        bufp->chgBit(oldp+75,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2));
        bufp->chgBit(oldp+76,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2));
        bufp->chgBit(oldp+77,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2));
        bufp->chgCData(oldp+78,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2),3);
        bufp->chgCData(oldp+79,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2),3);
        bufp->chgWData(oldp+80,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2),74);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2),19);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2),18);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2),18);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2),19);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2),18);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2),18);
        bufp->chgBit(oldp+89,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3));
        bufp->chgBit(oldp+90,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3));
        bufp->chgBit(oldp+91,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3));
        bufp->chgBit(oldp+92,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3));
        bufp->chgBit(oldp+93,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3));
        bufp->chgBit(oldp+94,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3));
        bufp->chgWData(oldp+95,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3),74);
        bufp->chgBit(oldp+98,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3));
        bufp->chgCData(oldp+99,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3),3);
        bufp->chgCData(oldp+100,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3),3);
        bufp->chgIData(oldp+101,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3),19);
        bufp->chgIData(oldp+102,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3),18);
        bufp->chgIData(oldp+103,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3),18);
        bufp->chgIData(oldp+104,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3),19);
        bufp->chgIData(oldp+105,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3),18);
        bufp->chgIData(oldp+106,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3),18);
        bufp->chgQData(oldp+107,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped),38);
        bufp->chgWData(oldp+109,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1),74);
        bufp->chgWData(oldp+112,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank),74);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[5U]))) {
        bufp->chgBit(oldp+115,(vlSelfRef.tb_dsp_slice__DOT__coeffmux));
        bufp->chgCData(oldp+116,(vlSelfRef.tb_dsp_slice__DOT__coefsela),3);
        bufp->chgCData(oldp+117,(vlSelfRef.tb_dsp_slice__DOT__coefselb),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[6U]))) {
        bufp->chgQData(oldp+118,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c),37);
        bufp->chgQData(oldp+120,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c),37);
        bufp->chgQData(oldp+122,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c),38);
    }
    bufp->chgBit(oldp+124,(vlSelfRef.tb_dsp_slice__DOT__clk));
    bufp->chgBit(oldp+125,(vlSelfRef.tb_dsp_slice__DOT__enable));
    bufp->chgBit(oldp+126,(vlSelfRef.tb_dsp_slice__DOT__clr));
    bufp->chgIData(oldp+127,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out),19);
    bufp->chgIData(oldp+128,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out),19);
    bufp->chgIData(oldp+129,(((4U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped
                               : vlSelfRef.tb_dsp_slice__DOT__az)),18);
    bufp->chgIData(oldp+130,(((8U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped
                               : vlSelfRef.tb_dsp_slice__DOT__ax)),18);
    bufp->chgIData(oldp+131,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out),19);
    bufp->chgIData(oldp+132,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out),19);
    bufp->chgIData(oldp+133,(((0x00000040U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped
                               : vlSelfRef.tb_dsp_slice__DOT__bz)),18);
    bufp->chgIData(oldp+134,(((0x00000080U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped
                               : vlSelfRef.tb_dsp_slice__DOT__bx)),18);
    bufp->chgIData(oldp+135,(((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                              [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3]
                               : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3)),18);
    bufp->chgIData(oldp+136,(((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                               ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                              [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3]
                               : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3)),18);
    bufp->chgQData(oldp+137,((0x0000003fffffffffULL 
                              & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3)
                                  ? (1ULL + (~ vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c))
                                  : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c))),38);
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
    __Vtemp_4[0U] = __Vtemp_2[0U];
    __Vtemp_4[1U] = __Vtemp_2[1U];
    __Vtemp_4[2U] = (0x000003ffU & __Vtemp_2[2U]);
    bufp->chgWData(oldp+139,(__Vtemp_4),74);
    bufp->chgWData(oldp+142,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out),74);
}

void Vtb_dsp_slice___024root__trace_chg_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*17:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_chg_dtype____0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0]),18);
    bufp->chgIData(oldp+1,(__VdtypeVar[1]),18);
    bufp->chgIData(oldp+2,(__VdtypeVar[2]),18);
    bufp->chgIData(oldp+3,(__VdtypeVar[3]),18);
    bufp->chgIData(oldp+4,(__VdtypeVar[4]),18);
    bufp->chgIData(oldp+5,(__VdtypeVar[5]),18);
    bufp->chgIData(oldp+6,(__VdtypeVar[6]),18);
    bufp->chgIData(oldp+7,(__VdtypeVar[7]),18);
}

void Vtb_dsp_slice___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_cleanup\n"); );
    // Body
    Vtb_dsp_slice___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_dsp_slice___024root*>(voidSelf);
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[4U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[5U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[6U] = 0U;
}
