// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_fasttrack_pipeline.h for the primary calling header

#ifndef VERILATED_VTB_FASTTRACK_PIPELINE___024ROOT_H_
#define VERILATED_VTB_FASTTRACK_PIPELINE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_fasttrack_pipeline__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_fasttrack_pipeline___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__clk;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__reset;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__retire_valid;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__seen_halt;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__branch_update;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__redirect;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid;
        CData/*7:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history;
        CData/*4:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1;
        CData/*4:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel;
        CData/*1:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel;
        CData/*3:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0;
        CData/*4:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__shamt_o;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt;
        CData/*3:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*3:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx;
        CData/*7:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken;
        CData/*0:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train;
        CData/*7:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__retire_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__cycles;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__retired;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__branches;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__misses;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__stalls;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__redirects;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__halt_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__expected_retired;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__perc_score;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__d_imm;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__wb_data;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__alu_a;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__alu_b;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__ex_result;
    };
    struct {
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__insn_o;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__imm_o;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk1__DOT__j;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk2__DOT__j;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__unnamedblk4__DOT__j;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk5__DOT__j;
        IData/*31:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk6__DOT__j;
        IData/*31:0*/ __VactIterCount;
        VlWide<8>/*244:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__idex;
        VlWide<6>/*173:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__exmem;
        VlWide<6>/*168:0*/ tb_fasttrack_pipeline__DOT__dut__DOT__memwb;
        VlUnpacked<IData/*31:0*/, 32> tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x;
        VlUnpacked<IData/*31:0*/, 1024> tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 1000> tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory;
        VlUnpacked<CData/*0:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid;
        VlUnpacked<IData/*25:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag;
        VlUnpacked<IData/*31:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target;
        VlUnpacked<CData/*1:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter;
        VlUnpacked<CData/*0:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid;
        VlUnpacked<IData/*25:0*/, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 9>, 16> tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    std::string tb_fasttrack_pipeline__DOT__test_name;
    std::string tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h92c9c5a8__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_fasttrack_pipeline__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_fasttrack_pipeline___024root(Vtb_fasttrack_pipeline__Syms* symsp, const char* v__name);
    ~Vtb_fasttrack_pipeline___024root();
    VL_UNCOPYABLE(Vtb_fasttrack_pipeline___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
