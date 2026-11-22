// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_lesson01_addi.h for the primary calling header

#ifndef VERILATED_VTB_LESSON01_ADDI___024UNIT_H_
#define VERILATED_VTB_LESSON01_ADDI___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_lesson01_addi__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_lesson01_addi___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_lesson01_addi__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_lesson01_addi___024unit(Vtb_lesson01_addi__Syms* symsp, const char* v__name);
    ~Vtb_lesson01_addi___024unit();
    VL_UNCOPYABLE(Vtb_lesson01_addi___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
