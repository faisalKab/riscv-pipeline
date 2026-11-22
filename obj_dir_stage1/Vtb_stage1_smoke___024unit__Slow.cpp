// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_stage1_smoke.h for the primary calling header

#include "Vtb_stage1_smoke__pch.h"
#include "Vtb_stage1_smoke__Syms.h"
#include "Vtb_stage1_smoke___024unit.h"

void Vtb_stage1_smoke___024unit___ctor_var_reset(Vtb_stage1_smoke___024unit* vlSelf);

Vtb_stage1_smoke___024unit::Vtb_stage1_smoke___024unit(Vtb_stage1_smoke__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_stage1_smoke___024unit___ctor_var_reset(this);
}

void Vtb_stage1_smoke___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_stage1_smoke___024unit::~Vtb_stage1_smoke___024unit() {
}
