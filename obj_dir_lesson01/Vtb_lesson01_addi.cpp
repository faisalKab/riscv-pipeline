// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_lesson01_addi__pch.h"

//============================================================
// Constructors

Vtb_lesson01_addi::Vtb_lesson01_addi(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_lesson01_addi__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_lesson01_addi::Vtb_lesson01_addi(const char* _vcname__)
    : Vtb_lesson01_addi(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_lesson01_addi::~Vtb_lesson01_addi() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_lesson01_addi___024root___eval_debug_assertions(Vtb_lesson01_addi___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_lesson01_addi___024root___eval_static(Vtb_lesson01_addi___024root* vlSelf);
void Vtb_lesson01_addi___024root___eval_initial(Vtb_lesson01_addi___024root* vlSelf);
void Vtb_lesson01_addi___024root___eval_settle(Vtb_lesson01_addi___024root* vlSelf);
void Vtb_lesson01_addi___024root___eval(Vtb_lesson01_addi___024root* vlSelf);

void Vtb_lesson01_addi::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_lesson01_addi::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_lesson01_addi___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_lesson01_addi___024root___eval_static(&(vlSymsp->TOP));
        Vtb_lesson01_addi___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_lesson01_addi___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_lesson01_addi___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_lesson01_addi::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_lesson01_addi::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_lesson01_addi::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_lesson01_addi___024root___eval_final(Vtb_lesson01_addi___024root* vlSelf);

VL_ATTR_COLD void Vtb_lesson01_addi::final() {
    Vtb_lesson01_addi___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_lesson01_addi::hierName() const { return vlSymsp->name(); }
const char* Vtb_lesson01_addi::modelName() const { return "Vtb_lesson01_addi"; }
unsigned Vtb_lesson01_addi::threads() const { return 1; }
void Vtb_lesson01_addi::prepareClone() const { contextp()->prepareClone(); }
void Vtb_lesson01_addi::atClone() const {
    contextp()->threadPoolpOnClone();
}
