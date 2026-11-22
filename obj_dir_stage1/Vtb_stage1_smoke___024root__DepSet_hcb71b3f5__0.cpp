// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_stage1_smoke.h for the primary calling header

#include "Vtb_stage1_smoke__pch.h"
#include "Vtb_stage1_smoke__Syms.h"
#include "Vtb_stage1_smoke___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_stage1_smoke___024root___eval_initial__TOP__Vtiming__0(Vtb_stage1_smoke___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_stage1_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_stage1_smoke___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__0__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__0__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__0__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__0__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__0__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__1__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__1__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__1__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__1__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__1__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__2__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__2__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__2__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__2__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__2__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__3__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__3__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__3__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__3__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__3__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__4__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__4__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__4__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__4__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__4__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__5__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__5__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__5__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__5__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__5__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__6__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__6__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__6__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__6__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__6__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__7__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__7__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__7__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__7__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__7__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__8__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__8__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__8__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__8__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__8__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__9__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__9__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__9__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__9__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__9__expected = 0;
    std::string __Vtask_tb_stage1_smoke__DOT__check_word__10__label;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__10__actual;
    __Vtask_tb_stage1_smoke__DOT__check_word__10__actual = 0;
    IData/*31:0*/ __Vtask_tb_stage1_smoke__DOT__check_word__10__expected;
    __Vtask_tb_stage1_smoke__DOT__check_word__10__expected = 0;
    // Body
    vlSelfRef.tb_stage1_smoke__DOT__reset = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_stage1_smoke.sv", 
                                         38);
    vlSelfRef.tb_stage1_smoke__DOT__reset = 0U;
    VL_WRITEF_NX("\nStage 1 program trace (PC after each clock edge):\n",0);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    co_await vlSelfRef.__VtrigSched_h6508aba6__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_stage1_smoke.clk)", 
                                                         "verif/tb_stage1_smoke.sv", 
                                                         44);
    vlSelfRef.tb_stage1_smoke__DOT__cycle = ((IData)(1U) 
                                             + vlSelfRef.tb_stage1_smoke__DOT__cycle);
    VL_WRITEF_NX("cycle=%0d PC=%08x insn=%08x x7=%08x x8=%08x x9=%08x\n\nStage 1 final checks:\n",0,
                 32,vlSelfRef.tb_stage1_smoke__DOT__cycle,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__f_insn,
                 32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [7U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [8U],32,vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
                 [9U]);
    __Vtask_tb_stage1_smoke__DOT__check_word__0__expected = 0U;
    __Vtask_tb_stage1_smoke__DOT__check_word__0__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [0U];
    __Vtask_tb_stage1_smoke__DOT__check_word__0__label = 
        std::string{"x0 constant zero"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__0__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__0__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__0__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__0__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__0__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__0__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__0__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__1__expected = 0xcU;
    __Vtask_tb_stage1_smoke__DOT__check_word__1__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [5U];
    __Vtask_tb_stage1_smoke__DOT__check_word__1__label = 
        std::string{"x5 addi"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__1__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__1__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__1__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__1__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__1__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__1__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__1__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__2__expected = 0x14U;
    __Vtask_tb_stage1_smoke__DOT__check_word__2__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [6U];
    __Vtask_tb_stage1_smoke__DOT__check_word__2__label = 
        std::string{"x6 addi"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__2__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__2__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__2__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__2__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__2__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__2__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__2__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__3__expected = 0x20U;
    __Vtask_tb_stage1_smoke__DOT__check_word__3__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [7U];
    __Vtask_tb_stage1_smoke__DOT__check_word__3__label = 
        std::string{"x7 add"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__3__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__3__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__3__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__3__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__3__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__3__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__3__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__4__expected = 0x20U;
    __Vtask_tb_stage1_smoke__DOT__check_word__4__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [8U];
    __Vtask_tb_stage1_smoke__DOT__check_word__4__label = 
        std::string{"x8 load"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__4__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__4__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__4__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__4__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__4__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__4__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__4__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__5__expected = 1U;
    __Vtask_tb_stage1_smoke__DOT__check_word__5__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [9U];
    __Vtask_tb_stage1_smoke__DOT__check_word__5__label = 
        std::string{"x9 skipped insns"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__5__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__5__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__5__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__5__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__5__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__5__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__5__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__6__expected = 0x1000000U;
    __Vtask_tb_stage1_smoke__DOT__check_word__6__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [0xaU];
    __Vtask_tb_stage1_smoke__DOT__check_word__6__label = 
        std::string{"x10 LUI base"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__6__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__6__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__6__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__6__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__6__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__6__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__6__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__7__expected = 7U;
    __Vtask_tb_stage1_smoke__DOT__check_word__7__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [0xbU];
    __Vtask_tb_stage1_smoke__DOT__check_word__7__label = 
        std::string{"x11 after JAL"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__7__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__7__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__7__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__7__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__7__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__7__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__7__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__8__expected = 0x1000028U;
    __Vtask_tb_stage1_smoke__DOT__check_word__8__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__register_file1__DOT__x
        [1U];
    __Vtask_tb_stage1_smoke__DOT__check_word__8__label = 
        std::string{"x1 JAL return"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__8__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__8__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__8__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__8__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__8__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__8__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__8__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__9__expected = 0x20U;
    __Vtask_tb_stage1_smoke__DOT__check_word__9__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
        [0x40U];
    __Vtask_tb_stage1_smoke__DOT__check_word__9__label = 
        std::string{"stored RAM word"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__9__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__9__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__9__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__9__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__9__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__9__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__9__actual);
    }
    __Vtask_tb_stage1_smoke__DOT__check_word__10__expected = 0x1000030U;
    __Vtask_tb_stage1_smoke__DOT__check_word__10__actual 
        = vlSelfRef.tb_stage1_smoke__DOT__dut__DOT__pc;
    __Vtask_tb_stage1_smoke__DOT__check_word__10__label = 
        std::string{"loop PC"};
    if ((__Vtask_tb_stage1_smoke__DOT__check_word__10__actual 
         != __Vtask_tb_stage1_smoke__DOT__check_word__10__expected)) {
        VL_WRITEF_NX("FAIL %-20@ actual=%08x expected=%08x\n",0,
                     -1,&(__Vtask_tb_stage1_smoke__DOT__check_word__10__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__10__actual,
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__10__expected);
        vlSelfRef.tb_stage1_smoke__DOT__failed = ((IData)(1U) 
                                                  + vlSelfRef.tb_stage1_smoke__DOT__failed);
    } else {
        VL_WRITEF_NX("PASS %-20@ value=%08x\n",0,-1,
                     &(__Vtask_tb_stage1_smoke__DOT__check_word__10__label),
                     32,__Vtask_tb_stage1_smoke__DOT__check_word__10__actual);
    }
    if (VL_LIKELY((0U == vlSelfRef.tb_stage1_smoke__DOT__failed))) {
        VL_WRITEF_NX("\nSUCCESS: Stage 1 integration smoke test passed (11 checks).\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_stage1_smoke.sv:69: Assertion failed in %Ntb_stage1_smoke: FAILED: %0d Stage 1 integration checks\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_stage1_smoke__DOT__failed);
        VL_STOP_MT("verif/tb_stage1_smoke.sv", 69, "", false);
    }
    VL_FINISH_MT("verif/tb_stage1_smoke.sv", 70, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_stage1_smoke___024root___dump_triggers__act(Vtb_stage1_smoke___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_stage1_smoke___024root___eval_triggers__act(Vtb_stage1_smoke___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_stage1_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_stage1_smoke___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_stage1_smoke__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_stage1_smoke__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_stage1_smoke__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_stage1_smoke__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_stage1_smoke__DOT__clk__0 
        = vlSelfRef.tb_stage1_smoke__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_stage1_smoke___024root___dump_triggers__act(vlSelf);
    }
#endif
}
