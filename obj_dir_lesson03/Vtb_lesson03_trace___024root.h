// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_lesson03_trace.h for the primary calling header

#ifndef VERILATED_VTB_LESSON03_TRACE___024ROOT_H_
#define VERILATED_VTB_LESSON03_TRACE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_lesson03_trace__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_lesson03_trace___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_lesson03_trace__DOT__clk;
    CData/*0:0*/ tb_lesson03_trace__DOT__reset;
    CData/*4:0*/ tb_lesson03_trace__DOT__old_rd;
    CData/*0:0*/ tb_lesson03_trace__DOT__old_regwrite;
    CData/*0:0*/ tb_lesson03_trace__DOT__old_memread;
    CData/*0:0*/ tb_lesson03_trace__DOT__old_memwrite;
    CData/*0:0*/ tb_lesson03_trace__DOT__old_redirect;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__pc_en;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__stall;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__flush;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    CData/*4:0*/ tb_lesson03_trace__DOT__dut__DOT__d_rd;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__c_pcsel;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__c_rs1sel;
    CData/*1:0*/ tb_lesson03_trace__DOT__dut__DOT__c_wbsel;
    CData/*3:0*/ tb_lesson03_trace__DOT__dut__DOT__c_alusel;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__e_brtaken;
    CData/*4:0*/ tb_lesson03_trace__DOT__dut__DOT__decode1__DOT__shamt_o;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__e_alu1__DOT__breq;
    CData/*0:0*/ tb_lesson03_trace__DOT__dut__DOT__e_alu1__DOT__brlt;
    CData/*3:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_lesson03_trace__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_lesson03_trace__DOT__old_pc;
    IData/*31:0*/ tb_lesson03_trace__DOT__old_insn;
    IData/*31:0*/ tb_lesson03_trace__DOT__old_wb;
    IData/*31:0*/ tb_lesson03_trace__DOT__old_addr;
    IData/*31:0*/ tb_lesson03_trace__DOT__old_store_data;
    IData/*31:0*/ tb_lesson03_trace__DOT__predicted_next_pc;
    IData/*31:0*/ tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__f_pc;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__pc;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__f_insn;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__igen_imm;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__alu_A;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__alu_B;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__e_res;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__m_data_o;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__fetch1__DOT__insn_o;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__fetch1__DOT__pc;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__decode1__DOT__imm_o;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i;
    IData/*31:0*/ tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 1024> tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
    VlUnpacked<IData/*31:0*/, 1000> tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory;
    VlUnpacked<IData/*31:0*/, 32> tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    std::string tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h8115322d__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_lesson03_trace__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_lesson03_trace___024root(Vtb_lesson03_trace__Syms* symsp, const char* v__name);
    ~Vtb_lesson03_trace___024root();
    VL_UNCOPYABLE(Vtb_lesson03_trace___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
