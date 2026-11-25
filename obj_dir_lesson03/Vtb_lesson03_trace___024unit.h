// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_lesson03_trace.h for the primary calling header

#ifndef VERILATED_VTB_LESSON03_TRACE___024UNIT_H_
#define VERILATED_VTB_LESSON03_TRACE___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_lesson03_trace__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_lesson03_trace___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_lesson03_trace__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_lesson03_trace___024unit(Vtb_lesson03_trace__Syms* symsp, const char* v__name);
    ~Vtb_lesson03_trace___024unit();
    VL_UNCOPYABLE(Vtb_lesson03_trace___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
