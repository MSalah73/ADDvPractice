// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vexhaustive__Syms.h"


VL_ATTR_COLD void Vexhaustive___024root__trace_init_sub__TOP__0(Vexhaustive___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_init_sub__TOP__0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "exhaustive", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+3,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"mark",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"LSB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"SAT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"ina",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"inb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"operand_a_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"operand_b_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"result_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"want",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vexhaustive___024root__trace_init_top(Vexhaustive___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_init_top\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vexhaustive___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vexhaustive___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vexhaustive___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vexhaustive___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vexhaustive___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vexhaustive___024root__trace_register(Vexhaustive___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_register\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vexhaustive___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vexhaustive___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vexhaustive___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vexhaustive___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vexhaustive___024root__trace_const_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vexhaustive___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_const_0\n"); );
    // Body
    Vexhaustive___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vexhaustive___024root*>(voidSelf);
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vexhaustive___024root__trace_const_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vexhaustive___024root__trace_const_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_const_0_sub_0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+18,(0U));
}

VL_ATTR_COLD void Vexhaustive___024root__trace_full_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vexhaustive___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_full_0\n"); );
    // Body
    Vexhaustive___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vexhaustive___024root*>(voidSelf);
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vexhaustive___024root__trace_full_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

VL_ATTR_COLD void Vexhaustive___024root__trace_full_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_full_0_sub_0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.exhaustive__DOT__rst));
    bufp->fullBit(oldp+1,(vlSelfRef.exhaustive__DOT__en));
    bufp->fullBit(oldp+2,(vlSelfRef.exhaustive__DOT__a));
    bufp->fullBit(oldp+3,(vlSelfRef.exhaustive__DOT__b));
    bufp->fullBit(oldp+4,(vlSelfRef.exhaustive__DOT__rst));
    bufp->fullBit(oldp+5,(vlSelfRef.exhaustive__DOT__en));
    bufp->fullBit(oldp+6,(vlSelfRef.exhaustive__DOT__a));
    bufp->fullBit(oldp+7,(vlSelfRef.exhaustive__DOT__b));
    bufp->fullBit(oldp+8,(vlSelfRef.exhaustive__DOT__dut__DOT__en_o));
    bufp->fullBit(oldp+9,(vlSelfRef.exhaustive__DOT__dut__DOT__out));
    bufp->fullIData(oldp+10,(vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count),32);
    bufp->fullCData(oldp+11,(vlSelfRef.exhaustive__DOT__dut__DOT__state),2);
    bufp->fullCData(oldp+12,(vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift),2);
    bufp->fullCData(oldp+13,(vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift),2);
    bufp->fullCData(oldp+14,(vlSelfRef.exhaustive__DOT__dut__DOT__result_shift),3);
    bufp->fullBit(oldp+15,(vlSelfRef.exhaustive__DOT__clk));
    bufp->fullBit(oldp+16,(vlSelfRef.exhaustive__DOT__clk));
    bufp->fullIData(oldp+17,(vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__want),32);
}
