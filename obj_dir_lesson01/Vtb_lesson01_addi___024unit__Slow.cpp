// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson01_addi.h for the primary calling header

#include "Vtb_lesson01_addi__pch.h"
#include "Vtb_lesson01_addi__Syms.h"
#include "Vtb_lesson01_addi___024unit.h"

void Vtb_lesson01_addi___024unit___ctor_var_reset(Vtb_lesson01_addi___024unit* vlSelf);

Vtb_lesson01_addi___024unit::Vtb_lesson01_addi___024unit(Vtb_lesson01_addi__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_lesson01_addi___024unit___ctor_var_reset(this);
}

void Vtb_lesson01_addi___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_lesson01_addi___024unit::~Vtb_lesson01_addi___024unit() {
}
