// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_stage1_smoke__pch.h"
#include "Vtb_stage1_smoke.h"
#include "Vtb_stage1_smoke___024root.h"
#include "Vtb_stage1_smoke___024unit.h"

// FUNCTIONS
Vtb_stage1_smoke__Syms::~Vtb_stage1_smoke__Syms()
{
}

Vtb_stage1_smoke__Syms::Vtb_stage1_smoke__Syms(VerilatedContext* contextp, const char* namep, Vtb_stage1_smoke* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(412);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_stage1_smoke.configure(this, name(), "tb_stage1_smoke", "tb_stage1_smoke", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_stage1_smoke__dut__memory1__ram.configure(this, name(), "tb_stage1_smoke.dut.memory1.ram", "ram", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_stage1_smoke__dut__memory1__ram__unnamedblk1.configure(this, name(), "tb_stage1_smoke.dut.memory1.ram.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
