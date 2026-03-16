// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
#include "Vtop.h"
#include "Vtop__Syms.h"
#include "verilated_dpi.h"


int Vtop::get_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root::get_pc\n"); );
    // Init
    IData/*31:0*/ get_pc__Vfuncrtn__Vcvt;
    get_pc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_pc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtop__Vcb_get_pc_t __Vcb = (Vtop__Vcb_get_pc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((Vtop__Syms*)(__Vscopep->symsp()), get_pc__Vfuncrtn__Vcvt);
    int get_pc__Vfuncrtn;
    for (size_t get_pc__Vfuncrtn__Vidx = 0; get_pc__Vfuncrtn__Vidx < 1; ++get_pc__Vfuncrtn__Vidx) get_pc__Vfuncrtn = get_pc__Vfuncrtn__Vcvt;
    return get_pc__Vfuncrtn;
}

int Vtop::gpr(int index) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root::gpr\n"); );
    // Init
    IData/*31:0*/ index__Vcvt;
    index__Vcvt = 0;
    IData/*31:0*/ gpr__Vfuncrtn__Vcvt;
    gpr__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("gpr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtop__Vcb_gpr_t __Vcb = (Vtop__Vcb_gpr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    index__Vcvt = index;
    (*__Vcb)((Vtop__Syms*)(__Vscopep->symsp()), index__Vcvt, gpr__Vfuncrtn__Vcvt);
    int gpr__Vfuncrtn;
    for (size_t gpr__Vfuncrtn__Vidx = 0; gpr__Vfuncrtn__Vidx < 1; ++gpr__Vfuncrtn__Vidx) gpr__Vfuncrtn = gpr__Vfuncrtn__Vcvt;
    return gpr__Vfuncrtn;
}
