// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_fasttrack_pipeline__Syms.h"


void Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_fasttrack_pipeline___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_chg_0\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_fasttrack_pipeline__DOT__reset));
        bufp->chgIData(oldp+1,(vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired),32);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt));
        bufp->chgIData(oldp+4,(vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgIData(oldp+5,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc),32);
        bufp->chgBit(oldp+9,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken));
        bufp->chgBit(oldp+10,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit));
        bufp->chgBit(oldp+11,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken));
        bufp->chgBit(oldp+12,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit));
        bufp->chgIData(oldp+13,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+17,(VL_SHIFTR_III(32,32,32, 
                                              (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                               - (IData)(0x1000000U)), 2U)),32);
        bufp->chgCData(oldp+18,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx),4);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk1__DOT__j),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+20,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid));
        bufp->chgIData(oldp+21,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_fasttrack_pipeline__DOT__cycles),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_fasttrack_pipeline__DOT__retired),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_fasttrack_pipeline__DOT__branches),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_fasttrack_pipeline__DOT__misses),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_fasttrack_pipeline__DOT__stalls),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_fasttrack_pipeline__DOT__redirects),32);
        bufp->chgCData(oldp+28,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr),8);
        bufp->chgBit(oldp+29,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update));
        bufp->chgIData(oldp+30,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                  << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                              >> 0x14U))),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result),32);
        bufp->chgBit(oldp+32,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken));
        bufp->chgCData(oldp+33,((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                          >> 0xcU))),8);
        bufp->chgBit(oldp+34,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect));
        bufp->chgIData(oldp+35,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc),32);
        bufp->chgBit(oldp+36,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall));
        bufp->chgIData(oldp+37,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn),32);
        bufp->chgBit(oldp+39,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid));
        bufp->chgIData(oldp+40,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next),32);
        bufp->chgCData(oldp+41,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history),8);
        bufp->chgCData(oldp+42,((0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)),7);
        bufp->chgCData(oldp+43,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+44,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+45,((((0x23U != (0x7fU 
                                             & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                                  & (0x63U != (0x7fU 
                                               & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
                                  ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                              >> 7U))
                                  : 0U)),5);
        bufp->chgCData(oldp+46,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1),5);
        bufp->chgCData(oldp+47,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2),5);
        bufp->chgIData(oldp+48,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm),32);
        bufp->chgBit(oldp+49,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel));
        bufp->chgBit(oldp+50,(((0x33U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
        bufp->chgBit(oldp+51,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+52,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+53,((3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
        bufp->chgBit(oldp+54,((0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
        bufp->chgCData(oldp+55,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+56,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel),4);
        bufp->chgIData(oldp+57,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]),32);
        bufp->chgIData(oldp+59,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                                  & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                               >> 3U)) 
                                     == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                                  ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                                  : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                 [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1])),32);
        bufp->chgIData(oldp+60,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                                  & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                               >> 3U)) 
                                     == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                                  ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                                  : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                 [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2])),32);
        bufp->chgIData(oldp+61,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data),32);
        bufp->chgBit(oldp+62,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite));
        bufp->chgCData(oldp+63,((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                          >> 3U))),5);
        bufp->chgWData(oldp+64,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex),245);
        bufp->chgWData(oldp+72,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem),174);
        bufp->chgWData(oldp+78,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb),169);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value),32);
        bufp->chgBit(oldp+89,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 2U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                           >> 0xdU)) 
                               & (~ ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                      >> 1U) | (0U 
                                                == 
                                                (0x1fU 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                    >> 8U))))))));
        bufp->chgBit(oldp+90,(((0x6fU == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               | (0x67U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
        bufp->chgCData(oldp+91,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                       >> 0x1bU))),3);
        bufp->chgCData(oldp+92,((0x7fU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                           << 2U) | 
                                          (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                           >> 0x1eU)))),7);
        bufp->chgCData(oldp+93,((0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                          >> 5U))),7);
        bufp->chgIData(oldp+94,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                                  << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                              >> 0x14U))),32);
        bufp->chgCData(oldp+95,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                         >> 8U))),4);
        bufp->chgBit(oldp+96,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq));
        bufp->chgBit(oldp+97,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt));
        bufp->chgBit(oldp+98,((1U & ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)) 
                                     | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)))));
        bufp->chgIData(oldp+99,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc),32);
        bufp->chgBit(oldp+100,((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))));
        bufp->chgIData(oldp+101,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                   << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                >> 0xdU))),32);
        bufp->chgIData(oldp+102,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                   << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                >> 0xdU))),32);
        bufp->chgCData(oldp+103,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                        >> 5U))),3);
        bufp->chgBit(oldp+104,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i));
        bufp->chgBit(oldp+105,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i));
        bufp->chgIData(oldp+106,((0xfffffffcU & (((
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                   << 0x13U) 
                                                  | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                     >> 0xdU)) 
                                                 - (IData)(0x1000000U)))),32);
        bufp->chgIData(oldp+107,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+108,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+109,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                    << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU)) 
                                  - (IData)(0x1000000U))),32);
        bufp->chgCData(oldp+110,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                        >> 0xdU))),2);
        bufp->chgIData(oldp+111,(VL_SHIFTR_III(32,32,32, 
                                               (0xfffffffcU 
                                                & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                     << 0x13U) 
                                                    | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                       >> 0xdU)) 
                                                   - (IData)(0x1000000U))), 2U)),32);
        bufp->chgIData(oldp+112,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+113,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0]),32);
        bufp->chgIData(oldp+114,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[1]),32);
        bufp->chgIData(oldp+115,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2]),32);
        bufp->chgIData(oldp+116,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[3]),32);
        bufp->chgIData(oldp+117,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[4]),32);
        bufp->chgIData(oldp+118,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[5]),32);
        bufp->chgIData(oldp+119,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[6]),32);
        bufp->chgIData(oldp+120,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[7]),32);
        bufp->chgIData(oldp+121,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[8]),32);
        bufp->chgIData(oldp+122,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[9]),32);
        bufp->chgIData(oldp+123,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[10]),32);
        bufp->chgIData(oldp+124,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[11]),32);
        bufp->chgIData(oldp+125,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[12]),32);
        bufp->chgIData(oldp+126,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[13]),32);
        bufp->chgIData(oldp+127,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[14]),32);
        bufp->chgIData(oldp+128,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[15]),32);
        bufp->chgIData(oldp+129,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[16]),32);
        bufp->chgIData(oldp+130,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[17]),32);
        bufp->chgIData(oldp+131,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[18]),32);
        bufp->chgIData(oldp+132,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[19]),32);
        bufp->chgIData(oldp+133,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[20]),32);
        bufp->chgIData(oldp+134,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[21]),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[22]),32);
        bufp->chgIData(oldp+136,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[23]),32);
        bufp->chgIData(oldp+137,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[24]),32);
        bufp->chgIData(oldp+138,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[25]),32);
        bufp->chgIData(oldp+139,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[26]),32);
        bufp->chgIData(oldp+140,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[27]),32);
        bufp->chgIData(oldp+141,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[28]),32);
        bufp->chgIData(oldp+142,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[29]),32);
        bufp->chgIData(oldp+143,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[30]),32);
        bufp->chgIData(oldp+144,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[31]),32);
        bufp->chgIData(oldp+145,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
        bufp->chgBit(oldp+146,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0]));
        bufp->chgBit(oldp+147,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[1]));
        bufp->chgBit(oldp+148,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[2]));
        bufp->chgBit(oldp+149,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[3]));
        bufp->chgBit(oldp+150,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[4]));
        bufp->chgBit(oldp+151,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[5]));
        bufp->chgBit(oldp+152,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[6]));
        bufp->chgBit(oldp+153,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[7]));
        bufp->chgBit(oldp+154,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[8]));
        bufp->chgBit(oldp+155,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[9]));
        bufp->chgBit(oldp+156,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[10]));
        bufp->chgBit(oldp+157,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[11]));
        bufp->chgBit(oldp+158,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[12]));
        bufp->chgBit(oldp+159,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[13]));
        bufp->chgBit(oldp+160,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[14]));
        bufp->chgBit(oldp+161,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[15]));
        bufp->chgIData(oldp+162,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0]),26);
        bufp->chgIData(oldp+163,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[1]),26);
        bufp->chgIData(oldp+164,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[2]),26);
        bufp->chgIData(oldp+165,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[3]),26);
        bufp->chgIData(oldp+166,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[4]),26);
        bufp->chgIData(oldp+167,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[5]),26);
        bufp->chgIData(oldp+168,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[6]),26);
        bufp->chgIData(oldp+169,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[7]),26);
        bufp->chgIData(oldp+170,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[8]),26);
        bufp->chgIData(oldp+171,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[9]),26);
        bufp->chgIData(oldp+172,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[10]),26);
        bufp->chgIData(oldp+173,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[11]),26);
        bufp->chgIData(oldp+174,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[12]),26);
        bufp->chgIData(oldp+175,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[13]),26);
        bufp->chgIData(oldp+176,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[14]),26);
        bufp->chgIData(oldp+177,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[15]),26);
        bufp->chgIData(oldp+178,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0]),32);
        bufp->chgIData(oldp+179,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[1]),32);
        bufp->chgIData(oldp+180,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[2]),32);
        bufp->chgIData(oldp+181,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[3]),32);
        bufp->chgIData(oldp+182,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[4]),32);
        bufp->chgIData(oldp+183,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[5]),32);
        bufp->chgIData(oldp+184,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[6]),32);
        bufp->chgIData(oldp+185,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[7]),32);
        bufp->chgIData(oldp+186,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[8]),32);
        bufp->chgIData(oldp+187,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[9]),32);
        bufp->chgIData(oldp+188,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[10]),32);
        bufp->chgIData(oldp+189,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[11]),32);
        bufp->chgIData(oldp+190,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[12]),32);
        bufp->chgIData(oldp+191,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[13]),32);
        bufp->chgIData(oldp+192,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[14]),32);
        bufp->chgIData(oldp+193,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[15]),32);
        bufp->chgCData(oldp+194,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0]),2);
        bufp->chgCData(oldp+195,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[1]),2);
        bufp->chgCData(oldp+196,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[2]),2);
        bufp->chgCData(oldp+197,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[3]),2);
        bufp->chgCData(oldp+198,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[4]),2);
        bufp->chgCData(oldp+199,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[5]),2);
        bufp->chgCData(oldp+200,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[6]),2);
        bufp->chgCData(oldp+201,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[7]),2);
        bufp->chgCData(oldp+202,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[8]),2);
        bufp->chgCData(oldp+203,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[9]),2);
        bufp->chgCData(oldp+204,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[10]),2);
        bufp->chgCData(oldp+205,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[11]),2);
        bufp->chgCData(oldp+206,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[12]),2);
        bufp->chgCData(oldp+207,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[13]),2);
        bufp->chgCData(oldp+208,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[14]),2);
        bufp->chgCData(oldp+209,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[15]),2);
        bufp->chgCData(oldp+210,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                          >> 0x16U))),4);
        bufp->chgIData(oldp+211,((0x3ffffffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                                 << 6U) 
                                                | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                   >> 0x1aU)))),26);
        bufp->chgBit(oldp+212,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid
                                [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                          >> 0x16U))] 
                                & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))] 
                                   == (0x3ffffffU & 
                                       ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                         << 6U) | (
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                   >> 0x1aU)))))));
        bufp->chgIData(oldp+213,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__unnamedblk1__DOT__i),32);
        bufp->chgBit(oldp+214,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0]));
        bufp->chgBit(oldp+215,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[1]));
        bufp->chgBit(oldp+216,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[2]));
        bufp->chgBit(oldp+217,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[3]));
        bufp->chgBit(oldp+218,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[4]));
        bufp->chgBit(oldp+219,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[5]));
        bufp->chgBit(oldp+220,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[6]));
        bufp->chgBit(oldp+221,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[7]));
        bufp->chgBit(oldp+222,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[8]));
        bufp->chgBit(oldp+223,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[9]));
        bufp->chgBit(oldp+224,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[10]));
        bufp->chgBit(oldp+225,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[11]));
        bufp->chgBit(oldp+226,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[12]));
        bufp->chgBit(oldp+227,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[13]));
        bufp->chgBit(oldp+228,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[14]));
        bufp->chgBit(oldp+229,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[15]));
        bufp->chgIData(oldp+230,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0]),26);
        bufp->chgIData(oldp+231,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[1]),26);
        bufp->chgIData(oldp+232,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[2]),26);
        bufp->chgIData(oldp+233,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[3]),26);
        bufp->chgIData(oldp+234,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[4]),26);
        bufp->chgIData(oldp+235,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[5]),26);
        bufp->chgIData(oldp+236,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[6]),26);
        bufp->chgIData(oldp+237,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[7]),26);
        bufp->chgIData(oldp+238,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[8]),26);
        bufp->chgIData(oldp+239,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[9]),26);
        bufp->chgIData(oldp+240,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[10]),26);
        bufp->chgIData(oldp+241,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[11]),26);
        bufp->chgIData(oldp+242,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[12]),26);
        bufp->chgIData(oldp+243,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[13]),26);
        bufp->chgIData(oldp+244,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[14]),26);
        bufp->chgIData(oldp+245,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[15]),26);
        bufp->chgBit(oldp+246,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit));
        bufp->chgIData(oldp+247,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score),32);
        bufp->chgBit(oldp+248,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken));
        bufp->chgBit(oldp+249,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train));
        bufp->chgIData(oldp+250,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk2__DOT__j),32);
        bufp->chgIData(oldp+251,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+252,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__unnamedblk4__DOT__j),32);
        bufp->chgIData(oldp+253,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk5__DOT__j),32);
        bufp->chgIData(oldp+254,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk6__DOT__j),32);
        bufp->chgIData(oldp+255,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                                                >> 8U))),32);
        bufp->chgIData(oldp+256,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                                >> 8U))),32);
        bufp->chgIData(oldp+257,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                                >> 8U))),32);
        bufp->chgCData(oldp+258,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                        >> 1U))),2);
        bufp->chgIData(oldp+259,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                                >> 8U))),32);
    }
    bufp->chgBit(oldp+260,(vlSelfRef.tb_fasttrack_pipeline__DOT__clk));
    bufp->chgIData(oldp+261,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]),32);
    bufp->chgIData(oldp+262,(((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc
                               : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc)),32);
    bufp->chgIData(oldp+263,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vtb_fasttrack_pipeline___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_cleanup\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
