// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__Syms.h"
#include "Vtop.h"
#include "Vtop___024root.h"
#include "Vtop___024unit.h"

void Vtop___024root____Vdpiexp_top__DOT__u_pc__DOT__get_pc_TOP(Vtop__Syms* __restrict vlSymsp, IData/*31:0*/ &get_pc__Vfuncrtn);
void Vtop___024root____Vdpiexp_top__DOT__u_regfile__DOT__gpr_TOP(Vtop__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &gpr__Vfuncrtn);

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    // Setup scopes
    __Vscope_top.configure(this, name(), "top", "top", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_ID.configure(this, name(), "top.u_ID", "u_ID", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_pc.configure(this, name(), "top.u_pc", "u_pc", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_regfile.configure(this, name(), "top.u_regfile", "u_regfile", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_top__u_pc.exportInsert(__Vfinal, "get_pc", (void*)(&Vtop___024root____Vdpiexp_top__DOT__u_pc__DOT__get_pc_TOP));
        __Vscope_top__u_regfile.exportInsert(__Vfinal, "gpr", (void*)(&Vtop___024root____Vdpiexp_top__DOT__u_regfile__DOT__gpr_TOP));
    }
}
