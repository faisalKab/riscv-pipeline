// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_if_id_reg.h for the primary calling header

#ifndef VERILATED_VTB_IF_ID_REG___024ROOT_H_
#define VERILATED_VTB_IF_ID_REG___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_if_id_reg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_if_id_reg___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_if_id_reg__DOT__clk;
    CData/*0:0*/ tb_if_id_reg__DOT__rst;
    CData/*0:0*/ tb_if_id_reg__DOT__en_i;
    CData/*0:0*/ tb_if_id_reg__DOT__flush_i;
    CData/*0:0*/ tb_if_id_reg__DOT__valid_o;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_if_id_reg__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_if_id_reg__DOT__pc_i;
    IData/*31:0*/ tb_if_id_reg__DOT__insn_i;
    IData/*31:0*/ tb_if_id_reg__DOT__pc_o;
    IData/*31:0*/ tb_if_id_reg__DOT__insn_o;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h15b2bbab__0;
    VlTriggerScheduler __VtrigSched_h15b2bbea__0;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_if_id_reg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_if_id_reg___024root(Vtb_if_id_reg__Syms* symsp, const char* v__name);
    ~Vtb_if_id_reg___024root();
    VL_UNCOPYABLE(Vtb_if_id_reg___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
