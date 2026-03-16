// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop___024unit;


class Vtop___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtop___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_OUT8(ce_id,0,0);
        CData/*0:0*/ top__DOT__trap_req;
        CData/*0:0*/ top__DOT__ret_req;
        CData/*0:0*/ top__DOT__wreg_id;
        CData/*0:0*/ top__DOT__csr_en_id;
        CData/*0:0*/ top__DOT__csrrw_id;
        CData/*0:0*/ top__DOT__csrrs_id;
        CData/*0:0*/ top__DOT__u_pc__DOT__valid;
        CData/*0:0*/ top__DOT__u_ID__DOT__src2_is_imm;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_addi;
        CData/*0:0*/ top__DOT__u_ID__DOT__I_addi_inst;
        CData/*0:0*/ top__DOT__u_ID__DOT__src_auipc_imm;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_jalr;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_add;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_sltiu;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_sltu;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken_bne;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken_bge;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken_bgeu;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken_blt;
        CData/*0:0*/ top__DOT__u_ID__DOT__branch_taken_bltu;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_srai;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_sra;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_and;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_andi;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_xor;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_xori;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_or;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_ori;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_srl;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_srli;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_slt;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_slti;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_sll;
        CData/*0:0*/ top__DOT__u_ID__DOT__inst_slli;
        CData/*0:0*/ top__DOT__u_ID__DOT____VdfgTmp_h1f10e4d8__0;
        CData/*0:0*/ top__DOT__u_ID__DOT____VdfgTmp_h3822796d__0;
        CData/*0:0*/ top__DOT__u_ID__DOT____VdfgTmp_hedda103e__0;
        CData/*0:0*/ top__DOT__u_ID__DOT____VdfgTmp_h389a8513__0;
        CData/*0:0*/ top__DOT__u_ID__DOT____VdfgTmp_h3064d032__0;
        CData/*0:0*/ top__DOT__u_EX__DOT__jal;
        CData/*0:0*/ top__DOT__u_EX__DOT__lw;
        CData/*0:0*/ top__DOT__u_EX__DOT__sub;
        CData/*0:0*/ top__DOT__u_EX__DOT__lh;
        CData/*0:0*/ top__DOT__u_EX__DOT__lhu;
        CData/*0:0*/ top__DOT__u_EX__DOT__lb;
        CData/*0:0*/ top__DOT__u_EX__DOT__lbu;
        CData/*0:0*/ __Vtrigrprev__TOP__clk;
        CData/*0:0*/ __VactContinue;
        VL_OUT(data_wdata,31,0);
        VL_OUT(rom_pc,31,0);
        IData/*31:0*/ top__DOT__jump_target_o;
        IData/*31:0*/ top__DOT__IF_inst;
        IData/*31:0*/ top__DOT__rs1_id_o;
        IData/*31:0*/ top__DOT__rs2_id_o;
        IData/*31:0*/ top__DOT__regfile1_data_i;
        IData/*31:0*/ top__DOT__regfile2_data_i;
        IData/*31:0*/ top__DOT__csr_mstatus;
        IData/*31:0*/ top__DOT__csr_mtvec;
        IData/*31:0*/ top__DOT__csr_mepc;
        IData/*31:0*/ top__DOT__csr_mcause;
    };
    struct {
        IData/*31:0*/ top__DOT__u_pc__DOT__pc_i;
        IData/*31:0*/ top__DOT__u_ID__DOT__rd_id;
        VlWide<4>/*127:0*/ top__DOT__u_ID__DOT__op_6_0_d;
        VlWide<4>/*127:0*/ top__DOT__u_ID__DOT__op_25_31_d;
        IData/*31:0*/ top__DOT__u_ID__DOT__imm_sext;
        IData/*31:0*/ top__DOT__u_ID__DOT__imm_jalr;
        IData/*31:0*/ top__DOT__u_ID__DOT__sb_waddr;
        IData/*31:0*/ top__DOT__u_ID__DOT__lw_addr;
        IData/*31:0*/ top__DOT__u_ID__DOT__lw_data;
        IData/*31:0*/ top__DOT__u_ID__DOT__word_data;
        IData/*31:0*/ top__DOT__u_ID__DOT__sltiu_data;
        IData/*31:0*/ top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0;
        IData/*31:0*/ top__DOT__u_ID__DOT____VdfgTmp_h0da9d8c6__0;
        IData/*31:0*/ __Vfunc_pmem_read__0__Vfuncout;
        IData/*31:0*/ __Vfunc_pmem_read__4__Vfuncout;
        IData/*31:0*/ __Vfunc_pmem_read__5__Vfuncout;
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 32> top__DOT__u_regfile__DOT__RX;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
