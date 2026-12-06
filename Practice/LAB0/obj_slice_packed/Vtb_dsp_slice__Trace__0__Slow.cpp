// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_dsp_slice__Syms.h"


VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_sub__TOP__0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_init_sub__TOP__0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "tb_dsp_slice", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"clr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"loadconst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"accumulate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"negate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"ay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"az",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"ax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"by",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"bz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"bx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"scanin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_QUAD(tracep,c+11,0,"chainin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"scanout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_QUAD(tracep,c+45,0,"chainout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+47,0,"resulta",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_QUAD(tracep,c+49,0,"resultb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"func",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"muxsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+115,0,"coeffmux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+15,0,"constant",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BUS(tracep,c+116,0,"coefsela",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+117,0,"coefselb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_PUSH_PREFIX(tracep, "slice_me", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"clr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"loadconst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"accumulate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"negate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"sub",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"ay",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"az",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"ax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"by",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"bz",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"bx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"scanin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_QUAD(tracep,c+11,0,"chainin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"scanout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_QUAD(tracep,c+45,0,"chainout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+47,0,"resulta",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_QUAD(tracep,c+49,0,"resultb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"func",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"muxsel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_WIDE(tracep,c+15,0,"constant",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BIT(tracep,c+115,0,"coeffmux",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+116,0,"coefsela",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+117,0,"coefselb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"mux1_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"mux2_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"mux3_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+21,0,"mux4_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+22,0,"mux5_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"mux6_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"mux7_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"mux8_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+26,0,"mux9_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+127,0,"mux1_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+128,0,"mux2_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+129,0,"mux3_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+130,0,"mux4_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+131,0,"mux5_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+132,0,"mux6_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"mux7_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+134,0,"mux8_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"mult2_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+51,0,"mux1_out_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+52,0,"az_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+53,0,"ax_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"mux2_out_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"mux5_out_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"bz_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+57,0,"bx_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"mux6_out_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"muxsel_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+59,0,"mult2_en_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+60,0,"mux9_select_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+61,0,"loadconst_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+62,0,"accumulate_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+63,0,"negate_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+64,0,"sub_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+65,0,"constant_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BIT(tracep,c+68,0,"coeffmux_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"coefsela_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"coefselb_flopped_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+71,0,"mult2_en_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"mux9_select_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"loadconst_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"accumulate_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"negate_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"sub_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+77,0,"coeffmux_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+78,0,"coefsela_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"coefselb_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+80,0,"constant_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BUS(tracep,c+83,0,"mux2_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+84,0,"mux3_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+85,0,"mux4_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"mux6_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"mux7_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+88,0,"mux8_out_flopped_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"mult2_en_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"mux9_select_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"loadconst_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"accumulate_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"negate_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"sub_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+95,0,"constant_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BIT(tracep,c+98,0,"coeffmux_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+99,0,"coefsela_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+100,0,"coefselb_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"mux2_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+102,0,"mux3_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+103,0,"mux4_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"mux6_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+105,0,"mux7_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+106,0,"mux8_out_flopped_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 17,0);

    Vtb_dsp_slice___024root__trace_init_dtype____0(vlSelf, tracep, "coeffbank_a", 0, c+28, VerilatedTraceSigDirection::NONE);
    VL_TRACE_PUSH_PREFIX(tracep, "coeffbank_b", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 7);
    for (int i = 0; i < 8; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+36+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 17,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"mult_ip_a_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+135,0,"mult_ip_b_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_QUAD(tracep,c+118,0,"mult_out_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"mult_ip_a_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+136,0,"mult_ip_b_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_QUAD(tracep,c+120,0,"mult_out_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_QUAD(tracep,c+122,0,"adder_sub_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_QUAD(tracep,c+137,0,"inverse_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_QUAD(tracep,c+107,0,"double_acc_flopped",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+109,0,"mux10_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+139,0,"add_acc_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+142,0,"mux9_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+112,0,"output_register_bank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_PUSH_PREFIX(tracep, "M1", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"dir",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+102,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"c",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M2", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+101,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+135,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_QUAD(tracep,c+118,0,"c",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M3", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+145,0,"dir",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+105,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"c",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M4", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+89,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+104,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 18,0);
    VL_TRACE_DECL_BUS(tracep,c+136,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 17,0);
    VL_TRACE_DECL_QUAD(tracep,c+120,0,"c",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M5", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"sub",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+118,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_QUAD(tracep,c+120,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 36,0);
    VL_TRACE_DECL_QUAD(tracep,c+122,0,"c",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M6", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"negate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+122,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_QUAD(tracep,c+137,0,"b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "M7", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"accumulate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"negate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+109,0,"data_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_QUAD(tracep,c+11,0,"chainin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+137,0,"data_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+139,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_dtype_sub____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_init_dtype____0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_dsp_slice___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_dtype_sub____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_init_dtype_sub____0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 7);
    for (int i = 0; i < 8; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 17,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_init_top(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_init_top\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_dsp_slice___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_dsp_slice___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_dsp_slice___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_register(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_register\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_dsp_slice___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_dsp_slice___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_dsp_slice___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_dsp_slice___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_const_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_const_0\n"); );
    // Body
    Vtb_dsp_slice___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_dsp_slice___024root*>(voidSelf);
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_dsp_slice___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_const_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_const_0_sub_0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+145,(0U));
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_full_0\n"); );
    // Body
    Vtb_dsp_slice___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_dsp_slice___024root*>(voidSelf);
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_dsp_slice___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*17:0*/, 8>& __VdtypeVar);

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_0_sub_0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_full_0_sub_0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<3>/*95:0*/ __Vtemp_2;
    ::VlWide<3>/*95:0*/ __Vtemp_3;
    ::VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.tb_dsp_slice__DOT__loadconst));
    bufp->fullBit(oldp+1,(vlSelfRef.tb_dsp_slice__DOT__accumulate));
    bufp->fullBit(oldp+2,(vlSelfRef.tb_dsp_slice__DOT__negate));
    bufp->fullBit(oldp+3,(vlSelfRef.tb_dsp_slice__DOT__sub));
    bufp->fullIData(oldp+4,(vlSelfRef.tb_dsp_slice__DOT__ay),19);
    bufp->fullIData(oldp+5,(vlSelfRef.tb_dsp_slice__DOT__az),18);
    bufp->fullIData(oldp+6,(vlSelfRef.tb_dsp_slice__DOT__ax),18);
    bufp->fullIData(oldp+7,(vlSelfRef.tb_dsp_slice__DOT__by),19);
    bufp->fullIData(oldp+8,(vlSelfRef.tb_dsp_slice__DOT__bz),18);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_dsp_slice__DOT__bx),18);
    bufp->fullIData(oldp+10,(vlSelfRef.tb_dsp_slice__DOT__scanin),19);
    bufp->fullQData(oldp+11,(vlSelfRef.tb_dsp_slice__DOT__chainin),64);
    bufp->fullCData(oldp+13,(vlSelfRef.tb_dsp_slice__DOT__func),2);
    bufp->fullCData(oldp+14,(vlSelfRef.tb_dsp_slice__DOT__muxsel),8);
    bufp->fullWData(oldp+15,(vlSelfRef.tb_dsp_slice__DOT__constant),74);
    bufp->fullBit(oldp+18,((1U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))));
    bufp->fullBit(oldp+19,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 1U))));
    bufp->fullBit(oldp+20,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 2U))));
    bufp->fullBit(oldp+21,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 3U))));
    bufp->fullBit(oldp+22,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 4U))));
    bufp->fullBit(oldp+23,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 5U))));
    bufp->fullBit(oldp+24,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 6U))));
    bufp->fullBit(oldp+25,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel) 
                                  >> 7U))));
    bufp->fullBit(oldp+26,((1U & ((::IData)(vlSelfRef.tb_dsp_slice__DOT__func) 
                                  >> 1U))));
    bufp->fullBit(oldp+27,((1U & (~ (::IData)(vlSelfRef.tb_dsp_slice__DOT__func)))));
    Vtb_dsp_slice___024root__trace_full_dtype____0(vlSelf, bufp, 28, vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a);
    bufp->fullIData(oldp+36,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[0]),18);
    bufp->fullIData(oldp+37,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[1]),18);
    bufp->fullIData(oldp+38,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[2]),18);
    bufp->fullIData(oldp+39,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[3]),18);
    bufp->fullIData(oldp+40,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[4]),18);
    bufp->fullIData(oldp+41,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[5]),18);
    bufp->fullIData(oldp+42,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[6]),18);
    bufp->fullIData(oldp+43,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b[7]),18);
    bufp->fullIData(oldp+44,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped),19);
    bufp->fullQData(oldp+45,((0x0000001fffffffffULL 
                              & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                  << 0x00000020U) | (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U]))))),64);
    bufp->fullQData(oldp+47,((0x0000001fffffffffULL 
                              & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                  << 0x00000020U) | (::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[0U]))))),37);
    bufp->fullQData(oldp+49,((0x0000001fffffffffULL 
                              & (((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[2U])) 
                                  << 0x0000001bU) | 
                                 ((::QData)((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank[1U])) 
                                  >> 5U)))),37);
    bufp->fullIData(oldp+51,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped),19);
    bufp->fullIData(oldp+52,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped),18);
    bufp->fullIData(oldp+53,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped),18);
    bufp->fullIData(oldp+54,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped),19);
    bufp->fullIData(oldp+55,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped),19);
    bufp->fullIData(oldp+56,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped),18);
    bufp->fullIData(oldp+57,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped),18);
    bufp->fullCData(oldp+58,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped),8);
    bufp->fullBit(oldp+59,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1));
    bufp->fullBit(oldp+60,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1));
    bufp->fullBit(oldp+61,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1));
    bufp->fullBit(oldp+62,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1));
    bufp->fullBit(oldp+63,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1));
    bufp->fullBit(oldp+64,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1));
    bufp->fullWData(oldp+65,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1),74);
    bufp->fullBit(oldp+68,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1));
    bufp->fullCData(oldp+69,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1),3);
    bufp->fullCData(oldp+70,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1),3);
    bufp->fullBit(oldp+71,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2));
    bufp->fullBit(oldp+72,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2));
    bufp->fullBit(oldp+73,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2));
    bufp->fullBit(oldp+74,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2));
    bufp->fullBit(oldp+75,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2));
    bufp->fullBit(oldp+76,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2));
    bufp->fullBit(oldp+77,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2));
    bufp->fullCData(oldp+78,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2),3);
    bufp->fullCData(oldp+79,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2),3);
    bufp->fullWData(oldp+80,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2),74);
    bufp->fullIData(oldp+83,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2),19);
    bufp->fullIData(oldp+84,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2),18);
    bufp->fullIData(oldp+85,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2),18);
    bufp->fullIData(oldp+86,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2),19);
    bufp->fullIData(oldp+87,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2),18);
    bufp->fullIData(oldp+88,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2),18);
    bufp->fullBit(oldp+89,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3));
    bufp->fullBit(oldp+90,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3));
    bufp->fullBit(oldp+91,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3));
    bufp->fullBit(oldp+92,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3));
    bufp->fullBit(oldp+93,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3));
    bufp->fullBit(oldp+94,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3));
    bufp->fullWData(oldp+95,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3),74);
    bufp->fullBit(oldp+98,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3));
    bufp->fullCData(oldp+99,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3),3);
    bufp->fullCData(oldp+100,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3),3);
    bufp->fullIData(oldp+101,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3),19);
    bufp->fullIData(oldp+102,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3),18);
    bufp->fullIData(oldp+103,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3),18);
    bufp->fullIData(oldp+104,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3),19);
    bufp->fullIData(oldp+105,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3),18);
    bufp->fullIData(oldp+106,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3),18);
    bufp->fullQData(oldp+107,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped),38);
    bufp->fullWData(oldp+109,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1),74);
    bufp->fullWData(oldp+112,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__output_register_bank),74);
    bufp->fullBit(oldp+115,(vlSelfRef.tb_dsp_slice__DOT__coeffmux));
    bufp->fullCData(oldp+116,(vlSelfRef.tb_dsp_slice__DOT__coefsela),3);
    bufp->fullCData(oldp+117,(vlSelfRef.tb_dsp_slice__DOT__coefselb),3);
    bufp->fullQData(oldp+118,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c),37);
    bufp->fullQData(oldp+120,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c),37);
    bufp->fullQData(oldp+122,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c),38);
    bufp->fullBit(oldp+124,(vlSelfRef.tb_dsp_slice__DOT__clk));
    bufp->fullBit(oldp+125,(vlSelfRef.tb_dsp_slice__DOT__enable));
    bufp->fullBit(oldp+126,(vlSelfRef.tb_dsp_slice__DOT__clr));
    bufp->fullIData(oldp+127,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux1_out),19);
    bufp->fullIData(oldp+128,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux2_out),19);
    bufp->fullIData(oldp+129,(((4U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__az_flopped
                                : vlSelfRef.tb_dsp_slice__DOT__az)),18);
    bufp->fullIData(oldp+130,(((8U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__ax_flopped
                                : vlSelfRef.tb_dsp_slice__DOT__ax)),18);
    bufp->fullIData(oldp+131,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux5_out),19);
    bufp->fullIData(oldp+132,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux6_out),19);
    bufp->fullIData(oldp+133,(((0x00000040U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bz_flopped
                                : vlSelfRef.tb_dsp_slice__DOT__bz)),18);
    bufp->fullIData(oldp+134,(((0x00000080U & (::IData)(vlSelfRef.tb_dsp_slice__DOT__muxsel))
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__bx_flopped
                                : vlSelfRef.tb_dsp_slice__DOT__bx)),18);
    bufp->fullIData(oldp+135,(((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                               [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3]
                                : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3)),18);
    bufp->fullIData(oldp+136,(((::IData)(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3)
                                ? vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a
                               [vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3]
                                : vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3)),18);
    bufp->fullQData(oldp+137,((0x0000003fffffffffULL 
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
    bufp->fullWData(oldp+139,(__Vtemp_4),74);
    bufp->fullWData(oldp+142,(vlSelfRef.tb_dsp_slice__DOT__slice_me__DOT__mux9_out),74);
}

VL_ATTR_COLD void Vtb_dsp_slice___024root__trace_full_dtype____0(Vtb_dsp_slice___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const ::VlUnpacked<::IData/*17:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_dsp_slice___024root__trace_full_dtype____0\n"); );
    Vtb_dsp_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0]),18);
    bufp->fullIData(oldp+1,(__VdtypeVar[1]),18);
    bufp->fullIData(oldp+2,(__VdtypeVar[2]),18);
    bufp->fullIData(oldp+3,(__VdtypeVar[3]),18);
    bufp->fullIData(oldp+4,(__VdtypeVar[4]),18);
    bufp->fullIData(oldp+5,(__VdtypeVar[5]),18);
    bufp->fullIData(oldp+6,(__VdtypeVar[6]),18);
    bufp->fullIData(oldp+7,(__VdtypeVar[7]),18);
}
