// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vexhaustive.h for the primary calling header

#ifndef VERILATED_VEXHAUSTIVE___024ROOT_H_
#define VERILATED_VEXHAUSTIVE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vexhaustive__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vexhaustive___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ exhaustive__DOT__clk;
    ::CData/*0:0*/ exhaustive__DOT__rst;
    ::CData/*0:0*/ exhaustive__DOT__en;
    ::CData/*0:0*/ exhaustive__DOT__a;
    ::CData/*0:0*/ exhaustive__DOT__b;
    ::CData/*0:0*/ exhaustive__DOT__dut__DOT__en_o;
    ::CData/*0:0*/ exhaustive__DOT__dut__DOT__out;
    ::CData/*1:0*/ exhaustive__DOT__dut__DOT__state;
    ::CData/*1:0*/ exhaustive__DOT__dut__DOT__operand_a_shift;
    ::CData/*1:0*/ exhaustive__DOT__dut__DOT__operand_b_shift;
    ::CData/*2:0*/ exhaustive__DOT__dut__DOT__result_shift;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__exhaustive__DOT__clk__0;
    ::IData/*31:0*/ exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__z;
    ::IData/*31:0*/ exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__want;
    ::IData/*31:0*/ exhaustive__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k;
    ::IData/*31:0*/ exhaustive__DOT__dut__DOT__cycle_count;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 4> __VtraceActivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hed56b9a5__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vexhaustive__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vexhaustive___024root(Vexhaustive__Syms* symsp, const char* namep);
    ~Vexhaustive___024root();
    VL_UNCOPYABLE(Vexhaustive___024root);
    VL_UNMOVABLE(Vexhaustive___024root);

    // INTERNAL METHODS
};


#endif  // guard
