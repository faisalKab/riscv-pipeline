// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_if_id_reg.h for the primary calling header

#include "Vtb_if_id_reg__pch.h"
#include "Vtb_if_id_reg__Syms.h"
#include "Vtb_if_id_reg___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_if_id_reg___024root___eval_initial__TOP__Vtiming__0(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x736f6e31U;
    __Vtemp_1[2U] = 0x5f6c6573U;
    __Vtemp_1[3U] = 0x665f6964U;
    __Vtemp_1[4U] = 0x69U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VtrigSched_h15b2bbab__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_if_id_reg.clk)", 
                                                         "verif/tb_if_id_reg.sv", 
                                                         30);
    vlSelfRef.tb_if_id_reg__DOT__rst = 0U;
    vlSelfRef.tb_if_id_reg__DOT__pc_i = 0x1000000U;
    vlSelfRef.tb_if_id_reg__DOT__insn_i = 0xc00293U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_if_id_reg.sv", 
                                         37);
    if (VL_UNLIKELY((0U != vlSelfRef.tb_if_id_reg__DOT__pc_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_if_id_reg.sv:39: Assertion failed in %Ntb_if_id_reg: Output changed before clock edge\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_if_id_reg.sv", 39, "", false);
    }
    co_await vlSelfRef.__VtrigSched_h15b2bbea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_if_id_reg.clk)", 
                                                         "verif/tb_if_id_reg.sv", 
                                                         41);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_if_id_reg.sv", 
                                         42);
    if (VL_UNLIKELY(((0x1000000U != vlSelfRef.tb_if_id_reg__DOT__pc_o) 
                     | (0xc00293U != vlSelfRef.tb_if_id_reg__DOT__insn_o)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_if_id_reg.sv:46: Assertion failed in %Ntb_if_id_reg: First instruction capture failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_if_id_reg.sv", 46, "", false);
    }
    VL_WRITEF_NX("PASS: First instruction captured\n",0);
    co_await vlSelfRef.__VtrigSched_h15b2bbab__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_if_id_reg.clk)", 
                                                         "verif/tb_if_id_reg.sv", 
                                                         50);
    vlSelfRef.tb_if_id_reg__DOT__pc_i = 0x1000004U;
    vlSelfRef.tb_if_id_reg__DOT__insn_i = 0x1400313U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_if_id_reg.sv", 
                                         55);
    if (VL_UNLIKELY((0x1000000U != vlSelfRef.tb_if_id_reg__DOT__pc_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_if_id_reg.sv:57: Assertion failed in %Ntb_if_id_reg: Register failed to hold old PC\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_if_id_reg.sv", 57, "", false);
    }
    co_await vlSelfRef.__VtrigSched_h15b2bbea__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_if_id_reg.clk)", 
                                                         "verif/tb_if_id_reg.sv", 
                                                         59);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_if_id_reg.sv", 
                                         60);
    if (VL_UNLIKELY(((0x1000004U != vlSelfRef.tb_if_id_reg__DOT__pc_o) 
                     | (0x1400313U != vlSelfRef.tb_if_id_reg__DOT__insn_o)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_if_id_reg.sv:64: Assertion failed in %Ntb_if_id_reg: Second instruction capture failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_if_id_reg.sv", 64, "", false);
    }
    VL_WRITEF_NX("PASS: Second instruction captured\nSUCCESS: IF/ID register test passed!\n",0);
    VL_FINISH_MT("verif/tb_if_id_reg.sv", 69, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_if_id_reg___024root___dump_triggers__act(Vtb_if_id_reg___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_if_id_reg___024root___eval_triggers__act(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_if_id_reg__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_if_id_reg__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_if_id_reg__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_if_id_reg__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_if_id_reg__DOT__clk__0 
        = vlSelfRef.tb_if_id_reg__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_if_id_reg___024root___dump_triggers__act(vlSelf);
    }
#endif
}
