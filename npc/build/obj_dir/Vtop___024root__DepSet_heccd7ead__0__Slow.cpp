// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    // Body
    Vtop___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->top__DOT__u_pc__DOT__pc_i = 0x80000000U;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        Vtop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/ding/ysyx-workbench/npc/vsrc/top.sv", 7, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            Vtop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = 0;
    vlSelf->rst = 0;
    vlSelf->data_wdata = 0;
    vlSelf->rom_pc = 0;
    vlSelf->ce_id = 0;
    vlSelf->top__DOT__trap_req = 0;
    vlSelf->top__DOT__ret_req = 0;
    vlSelf->top__DOT__jump_target_o = 0;
    vlSelf->top__DOT__IF_inst = 0;
    vlSelf->top__DOT__rs1_id_o = 0;
    vlSelf->top__DOT__rs2_id_o = 0;
    vlSelf->top__DOT__regfile1_data_i = 0;
    vlSelf->top__DOT__regfile2_data_i = 0;
    vlSelf->top__DOT__wreg_id = 0;
    vlSelf->top__DOT__csr_en_id = 0;
    vlSelf->top__DOT__csrrw_id = 0;
    vlSelf->top__DOT__csrrs_id = 0;
    vlSelf->top__DOT__csr_mstatus = 0;
    vlSelf->top__DOT__csr_mtvec = 0;
    vlSelf->top__DOT__csr_mepc = 0;
    vlSelf->top__DOT__csr_mcause = 0;
    vlSelf->top__DOT__u_pc__DOT__pc_i = 0;
    vlSelf->top__DOT__u_pc__DOT__valid = 0;
    vlSelf->top__DOT__u_ID__DOT__src2_is_imm = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_addi = 0;
    vlSelf->top__DOT__u_ID__DOT__rd_id = 0;
    VL_ZERO_RESET_W(128, vlSelf->top__DOT__u_ID__DOT__op_6_0_d);
    VL_ZERO_RESET_W(128, vlSelf->top__DOT__u_ID__DOT__op_25_31_d);
    vlSelf->top__DOT__u_ID__DOT__I_addi_inst = 0;
    vlSelf->top__DOT__u_ID__DOT__imm_sext = 0;
    vlSelf->top__DOT__u_ID__DOT__imm_jalr = 0;
    vlSelf->top__DOT__u_ID__DOT__src_auipc_imm = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_jalr = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_add = 0;
    vlSelf->top__DOT__u_ID__DOT__sb_waddr = 0;
    vlSelf->top__DOT__u_ID__DOT__lw_addr = 0;
    vlSelf->top__DOT__u_ID__DOT__lw_data = 0;
    vlSelf->top__DOT__u_ID__DOT__word_data = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_sltiu = 0;
    vlSelf->top__DOT__u_ID__DOT__sltiu_data = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_sltu = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bne = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bge = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken_blt = 0;
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_srai = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_sra = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_and = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_andi = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_xor = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_xori = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_or = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_ori = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_srl = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_srli = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_slt = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_slti = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_sll = 0;
    vlSelf->top__DOT__u_ID__DOT__inst_slli = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1f10e4d8__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h0da9d8c6__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3822796d__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_hedda103e__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h389a8513__0 = 0;
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3064d032__0 = 0;
    vlSelf->top__DOT__u_EX__DOT__jal = 0;
    vlSelf->top__DOT__u_EX__DOT__lw = 0;
    vlSelf->top__DOT__u_EX__DOT__sub = 0;
    vlSelf->top__DOT__u_EX__DOT__lh = 0;
    vlSelf->top__DOT__u_EX__DOT__lhu = 0;
    vlSelf->top__DOT__u_EX__DOT__lb = 0;
    vlSelf->top__DOT__u_EX__DOT__lbu = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__u_regfile__DOT__RX[__Vi0] = 0;
    }
    vlSelf->__Vfunc_pmem_read__0__Vfuncout = 0;
    vlSelf->__Vfunc_pmem_read__4__Vfuncout = 0;
    vlSelf->__Vfunc_pmem_read__5__Vfuncout = 0;
    vlSelf->__Vtrigrprev__TOP__clk = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
