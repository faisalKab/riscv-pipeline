// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson03_trace.h for the primary calling header

#include "Vtb_lesson03_trace__pch.h"
#include "Vtb_lesson03_trace__Syms.h"
#include "Vtb_lesson03_trace___024unit.h"

void Vtb_lesson03_trace___024unit___ctor_var_reset(Vtb_lesson03_trace___024unit* vlSelf);

Vtb_lesson03_trace___024unit::Vtb_lesson03_trace___024unit(Vtb_lesson03_trace__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_lesson03_trace___024unit___ctor_var_reset(this);
}

void Vtb_lesson03_trace___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_lesson03_trace___024unit::~Vtb_lesson03_trace___024unit() {
}
