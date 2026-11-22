// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_stage1_smoke.h for the primary calling header

#ifndef VERILATED_VTB_STAGE1_SMOKE___024UNIT_H_
#define VERILATED_VTB_STAGE1_SMOKE___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_stage1_smoke__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_stage1_smoke___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_stage1_smoke__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_stage1_smoke___024unit(Vtb_stage1_smoke__Syms* symsp, const char* v__name);
    ~Vtb_stage1_smoke___024unit();
    VL_UNCOPYABLE(Vtb_stage1_smoke___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
