// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_stage1_smoke__pch.h"

//============================================================
// Constructors

Vtb_stage1_smoke::Vtb_stage1_smoke(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_stage1_smoke__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_stage1_smoke::Vtb_stage1_smoke(const char* _vcname__)
    : Vtb_stage1_smoke(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_stage1_smoke::~Vtb_stage1_smoke() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_stage1_smoke___024root___eval_debug_assertions(Vtb_stage1_smoke___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_stage1_smoke___024root___eval_static(Vtb_stage1_smoke___024root* vlSelf);
void Vtb_stage1_smoke___024root___eval_initial(Vtb_stage1_smoke___024root* vlSelf);
void Vtb_stage1_smoke___024root___eval_settle(Vtb_stage1_smoke___024root* vlSelf);
void Vtb_stage1_smoke___024root___eval(Vtb_stage1_smoke___024root* vlSelf);

void Vtb_stage1_smoke::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_stage1_smoke::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_stage1_smoke___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_stage1_smoke___024root___eval_static(&(vlSymsp->TOP));
        Vtb_stage1_smoke___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_stage1_smoke___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_stage1_smoke___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_stage1_smoke::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_stage1_smoke::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_stage1_smoke::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_stage1_smoke___024root___eval_final(Vtb_stage1_smoke___024root* vlSelf);

VL_ATTR_COLD void Vtb_stage1_smoke::final() {
    Vtb_stage1_smoke___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_stage1_smoke::hierName() const { return vlSymsp->name(); }
const char* Vtb_stage1_smoke::modelName() const { return "Vtb_stage1_smoke"; }
unsigned Vtb_stage1_smoke::threads() const { return 1; }
void Vtb_stage1_smoke::prepareClone() const { contextp()->prepareClone(); }
void Vtb_stage1_smoke::atClone() const {
    contextp()->threadPoolpOnClone();
}
