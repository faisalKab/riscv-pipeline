// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_if_id_reg.h for the primary calling header

#ifndef VERILATED_VTB_IF_ID_REG___024UNIT_H_
#define VERILATED_VTB_IF_ID_REG___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_if_id_reg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_if_id_reg___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_if_id_reg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_if_id_reg___024unit(Vtb_if_id_reg__Syms* symsp, const char* v__name);
    ~Vtb_if_id_reg___024unit();
    VL_UNCOPYABLE(Vtb_if_id_reg___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
