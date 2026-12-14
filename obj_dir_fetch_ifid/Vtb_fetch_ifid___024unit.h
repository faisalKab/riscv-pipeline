// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_fetch_ifid.h for the primary calling header

#ifndef VERILATED_VTB_FETCH_IFID___024UNIT_H_
#define VERILATED_VTB_FETCH_IFID___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_fetch_ifid__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_fetch_ifid___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_fetch_ifid__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_fetch_ifid___024unit(Vtb_fetch_ifid__Syms* symsp, const char* v__name);
    ~Vtb_fetch_ifid___024unit();
    VL_UNCOPYABLE(Vtb_fetch_ifid___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
