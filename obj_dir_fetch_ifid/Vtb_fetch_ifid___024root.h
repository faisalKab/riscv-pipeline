// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_fetch_ifid.h for the primary calling header

#ifndef VERILATED_VTB_FETCH_IFID___024ROOT_H_
#define VERILATED_VTB_FETCH_IFID___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_fetch_ifid__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_fetch_ifid___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_fetch_ifid__DOT__clk;
    CData/*0:0*/ tb_fetch_ifid__DOT__rst;
    CData/*0:0*/ tb_fetch_ifid__DOT__en;
    CData/*0:0*/ tb_fetch_ifid__DOT__flush;
    CData/*0:0*/ tb_fetch_ifid__DOT__redirect;
    CData/*0:0*/ tb_fetch_ifid__DOT__ifid_valid;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_fetch_ifid__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_fetch_ifid__DOT__fetch_pc;
    IData/*31:0*/ tb_fetch_ifid__DOT__ifid_pc;
    IData/*31:0*/ tb_fetch_ifid__DOT__ifid_insn;
    IData/*31:0*/ tb_fetch_ifid__DOT____Vcellinp__fetch1__next_pc_i;
    IData/*31:0*/ tb_fetch_ifid__DOT__fetch1__DOT__insn_o;
    IData/*31:0*/ tb_fetch_ifid__DOT__fetch1__DOT__pc;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hbc6ff349__0;
    VlTriggerScheduler __VtrigSched_hbc6ff298__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_fetch_ifid__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_fetch_ifid___024root(Vtb_fetch_ifid__Syms* symsp, const char* v__name);
    ~Vtb_fetch_ifid___024root();
    VL_UNCOPYABLE(Vtb_fetch_ifid___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
