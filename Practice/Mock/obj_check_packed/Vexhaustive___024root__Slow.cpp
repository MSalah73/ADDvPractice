// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vexhaustive.h for the primary calling header

#include "Vexhaustive__pch.h"

void Vexhaustive___024root___ctor_var_reset(Vexhaustive___024root* vlSelf);

void Vexhaustive___024root__ctor(Vexhaustive___024root* vlSelf, Vexhaustive__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hed56b9a5__0);
    // Reset structure values
    Vexhaustive___024root___ctor_var_reset(vlSelf);
}

Vexhaustive___024root::Vexhaustive___024root(Vexhaustive__Syms* symsp, const char* namep) {
    Vexhaustive___024root__ctor(this, symsp, namep);
}

void Vexhaustive___024root__dtor(Vexhaustive___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hed56b9a5__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vexhaustive___024root::~Vexhaustive___024root() {
    Vexhaustive___024root__dtor(this);
}
