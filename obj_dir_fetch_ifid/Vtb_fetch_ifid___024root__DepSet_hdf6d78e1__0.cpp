// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fetch_ifid.h for the primary calling header

#include "Vtb_fetch_ifid__pch.h"
#include "Vtb_fetch_ifid__Syms.h"
#include "Vtb_fetch_ifid___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__0(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x69666964U;
    __Vtemp_1[2U] = 0x7463685fU;
    __Vtemp_1[3U] = 0x6665U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VtrigSched_hbc6ff349__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         62);
    vlSelfRef.tb_fetch_ifid__DOT__rst = 0U;
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         65);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         65);
    if (VL_UNLIKELY(((0x1000000U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc) 
                     | (0x1000004U != vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:68: Assertion failed in %Ntb_fetch_ifid: First capture failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 68, "", false);
    }
    VL_WRITEF_NX("PASS: First instruction\n",0);
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         71);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         71);
    if (VL_UNLIKELY(((0x1000004U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc) 
                     | (0x1000008U != vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:74: Assertion failed in %Ntb_fetch_ifid: Second capture failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 74, "", false);
    }
    VL_WRITEF_NX("PASS: Second instruction\n",0);
    co_await vlSelfRef.__VtrigSched_hbc6ff349__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         78);
    vlSelfRef.tb_fetch_ifid__DOT__en = 0U;
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         81);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         81);
    if (VL_UNLIKELY(((0x1000004U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc) 
                     | (0x1000008U != vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:84: Assertion failed in %Ntb_fetch_ifid: Stall failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 84, "", false);
    }
    VL_WRITEF_NX("PASS: Fetch and IF/ID both stalled\n",0);
    co_await vlSelfRef.__VtrigSched_hbc6ff349__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         88);
    vlSelfRef.tb_fetch_ifid__DOT__en = 1U;
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         91);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         91);
    if (VL_UNLIKELY(((0x1000008U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc) 
                     | (0x100000cU != vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:94: Assertion failed in %Ntb_fetch_ifid: Resume failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 94, "", false);
    }
    VL_WRITEF_NX("PASS: Third instruction captured\n",0);
    co_await vlSelfRef.__VtrigSched_hbc6ff349__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         98);
    vlSelfRef.tb_fetch_ifid__DOT__redirect = 1U;
    vlSelfRef.tb_fetch_ifid__DOT__flush = 1U;
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         102);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         102);
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_fetch_ifid__DOT__ifid_valid) 
                      | (0U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc)) 
                     | (0x1000000U != vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:106: Assertion failed in %Ntb_fetch_ifid: Redirect and flush failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 106, "", false);
    }
    VL_WRITEF_NX("PASS: Wrong-path instruction flushed\n",0);
    co_await vlSelfRef.__VtrigSched_hbc6ff349__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         110);
    vlSelfRef.tb_fetch_ifid__DOT__redirect = 0U;
    vlSelfRef.tb_fetch_ifid__DOT__flush = 0U;
    co_await vlSelfRef.__VtrigSched_hbc6ff298__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_fetch_ifid.clk)", 
                                                         "verif/tb_fetch_ifid.sv", 
                                                         114);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_fetch_ifid.sv", 
                                         114);
    if (VL_UNLIKELY((1U & (((0x1000000U != vlSelfRef.tb_fetch_ifid__DOT__ifid_pc) 
                            | (0xc00293U != vlSelfRef.tb_fetch_ifid__DOT__ifid_insn)) 
                           | (~ (IData)(vlSelfRef.tb_fetch_ifid__DOT__ifid_valid)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fetch_ifid.sv:118: Assertion failed in %Ntb_fetch_ifid: Correct-path recovery failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fetch_ifid.sv", 118, "", false);
    }
    VL_WRITEF_NX("PASS: Correct-path instruction captured\nSUCCESS: Fetch + IF/ID integration passed\n",0);
    VL_FINISH_MT("verif/tb_fetch_ifid.sv", 123, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fetch_ifid___024root___dump_triggers__act(Vtb_fetch_ifid___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_fetch_ifid___024root___eval_triggers__act(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_fetch_ifid__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_fetch_ifid__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_fetch_ifid__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_fetch_ifid__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_fetch_ifid__DOT__clk__0 
        = vlSelfRef.tb_fetch_ifid__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_fetch_ifid___024root___dump_triggers__act(vlSelf);
    }
#endif
}
