// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson02_registers.h for the primary calling header

#include "Vtb_lesson02_registers__pch.h"
#include "Vtb_lesson02_registers__Syms.h"
#include "Vtb_lesson02_registers___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_lesson02_registers.sv", 
                                         18);
    vlSelfRef.tb_lesson02_registers__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_lesson02_registers.sv", 
                                         21);
    VL_WRITEF_NX("cycle count: %11d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %0d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %0d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %0d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    if (VL_UNLIKELY((0xcU != vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                     [5U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson02_registers.sv:55: Assertion failed in %Ntb_lesson02_registers: FAIL: x5 incorrect\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson02_registers.sv", 55, "", false);
    }
    if (VL_UNLIKELY((0x14U != vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                     [6U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson02_registers.sv:57: Assertion failed in %Ntb_lesson02_registers: FAIL: x6 incorrect\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson02_registers.sv", 57, "", false);
    }
    if (VL_UNLIKELY((0x20U != vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                     [7U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson02_registers.sv:59: Assertion failed in %Ntb_lesson02_registers: FAIL: x7 incorrect\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson02_registers.sv", 59, "", false);
    }
    VL_WRITEF_NX("\nPASS: All three instructions executed correctly!\n",0);
    VL_FINISH_MT("verif/tb_lesson02_registers.sv", 62, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_lesson02_registers___024root___dump_triggers__act(Vtb_lesson02_registers___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_lesson02_registers___024root___eval_triggers__act(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_lesson02_registers__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson02_registers__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_lesson02_registers__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson02_registers__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson02_registers__DOT__clk__0 
        = vlSelfRef.tb_lesson02_registers__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_lesson02_registers___024root___dump_triggers__act(vlSelf);
    }
#endif
}
