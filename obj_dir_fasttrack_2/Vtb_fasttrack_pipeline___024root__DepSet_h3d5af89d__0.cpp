// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fasttrack_pipeline.h for the primary calling header

#include "Vtb_fasttrack_pipeline__pch.h"
#include "Vtb_fasttrack_pipeline__Syms.h"
#include "Vtb_fasttrack_pipeline___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__0(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x6c696e65U;
    __Vtemp_1[2U] = 0x70697065U;
    __Vtemp_1[3U] = 0x61636b5fU;
    __Vtemp_1[4U] = 0x73747472U;
    __Vtemp_1[5U] = 0x6661U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(6, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    if ((! VL_VALUEPLUSARGS_INN(64, std::string{"TEST=%s"}, 
                                vlSelfRef.tb_fasttrack_pipeline__DOT__test_name))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__test_name = 
            std::string{"loop"};
    }
    if ((std::string{"loop"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x1000014U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 0x5dU;
    } else if ((std::string{"alternating"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x100001cU;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 0x123U;
    } else if ((std::string{"biased"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x100001cU;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 0x107U;
    } else if ((std::string{"nested"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x1000020U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 0xdbU;
    } else if ((std::string{"lesson02"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x100000cU;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 4U;
    } else if (VL_LIKELY((std::string{"lesson03"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc = 0x1000038U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired = 0x13U;
    } else {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:55: Assertion failed in %Ntb_fasttrack_pipeline: Unknown TEST=%@\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(vlSelfRef.tb_fasttrack_pipeline__DOT__test_name));
        VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 55, "", false);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_fasttrack_pipeline.sv", 
                                         58);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__reset = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i = 0U;
    {
        while (VL_GTS_III(32, 0x3e8U, vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i)) {
            co_await vlSelfRef.__VtrigSched_h92c9c5a8__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge tb_fasttrack_pipeline.clk)", 
                                                                 "verif/tb_fasttrack_pipeline.sv", 
                                                                 62);
            vlSelfRef.__Vm_traceActivity[2U] = 1U;
            if (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid) 
                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc 
                    == vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc))) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt = 1U;
                goto __Vlabel1;
            }
            vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i);
        }
        __Vlabel1: ;
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:68: Assertion failed in %Ntb_fasttrack_pipeline: TIMEOUT: halt not retired in 1000 cycles\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 68, "", false);
    }
    if ((std::string{"loop"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY((0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                         [5U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:73: Assertion failed in %Ntb_fasttrack_pipeline: x5 counter incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 73, "", false);
        }
        if (VL_UNLIKELY((0x1eU != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                         [6U]))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:75: Assertion failed in %Ntb_fasttrack_pipeline: x6 sum incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 75, "", false);
        }
        if (VL_UNLIKELY((0x1eU != vlSelfRef.tb_fasttrack_pipeline__DOT__branches))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:77: Assertion failed in %Ntb_fasttrack_pipeline: Expected 30 BNE outcomes, got %0#\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name(),32,vlSelfRef.tb_fasttrack_pipeline__DOT__branches);
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 77, "", false);
        }
    } else if ((std::string{"alternating"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY((((0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                           [5U]) | (0x20U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                    [6U])) | (0x80U 
                                              != vlSelfRef.tb_fasttrack_pipeline__DOT__branches)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:82: Assertion failed in %Ntb_fasttrack_pipeline: Alternating branch kernel incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 82, "", false);
        }
    } else if ((std::string{"biased"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY((((0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                           [5U]) | (4U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                    [6U])) | (0x80U 
                                              != vlSelfRef.tb_fasttrack_pipeline__DOT__branches)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:87: Assertion failed in %Ntb_fasttrack_pipeline: Biased branch kernel incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 87, "", false);
        }
    } else if ((std::string{"nested"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY(((((0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                            [8U]) | (0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                     [5U])) | (0x40U 
                                               != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                               [6U])) 
                         | (0x48U != vlSelfRef.tb_fasttrack_pipeline__DOT__branches)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:93: Assertion failed in %Ntb_fasttrack_pipeline: Nested loop kernel incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 93, "", false);
        }
    } else if ((std::string{"lesson02"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY((((0xcU != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                           [5U]) | (0x14U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                    [6U])) | (0x20U 
                                              != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                              [7U])))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:99: Assertion failed in %Ntb_fasttrack_pipeline: Forwarding/ALU result incorrect\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 99, "", false);
        }
    } else if ((std::string{"lesson03"} == vlSelfRef.tb_fasttrack_pipeline__DOT__test_name)) {
        if (VL_UNLIKELY(((((((((0U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [5U]) | (6U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                         [6U])) | (6U 
                                                   != 
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                                   [8U])) 
                             | (1U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [9U])) | (0x1000000U 
                                          != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                          [0xaU])) 
                           | (7U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                              [0xbU])) | (0x1000030U 
                                          != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                          [1U])) | 
                         (6U != vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                          [0x40U])))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:110: Assertion failed in %Ntb_fasttrack_pipeline: Lesson03 registers, branch recovery or memory mismatch\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 110, "", false);
        }
        if (VL_UNLIKELY((4U != vlSelfRef.tb_fasttrack_pipeline__DOT__branches))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:112: Assertion failed in %Ntb_fasttrack_pipeline: Expected 4 conditional branches\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 112, "", false);
        }
        if (VL_UNLIKELY((1U > vlSelfRef.tb_fasttrack_pipeline__DOT__stalls))) {
            VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:114: Assertion failed in %Ntb_fasttrack_pipeline: Expected load-use stall before BEQ\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name());
            VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 114, "", false);
        }
    }
    if (VL_UNLIKELY((vlSelfRef.tb_fasttrack_pipeline__DOT__retired 
                     != vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_fasttrack_pipeline.sv:118: Assertion failed in %Ntb_fasttrack_pipeline: Retired %0#, expected %0d. Check squashing!\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_fasttrack_pipeline__DOT__retired,
                     32,vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired);
        VL_STOP_MT("verif/tb_fasttrack_pipeline.sv", 118, "", false);
    }
    VL_WRITEF_NX("PASS: mode=2 test=%@\nMETRICS,mode=2,test=%@,cycles=%0#,retired=%0#,cpi=%f,branches=%0#,branch_misses=%0#,stalls=%0#,redirects=%0#\n",0,
                 -1,&(vlSelfRef.tb_fasttrack_pipeline__DOT__test_name),
                 -1,&(vlSelfRef.tb_fasttrack_pipeline__DOT__test_name),
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__cycles,
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__retired,
                 64,(VL_ITOR_D_I(32, vlSelfRef.tb_fasttrack_pipeline__DOT__cycles) 
                     / VL_ITOR_D_I(32, vlSelfRef.tb_fasttrack_pipeline__DOT__retired)),
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__branches,
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__misses,
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__stalls,
                 32,vlSelfRef.tb_fasttrack_pipeline__DOT__redirects);
    VL_FINISH_MT("verif/tb_fasttrack_pipeline.sv", 124, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__act(Vtb_fasttrack_pipeline___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_fasttrack_pipeline___024root___eval_triggers__act(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_fasttrack_pipeline___024root___dump_triggers__act(vlSelf);
    }
#endif
}
