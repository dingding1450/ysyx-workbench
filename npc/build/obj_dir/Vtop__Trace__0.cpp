// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_top_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->top__DOT__trap_req));
        bufp->chgBit(oldp+1,(vlSelf->top__DOT__ret_req));
        bufp->chgIData(oldp+2,(((IData)(vlSelf->top__DOT__trap_req)
                                 ? vlSelf->top__DOT__csr_mtvec
                                 : ((IData)(vlSelf->top__DOT__ret_req)
                                     ? vlSelf->top__DOT__csr_mepc
                                     : ((0x6fU == (0x7fU 
                                                   & vlSelf->top__DOT__IF_inst))
                                         ? (vlSelf->top__DOT__u_pc__DOT__pc_i 
                                            + (((- (IData)(
                                                           (vlSelf->top__DOT__IF_inst 
                                                            >> 0x1fU))) 
                                                << 0x14U) 
                                               | ((0xff000U 
                                                   & vlSelf->top__DOT__IF_inst) 
                                                  | ((0x800U 
                                                      & (vlSelf->top__DOT__IF_inst 
                                                         >> 9U)) 
                                                     | (0x7feU 
                                                        & (vlSelf->top__DOT__IF_inst 
                                                           >> 0x14U))))))
                                         : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_jalr)
                                             ? (0xfffffffeU 
                                                & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                             : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken)
                                                 ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                 : 
                                                ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne)
                                                  ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                  : 
                                                 ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge)
                                                   ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                   : 
                                                  ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu)
                                                    ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt)
                                                     ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu)
                                                      ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                      : 0U))))))))))),32);
        bufp->chgBit(oldp+3,(((IData)(vlSelf->top__DOT__trap_req) 
                              | (((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                                  | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken) 
                                     | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne) 
                                        | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge) 
                                           | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu) 
                                              | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt) 
                                                 | (IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu))))))) 
                                 | (IData)(vlSelf->top__DOT__ret_req)))));
        bufp->chgIData(oldp+4,(((0x6fU == (0x7fU & vlSelf->top__DOT__IF_inst))
                                 ? (vlSelf->top__DOT__u_pc__DOT__pc_i 
                                    + (((- (IData)(
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x1fU))) 
                                        << 0x14U) | 
                                       ((0xff000U & vlSelf->top__DOT__IF_inst) 
                                        | ((0x800U 
                                            & (vlSelf->top__DOT__IF_inst 
                                               >> 9U)) 
                                           | (0x7feU 
                                              & (vlSelf->top__DOT__IF_inst 
                                                 >> 0x14U))))))
                                 : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_jalr)
                                     ? (0xfffffffeU 
                                        & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                     : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken)
                                         ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                         : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne)
                                             ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                             : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge)
                                                 ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                 : 
                                                ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu)
                                                  ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                  : 
                                                 ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt)
                                                   ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                   : 
                                                  ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu)
                                                    ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                    : 0U))))))))),32);
        bufp->chgBit(oldp+5,(((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                              | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken) 
                                 | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne) 
                                    | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge) 
                                       | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu) 
                                          | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt) 
                                             | (IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu)))))))));
        bufp->chgIData(oldp+6,(vlSelf->top__DOT__IF_inst),32);
        bufp->chgIData(oldp+7,(vlSelf->top__DOT__rs1_id_o),32);
        bufp->chgIData(oldp+8,(vlSelf->top__DOT__rs2_id_o),32);
        bufp->chgIData(oldp+9,(vlSelf->top__DOT__regfile1_data_i),32);
        bufp->chgIData(oldp+10,(vlSelf->top__DOT__regfile2_data_i),32);
        bufp->chgBit(oldp+11,(vlSelf->top__DOT__wreg_id));
        bufp->chgCData(oldp+12,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                          >> 7U))),5);
        bufp->chgCData(oldp+13,(((IData)(vlSelf->top__DOT__wreg_id)
                                  ? (0x1fU & (vlSelf->top__DOT__IF_inst 
                                              >> 7U))
                                  : 0U)),5);
        bufp->chgIData(oldp+14,(((IData)(4U) + vlSelf->top__DOT__u_pc__DOT__pc_i)),32);
        bufp->chgIData(oldp+15,(((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                  ? (((- (IData)((vlSelf->top__DOT__u_ID__DOT__word_data 
                                                  >> 0x1fU))) 
                                      << 0x10U) | (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                   >> 0x10U))
                                  : (((- (IData)((1U 
                                                  & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                     >> 0xfU)))) 
                                      << 0x10U) | (0xffffU 
                                                   & vlSelf->top__DOT__u_ID__DOT__word_data)))),32);
        bufp->chgIData(oldp+16,(vlSelf->top__DOT__u_ID__DOT__lw_data),32);
        bufp->chgIData(oldp+17,(((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                  ? (vlSelf->top__DOT__u_ID__DOT__word_data 
                                     >> 0x10U) : (0xffffU 
                                                  & vlSelf->top__DOT__u_ID__DOT__word_data))),32);
        bufp->chgIData(oldp+18,(((0U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                  ? (((- (IData)((1U 
                                                  & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                     >> 7U)))) 
                                      << 8U) | (0xffU 
                                                & vlSelf->top__DOT__u_ID__DOT__word_data))
                                  : ((1U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                      ? (((- (IData)(
                                                     (1U 
                                                      & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                         >> 0xfU)))) 
                                          << 8U) | 
                                         (0xffU & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                   >> 8U)))
                                      : ((2U == (3U 
                                                 & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                          ? (((- (IData)(
                                                         (1U 
                                                          & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                             >> 0x17U)))) 
                                              << 8U) 
                                             | (0xffU 
                                                & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                   >> 0x10U)))
                                          : (((- (IData)(
                                                         (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                          >> 0x1fU))) 
                                              << 8U) 
                                             | (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                >> 0x18U)))))),32);
        bufp->chgIData(oldp+19,(((0U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                  ? (0xffU & vlSelf->top__DOT__u_ID__DOT__word_data)
                                  : ((1U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                      ? (0xffU & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                  >> 8U))
                                      : ((2U == (3U 
                                                 & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                          ? (0xffU 
                                             & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                >> 0x10U))
                                          : (vlSelf->top__DOT__u_ID__DOT__word_data 
                                             >> 0x18U))))),32);
        bufp->chgBit(oldp+20,(vlSelf->top__DOT__csr_en_id));
        bufp->chgBit(oldp+21,(vlSelf->top__DOT__csrrw_id));
        bufp->chgBit(oldp+22,(vlSelf->top__DOT__csrrs_id));
        bufp->chgBit(oldp+23,((0U == (0x1fU & (vlSelf->top__DOT__IF_inst 
                                               >> 0xfU)))));
        bufp->chgSData(oldp+24,((vlSelf->top__DOT__IF_inst 
                                 >> 0x14U)),12);
        bufp->chgIData(oldp+25,(vlSelf->top__DOT__csr_mstatus),32);
        bufp->chgIData(oldp+26,(vlSelf->top__DOT__csr_mtvec),32);
        bufp->chgIData(oldp+27,(vlSelf->top__DOT__csr_mepc),32);
        bufp->chgIData(oldp+28,(vlSelf->top__DOT__csr_mcause),32);
        bufp->chgIData(oldp+29,(((0x300U == (vlSelf->top__DOT__IF_inst 
                                             >> 0x14U))
                                  ? vlSelf->top__DOT__csr_mstatus
                                  : ((0x305U == (vlSelf->top__DOT__IF_inst 
                                                 >> 0x14U))
                                      ? vlSelf->top__DOT__csr_mtvec
                                      : ((0x341U == 
                                          (vlSelf->top__DOT__IF_inst 
                                           >> 0x14U))
                                          ? vlSelf->top__DOT__csr_mepc
                                          : ((0x342U 
                                              == (vlSelf->top__DOT__IF_inst 
                                                  >> 0x14U))
                                              ? vlSelf->top__DOT__csr_mcause
                                              : 0U))))),32);
        bufp->chgSData(oldp+30,((((IData)(vlSelf->top__DOT__u_EX__DOT__lbu) 
                                  << 0xfU) | (((IData)(vlSelf->top__DOT__u_EX__DOT__lb) 
                                               << 0xeU) 
                                              | (((IData)(vlSelf->top__DOT__u_EX__DOT__lhu) 
                                                  << 0xdU) 
                                                 | (((IData)(vlSelf->top__DOT__u_EX__DOT__lh) 
                                                     << 0xcU) 
                                                    | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slt) 
                                                         | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti)) 
                                                        << 0xbU) 
                                                       | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srl) 
                                                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli)) 
                                                           << 0xaU) 
                                                          | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sll) 
                                                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli)) 
                                                              << 9U) 
                                                             | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xor) 
                                                                  | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori)) 
                                                                 << 8U) 
                                                                | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_or) 
                                                                     | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori)) 
                                                                    << 7U) 
                                                                   | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_and) 
                                                                        | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi)) 
                                                                       << 6U) 
                                                                      | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai) 
                                                                           | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sra)) 
                                                                          << 5U) 
                                                                         | ((((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu) 
                                                                              | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltu)) 
                                                                             << 4U) 
                                                                            | (((IData)(vlSelf->top__DOT__u_EX__DOT__sub) 
                                                                                << 3U) 
                                                                               | (((IData)(vlSelf->top__DOT__u_EX__DOT__lw) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                                                                                << 1U) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi) 
                                                                                | ((0x17U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                | ((0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_add)))))))))))))))))))),16);
        bufp->chgCData(oldp+31,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+32,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                          >> 0x14U))),5);
        bufp->chgBit(oldp+33,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi) 
                               | ((0x17U == (0x7fU 
                                             & vlSelf->top__DOT__IF_inst)) 
                                  | ((0x37U == (0x7fU 
                                                & vlSelf->top__DOT__IF_inst)) 
                                     | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_add))))));
        bufp->chgBit(oldp+34,(vlSelf->top__DOT__u_EX__DOT__jal));
        bufp->chgBit(oldp+35,(vlSelf->top__DOT__u_EX__DOT__lw));
        bufp->chgBit(oldp+36,(vlSelf->top__DOT__u_EX__DOT__sub));
        bufp->chgBit(oldp+37,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltu))));
        bufp->chgBit(oldp+38,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sra))));
        bufp->chgBit(oldp+39,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_and) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi))));
        bufp->chgBit(oldp+40,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_or) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori))));
        bufp->chgBit(oldp+41,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xor) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori))));
        bufp->chgBit(oldp+42,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sll) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli))));
        bufp->chgBit(oldp+43,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srl) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli))));
        bufp->chgBit(oldp+44,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slt) 
                               | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti))));
        bufp->chgBit(oldp+45,(vlSelf->top__DOT__u_EX__DOT__lh));
        bufp->chgBit(oldp+46,(vlSelf->top__DOT__u_EX__DOT__lhu));
        bufp->chgBit(oldp+47,(vlSelf->top__DOT__u_EX__DOT__lb));
        bufp->chgBit(oldp+48,(vlSelf->top__DOT__u_EX__DOT__lbu));
        bufp->chgIData(oldp+49,((vlSelf->top__DOT__rs1_id_o 
                                 & vlSelf->top__DOT__rs2_id_o)),32);
        bufp->chgIData(oldp+50,((vlSelf->top__DOT__rs1_id_o 
                                 | vlSelf->top__DOT__rs2_id_o)),32);
        bufp->chgIData(oldp+51,((vlSelf->top__DOT__rs1_id_o 
                                 ^ vlSelf->top__DOT__rs2_id_o)),32);
        bufp->chgIData(oldp+52,((vlSelf->top__DOT__rs1_id_o 
                                 << (0x1fU & vlSelf->top__DOT__rs2_id_o))),32);
        bufp->chgIData(oldp+53,((vlSelf->top__DOT__rs1_id_o 
                                 >> (0x1fU & vlSelf->top__DOT__rs2_id_o))),32);
        bufp->chgIData(oldp+54,(VL_SHIFTRS_III(32,32,5, vlSelf->top__DOT__rs1_id_o, 
                                               (0x1fU 
                                                & vlSelf->top__DOT__rs2_id_o))),32);
        bufp->chgIData(oldp+55,(((vlSelf->top__DOT__rs1_id_o 
                                  < vlSelf->top__DOT__rs2_id_o)
                                  ? 1U : 0U)),32);
        bufp->chgIData(oldp+56,((VL_LTS_III(32, vlSelf->top__DOT__rs1_id_o, vlSelf->top__DOT__rs2_id_o)
                                  ? 1U : 0U)),32);
        bufp->chgBit(oldp+57,(vlSelf->top__DOT__u_ID__DOT__inst_addi));
        bufp->chgBit(oldp+58,((0x17U == (0x7fU & vlSelf->top__DOT__IF_inst))));
        bufp->chgBit(oldp+59,((0x100073U == vlSelf->top__DOT__IF_inst)));
        bufp->chgCData(oldp+60,((0x7fU & vlSelf->top__DOT__IF_inst)),7);
        bufp->chgCData(oldp+61,((7U & (vlSelf->top__DOT__IF_inst 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+62,((vlSelf->top__DOT__IF_inst 
                                 >> 0x19U)),7);
        bufp->chgWData(oldp+63,(vlSelf->top__DOT__u_ID__DOT__op_6_0_d),128);
        bufp->chgWData(oldp+67,(vlSelf->top__DOT__u_ID__DOT__op_25_31_d),128);
        bufp->chgCData(oldp+71,((((7U == (7U & (vlSelf->top__DOT__IF_inst 
                                                >> 0xcU))) 
                                  << 7U) | (((6U == 
                                              (7U & 
                                               (vlSelf->top__DOT__IF_inst 
                                                >> 0xcU))) 
                                             << 6U) 
                                            | (((5U 
                                                 == 
                                                 (7U 
                                                  & (vlSelf->top__DOT__IF_inst 
                                                     >> 0xcU))) 
                                                << 5U) 
                                               | (((4U 
                                                    == 
                                                    (7U 
                                                     & (vlSelf->top__DOT__IF_inst 
                                                        >> 0xcU))) 
                                                   << 4U) 
                                                  | (((3U 
                                                       == 
                                                       (7U 
                                                        & (vlSelf->top__DOT__IF_inst 
                                                           >> 0xcU))) 
                                                      << 3U) 
                                                     | (((2U 
                                                          == 
                                                          (7U 
                                                           & (vlSelf->top__DOT__IF_inst 
                                                              >> 0xcU))) 
                                                         << 2U) 
                                                        | (((1U 
                                                             == 
                                                             (7U 
                                                              & (vlSelf->top__DOT__IF_inst 
                                                                 >> 0xcU))) 
                                                            << 1U) 
                                                           | (0U 
                                                              == 
                                                              (7U 
                                                               & (vlSelf->top__DOT__IF_inst 
                                                                  >> 0xcU))))))))))),8);
        bufp->chgIData(oldp+72,(vlSelf->top__DOT__u_ID__DOT__imm_sext),32);
        bufp->chgIData(oldp+73,((0xfffff000U & vlSelf->top__DOT__IF_inst)),32);
        bufp->chgIData(oldp+74,((((- (IData)((vlSelf->top__DOT__IF_inst 
                                              >> 0x1fU))) 
                                  << 0x14U) | ((0xff000U 
                                                & vlSelf->top__DOT__IF_inst) 
                                               | ((0x800U 
                                                   & (vlSelf->top__DOT__IF_inst 
                                                      >> 9U)) 
                                                  | (0x7feU 
                                                     & (vlSelf->top__DOT__IF_inst 
                                                        >> 0x14U)))))),32);
        bufp->chgIData(oldp+75,((vlSelf->top__DOT__IF_inst 
                                 >> 0xcU)),20);
        bufp->chgIData(oldp+76,((0xfffffffeU & vlSelf->top__DOT__u_ID__DOT__lw_addr)),32);
        bufp->chgBit(oldp+77,((0x37U == (0x7fU & vlSelf->top__DOT__IF_inst))));
        bufp->chgBit(oldp+78,((0x6fU == (0x7fU & vlSelf->top__DOT__IF_inst))));
        bufp->chgBit(oldp+79,(vlSelf->top__DOT__u_ID__DOT__inst_jalr));
        bufp->chgBit(oldp+80,(vlSelf->top__DOT__u_ID__DOT__inst_add));
        bufp->chgBit(oldp+81,((IData)((0x23U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
        bufp->chgCData(oldp+82,(((IData)((0x23U == 
                                          (0x707fU 
                                           & vlSelf->top__DOT__IF_inst)))
                                  ? (0xffU & ((IData)(1U) 
                                              << (3U 
                                                  & vlSelf->top__DOT__u_ID__DOT__sb_waddr)))
                                  : 0U)),8);
        bufp->chgIData(oldp+83,(vlSelf->top__DOT__u_ID__DOT__sb_waddr),32);
        bufp->chgIData(oldp+84,(((0x1fU >= (0x18U & 
                                            (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                             << 3U)))
                                  ? (((0U == (0x1fU 
                                              & (vlSelf->top__DOT__IF_inst 
                                                 >> 0x14U)))
                                       ? 0U : (0xffU 
                                               & vlSelf->top__DOT__u_regfile__DOT__RX
                                               [(0x1fU 
                                                 & (vlSelf->top__DOT__IF_inst 
                                                    >> 0x14U))])) 
                                     << (0x18U & (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                                  << 3U)))
                                  : 0U)),32);
        bufp->chgIData(oldp+85,((((- (IData)((vlSelf->top__DOT__IF_inst 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0xfe0U 
                                               & (vlSelf->top__DOT__IF_inst 
                                                  >> 0x14U)) 
                                              | (0x1fU 
                                                 & (vlSelf->top__DOT__IF_inst 
                                                    >> 7U))))),32);
        bufp->chgBit(oldp+86,((IData)((0x1023U == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)))));
        bufp->chgCData(oldp+87,(((IData)((0x1023U == 
                                          (0x707fU 
                                           & vlSelf->top__DOT__IF_inst)))
                                  ? ((2U & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                                      ? 0xcU : 3U) : 0U)),8);
        bufp->chgIData(oldp+88,(((2U & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                                  ? (vlSelf->top__DOT__regfile2_data_i 
                                     << 0x10U) : vlSelf->top__DOT__regfile2_data_i)),32);
        bufp->chgBit(oldp+89,((IData)((0x2023U == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)))));
        bufp->chgCData(oldp+90,(((IData)((0x2023U == 
                                          (0x707fU 
                                           & vlSelf->top__DOT__IF_inst)))
                                  ? 0xfU : 0U)),8);
        bufp->chgIData(oldp+91,(vlSelf->top__DOT__u_ID__DOT__lw_addr),32);
        bufp->chgIData(oldp+92,(vlSelf->top__DOT__u_ID__DOT__word_data),32);
        bufp->chgBit(oldp+93,(vlSelf->top__DOT__u_ID__DOT__inst_sltiu));
        bufp->chgBit(oldp+94,(vlSelf->top__DOT__u_ID__DOT__inst_sltu));
        bufp->chgBit(oldp+95,((IData)((0x63U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
        bufp->chgIData(oldp+96,((((- (IData)((vlSelf->top__DOT__IF_inst 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0x800U 
                                               & (vlSelf->top__DOT__IF_inst 
                                                  << 4U)) 
                                              | ((0x7e0U 
                                                  & (vlSelf->top__DOT__IF_inst 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSelf->top__DOT__IF_inst 
                                                       >> 7U)))))),32);
        bufp->chgBit(oldp+97,(vlSelf->top__DOT__u_ID__DOT__branch_taken));
        bufp->chgBit(oldp+98,((IData)((0x1063U == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)))));
        bufp->chgBit(oldp+99,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne));
        bufp->chgBit(oldp+100,((IData)((0x5063U == 
                                        (0x707fU & vlSelf->top__DOT__IF_inst)))));
        bufp->chgBit(oldp+101,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge));
        bufp->chgBit(oldp+102,((IData)((0x7063U == 
                                        (0x707fU & vlSelf->top__DOT__IF_inst)))));
        bufp->chgBit(oldp+103,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu));
        bufp->chgBit(oldp+104,((IData)((0x4063U == 
                                        (0x707fU & vlSelf->top__DOT__IF_inst)))));
        bufp->chgBit(oldp+105,(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt));
        bufp->chgBit(oldp+106,((IData)((0x6063U == 
                                        (0x707fU & vlSelf->top__DOT__IF_inst)))));
        bufp->chgBit(oldp+107,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu));
        bufp->chgBit(oldp+108,(vlSelf->top__DOT__u_ID__DOT__inst_srai));
        bufp->chgCData(oldp+109,((0x3fU & (vlSelf->top__DOT__IF_inst 
                                           >> 0x14U))),6);
        bufp->chgIData(oldp+110,((0x3fU & (vlSelf->top__DOT__IF_inst 
                                           >> 0x14U))),32);
        bufp->chgBit(oldp+111,(vlSelf->top__DOT__u_ID__DOT__inst_sra));
        bufp->chgBit(oldp+112,(vlSelf->top__DOT__u_ID__DOT__inst_and));
        bufp->chgBit(oldp+113,(vlSelf->top__DOT__u_ID__DOT__inst_andi));
        bufp->chgBit(oldp+114,(vlSelf->top__DOT__u_ID__DOT__inst_xor));
        bufp->chgBit(oldp+115,(vlSelf->top__DOT__u_ID__DOT__inst_xori));
        bufp->chgBit(oldp+116,(vlSelf->top__DOT__u_ID__DOT__inst_or));
        bufp->chgBit(oldp+117,(vlSelf->top__DOT__u_ID__DOT__inst_ori));
        bufp->chgBit(oldp+118,(vlSelf->top__DOT__u_ID__DOT__inst_srl));
        bufp->chgBit(oldp+119,(vlSelf->top__DOT__u_ID__DOT__inst_srli));
        bufp->chgBit(oldp+120,(vlSelf->top__DOT__u_ID__DOT__inst_slt));
        bufp->chgBit(oldp+121,(vlSelf->top__DOT__u_ID__DOT__inst_slti));
        bufp->chgBit(oldp+122,(vlSelf->top__DOT__u_ID__DOT__inst_sll));
        bufp->chgBit(oldp+123,(vlSelf->top__DOT__u_ID__DOT__inst_slli));
        bufp->chgBit(oldp+124,((0x73U == (0x7fU & vlSelf->top__DOT__IF_inst))));
        bufp->chgBit(oldp+125,((0U == (0x1fU & (vlSelf->top__DOT__IF_inst 
                                                >> 7U)))));
        bufp->chgIData(oldp+126,(vlSelf->top__DOT__u_pc__DOT__pc_i),32);
        bufp->chgBit(oldp+127,(vlSelf->top__DOT__u_pc__DOT__valid));
        bufp->chgIData(oldp+128,(vlSelf->top__DOT__u_regfile__DOT__RX[0]),32);
        bufp->chgIData(oldp+129,(vlSelf->top__DOT__u_regfile__DOT__RX[1]),32);
        bufp->chgIData(oldp+130,(vlSelf->top__DOT__u_regfile__DOT__RX[2]),32);
        bufp->chgIData(oldp+131,(vlSelf->top__DOT__u_regfile__DOT__RX[3]),32);
        bufp->chgIData(oldp+132,(vlSelf->top__DOT__u_regfile__DOT__RX[4]),32);
        bufp->chgIData(oldp+133,(vlSelf->top__DOT__u_regfile__DOT__RX[5]),32);
        bufp->chgIData(oldp+134,(vlSelf->top__DOT__u_regfile__DOT__RX[6]),32);
        bufp->chgIData(oldp+135,(vlSelf->top__DOT__u_regfile__DOT__RX[7]),32);
        bufp->chgIData(oldp+136,(vlSelf->top__DOT__u_regfile__DOT__RX[8]),32);
        bufp->chgIData(oldp+137,(vlSelf->top__DOT__u_regfile__DOT__RX[9]),32);
        bufp->chgIData(oldp+138,(vlSelf->top__DOT__u_regfile__DOT__RX[10]),32);
        bufp->chgIData(oldp+139,(vlSelf->top__DOT__u_regfile__DOT__RX[11]),32);
        bufp->chgIData(oldp+140,(vlSelf->top__DOT__u_regfile__DOT__RX[12]),32);
        bufp->chgIData(oldp+141,(vlSelf->top__DOT__u_regfile__DOT__RX[13]),32);
        bufp->chgIData(oldp+142,(vlSelf->top__DOT__u_regfile__DOT__RX[14]),32);
        bufp->chgIData(oldp+143,(vlSelf->top__DOT__u_regfile__DOT__RX[15]),32);
        bufp->chgIData(oldp+144,(vlSelf->top__DOT__u_regfile__DOT__RX[16]),32);
        bufp->chgIData(oldp+145,(vlSelf->top__DOT__u_regfile__DOT__RX[17]),32);
        bufp->chgIData(oldp+146,(vlSelf->top__DOT__u_regfile__DOT__RX[18]),32);
        bufp->chgIData(oldp+147,(vlSelf->top__DOT__u_regfile__DOT__RX[19]),32);
        bufp->chgIData(oldp+148,(vlSelf->top__DOT__u_regfile__DOT__RX[20]),32);
        bufp->chgIData(oldp+149,(vlSelf->top__DOT__u_regfile__DOT__RX[21]),32);
        bufp->chgIData(oldp+150,(vlSelf->top__DOT__u_regfile__DOT__RX[22]),32);
        bufp->chgIData(oldp+151,(vlSelf->top__DOT__u_regfile__DOT__RX[23]),32);
        bufp->chgIData(oldp+152,(vlSelf->top__DOT__u_regfile__DOT__RX[24]),32);
        bufp->chgIData(oldp+153,(vlSelf->top__DOT__u_regfile__DOT__RX[25]),32);
        bufp->chgIData(oldp+154,(vlSelf->top__DOT__u_regfile__DOT__RX[26]),32);
        bufp->chgIData(oldp+155,(vlSelf->top__DOT__u_regfile__DOT__RX[27]),32);
        bufp->chgIData(oldp+156,(vlSelf->top__DOT__u_regfile__DOT__RX[28]),32);
        bufp->chgIData(oldp+157,(vlSelf->top__DOT__u_regfile__DOT__RX[29]),32);
        bufp->chgIData(oldp+158,(vlSelf->top__DOT__u_regfile__DOT__RX[30]),32);
        bufp->chgIData(oldp+159,(vlSelf->top__DOT__u_regfile__DOT__RX[31]),32);
    }
    bufp->chgBit(oldp+160,(vlSelf->clk));
    bufp->chgBit(oldp+161,(vlSelf->rst));
    bufp->chgIData(oldp+162,(vlSelf->data_wdata),32);
    bufp->chgIData(oldp+163,(vlSelf->rom_pc),32);
    bufp->chgBit(oldp+164,(vlSelf->ce_id));
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
