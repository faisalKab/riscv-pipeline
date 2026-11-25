// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson02_registers.h for the primary calling header

#include "Vtb_lesson02_registers__pch.h"
#include "Vtb_lesson02_registers__Syms.h"
#include "Vtb_lesson02_registers___024root.h"

void Vtb_lesson02_registers___024root___ctor_var_reset(Vtb_lesson02_registers___024root* vlSelf);

Vtb_lesson02_registers___024root::Vtb_lesson02_registers___024root(Vtb_lesson02_registers__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_lesson02_registers___024root___ctor_var_reset(this);
}

void Vtb_lesson02_registers___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_lesson02_registers___024root::~Vtb_lesson02_registers___024root() {
}
