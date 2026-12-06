// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vexhaustive__Syms.h"


void Vexhaustive___024root__trace_chg_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vexhaustive___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_chg_0\n"); );
    // Body
    Vexhaustive___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vexhaustive___024root*>(voidSelf);
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vexhaustive___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vexhaustive___024root__trace_chg_0_sub_0(Vexhaustive___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_chg_0_sub_0\n"); );
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__VtraceActivity[1U] 
                      | vlSelfRef.__VtraceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.exhaustive__DOT__rst));
        bufp->chgBit(oldp+1,(vlSelfRef.exhaustive__DOT__en));
        bufp->chgBit(oldp+2,(vlSelfRef.exhaustive__DOT__a));
        bufp->chgBit(oldp+3,(vlSelfRef.exhaustive__DOT__b));
        bufp->chgBit(oldp+4,(vlSelfRef.exhaustive__DOT__rst));
        bufp->chgBit(oldp+5,(vlSelfRef.exhaustive__DOT__en));
        bufp->chgBit(oldp+6,(vlSelfRef.exhaustive__DOT__a));
        bufp->chgBit(oldp+7,(vlSelfRef.exhaustive__DOT__b));
    }
    if (VL_UNLIKELY((vlSelfRef.__VtraceActivity[3U]))) {
        bufp->chgBit(oldp+8,(vlSelfRef.exhaustive__DOT__dut__DOT__en_o));
        bufp->chgBit(oldp+9,(vlSelfRef.exhaustive__DOT__dut__DOT__out));
        bufp->chgIData(oldp+10,(vlSelfRef.exhaustive__DOT__dut__DOT__cycle_count),32);
        bufp->chgCData(oldp+11,(vlSelfRef.exhaustive__DOT__dut__DOT__state),2);
        bufp->chgCData(oldp+12,(vlSelfRef.exhaustive__DOT__dut__DOT__operand_a_shift),2);
        bufp->chgCData(oldp+13,(vlSelfRef.exhaustive__DOT__dut__DOT__operand_b_shift),2);
        bufp->chgCData(oldp+14,(vlSelfRef.exhaustive__DOT__dut__DOT__result_shift),3);
    }
    bufp->chgBit(oldp+15,(vlSelfRef.exhaustive__DOT__clk));
    bufp->chgBit(oldp+16,(vlSelfRef.exhaustive__DOT__clk));
    bufp->chgIData(oldp+17,(vlSelfRef.exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__want),32);
}

void Vexhaustive___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vexhaustive___024root__trace_cleanup\n"); );
    // Body
    Vexhaustive___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vexhaustive___024root*>(voidSelf);
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->vlInst.TOP.__VtraceActivity[0U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[1U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[2U] = 0U;
    vlSymsp->vlInst.TOP.__VtraceActivity[3U] = 0U;
}
