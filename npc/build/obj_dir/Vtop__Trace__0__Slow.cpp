// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+161,"clk", false,-1);
    tracep->declBit(c+162,"rst", false,-1);
    tracep->declBus(c+163,"data_wdata", false,-1, 31,0);
    tracep->declBus(c+164,"rom_pc", false,-1, 31,0);
    tracep->declBit(c+165,"ce_id", false,-1);
    tracep->pushNamePrefix("top ");
    tracep->declBit(c+161,"clk", false,-1);
    tracep->declBit(c+162,"rst", false,-1);
    tracep->declBus(c+163,"data_wdata", false,-1, 31,0);
    tracep->declBus(c+164,"rom_pc", false,-1, 31,0);
    tracep->declBit(c+165,"ce_id", false,-1);
    tracep->declBit(c+1,"trap_req", false,-1);
    tracep->declBit(c+2,"ret_req", false,-1);
    tracep->declBus(c+3,"sys_target", false,-1, 31,0);
    tracep->declBit(c+4,"sys_jump_en", false,-1);
    tracep->declBus(c+164,"pc", false,-1, 31,0);
    tracep->declBus(c+5,"jump_target_o", false,-1, 31,0);
    tracep->declBit(c+6,"jump_en_id", false,-1);
    tracep->declBus(c+164,"IF_pc", false,-1, 31,0);
    tracep->declBus(c+7,"IF_inst", false,-1, 31,0);
    tracep->declBus(c+8,"rs1_id_o", false,-1, 31,0);
    tracep->declBus(c+9,"rs2_id_o", false,-1, 31,0);
    tracep->declBus(c+10,"regfile1_data_i", false,-1, 31,0);
    tracep->declBus(c+11,"regfile2_data_i", false,-1, 31,0);
    tracep->declBit(c+12,"wreg_id", false,-1);
    tracep->declBus(c+13,"wd_id_o", false,-1, 4,0);
    tracep->declBus(c+14,"wd_id_output", false,-1, 4,0);
    tracep->declBus(c+15,"link_id_singal", false,-1, 31,0);
    tracep->declBus(c+16,"lh", false,-1, 31,0);
    tracep->declBus(c+17,"lw", false,-1, 31,0);
    tracep->declBus(c+18,"lhu", false,-1, 31,0);
    tracep->declBus(c+19,"lb", false,-1, 31,0);
    tracep->declBus(c+20,"lbu", false,-1, 31,0);
    tracep->declBit(c+21,"csr_en_id", false,-1);
    tracep->declBit(c+22,"csrrw_id", false,-1);
    tracep->declBit(c+23,"csrrs_id", false,-1);
    tracep->declBit(c+24,"rs1_is_x0_o", false,-1);
    tracep->declBus(c+25,"csr_addr_id_o", false,-1, 11,0);
    tracep->declBit(c+1,"ecall_id", false,-1);
    tracep->declBit(c+2,"mret_id", false,-1);
    tracep->declBus(c+26,"csr_mstatus", false,-1, 31,0);
    tracep->declBus(c+27,"csr_mtvec", false,-1, 31,0);
    tracep->declBus(c+28,"csr_mepc", false,-1, 31,0);
    tracep->declBus(c+29,"csr_mcause", false,-1, 31,0);
    tracep->declBus(c+30,"csr_rdata", false,-1, 31,0);
    tracep->declBus(c+163,"wd_result", false,-1, 31,0);
    tracep->declBus(c+31,"alu_op_io", false,-1, 15,0);
    tracep->declBus(c+32,"raddr1_o", false,-1, 4,0);
    tracep->declBus(c+33,"raddr2_o", false,-1, 4,0);
    tracep->pushNamePrefix("u_EX ");
    tracep->declBus(c+8,"rs1_i", false,-1, 31,0);
    tracep->declBus(c+9,"rs2_i", false,-1, 31,0);
    tracep->declBit(c+12,"wreg_i", false,-1);
    tracep->declBus(c+13,"wd_i", false,-1, 4,0);
    tracep->declBus(c+15,"link_i", false,-1, 31,0);
    tracep->declBus(c+31,"alu_op_i", false,-1, 15,0);
    tracep->declBus(c+17,"lw_data_result", false,-1, 31,0);
    tracep->declBus(c+16,"lh_data_result", false,-1, 31,0);
    tracep->declBus(c+18,"lhu_data_result", false,-1, 31,0);
    tracep->declBus(c+19,"lb_data_result", false,-1, 31,0);
    tracep->declBus(c+20,"lbu_data_result", false,-1, 31,0);
    tracep->declBus(c+163,"wdata_i", false,-1, 31,0);
    tracep->declBit(c+21,"csr_en_i", false,-1);
    tracep->declBus(c+30,"csr_rdata_i", false,-1, 31,0);
    tracep->declBus(c+14,"wd_o_i", false,-1, 4,0);
    tracep->declBit(c+34,"add", false,-1);
    tracep->declBit(c+35,"jal", false,-1);
    tracep->declBit(c+36,"lw", false,-1);
    tracep->declBit(c+37,"sub", false,-1);
    tracep->declBit(c+38,"sltiu", false,-1);
    tracep->declBit(c+39,"srai", false,-1);
    tracep->declBit(c+40,"and_op", false,-1);
    tracep->declBit(c+41,"or_op", false,-1);
    tracep->declBit(c+42,"xor_op", false,-1);
    tracep->declBit(c+43,"sll", false,-1);
    tracep->declBit(c+44,"srl", false,-1);
    tracep->declBit(c+45,"slt", false,-1);
    tracep->declBit(c+46,"lh", false,-1);
    tracep->declBit(c+47,"lhu", false,-1);
    tracep->declBit(c+48,"lb", false,-1);
    tracep->declBit(c+49,"lbu", false,-1);
    tracep->declBus(c+50,"and_ex", false,-1, 31,0);
    tracep->declBus(c+51,"or_ex", false,-1, 31,0);
    tracep->declBus(c+52,"xor_ex", false,-1, 31,0);
    tracep->declBus(c+53,"sll_ex", false,-1, 31,0);
    tracep->declBus(c+54,"srl_ex", false,-1, 31,0);
    tracep->declBus(c+8,"rs1_s", false,-1, 31,0);
    tracep->declBus(c+55,"srai_res", false,-1, 31,0);
    tracep->declBus(c+56,"sltu_ex", false,-1, 31,0);
    tracep->declBus(c+57,"slt_ex", false,-1, 31,0);
    tracep->declBus(c+9,"rs2_s", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_ID ");
    tracep->declBit(c+161,"clk", false,-1);
    tracep->declBus(c+164,"pc_id", false,-1, 31,0);
    tracep->declBus(c+7,"inst_id", false,-1, 31,0);
    tracep->declBus(c+10,"regfile1_data_i", false,-1, 31,0);
    tracep->declBus(c+11,"regfile2_data_i", false,-1, 31,0);
    tracep->declBus(c+8,"rs1_id", false,-1, 31,0);
    tracep->declBus(c+9,"rs2_id", false,-1, 31,0);
    tracep->declBit(c+6,"jump_en_id", false,-1);
    tracep->declBus(c+5,"jump_target_o", false,-1, 31,0);
    tracep->declBit(c+12,"wreg_id", false,-1);
    tracep->declBus(c+13,"wd_id", false,-1, 4,0);
    tracep->declBus(c+31,"alu_op", false,-1, 15,0);
    tracep->declBus(c+17,"lw_data_to_ex", false,-1, 31,0);
    tracep->declBus(c+16,"lh_data_to_ex", false,-1, 31,0);
    tracep->declBus(c+18,"lhu_data_to_ex", false,-1, 31,0);
    tracep->declBus(c+19,"lb_data_to_ex", false,-1, 31,0);
    tracep->declBus(c+20,"lbu_data_to_ex", false,-1, 31,0);
    tracep->declBus(c+32,"regfile1_addr_o", false,-1, 4,0);
    tracep->declBus(c+33,"regfile2_addr_o", false,-1, 4,0);
    tracep->declBus(c+15,"link_id_o", false,-1, 31,0);
    tracep->declBit(c+21,"csr_en_id", false,-1);
    tracep->declBit(c+22,"csrrw_id", false,-1);
    tracep->declBit(c+23,"csrrs_id", false,-1);
    tracep->declBus(c+25,"csr_addr_id_o", false,-1, 11,0);
    tracep->declBit(c+24,"rs1_is_x0_o", false,-1);
    tracep->declBit(c+1,"ecall_id", false,-1);
    tracep->declBit(c+2,"mret_id", false,-1);
    tracep->declBit(c+166,"src2_is_imm", false,-1);
    tracep->declBit(c+58,"inst_addi", false,-1);
    tracep->declBit(c+59,"inst_auipc", false,-1);
    tracep->declBit(c+60,"inst_ebreak", false,-1);
    tracep->declBus(c+61,"op_6_0", false,-1, 6,0);
    tracep->declBus(c+62,"funct3_op_14_12", false,-1, 2,0);
    tracep->declBus(c+63,"op_25_31", false,-1, 6,0);
    tracep->declBus(c+13,"rd", false,-1, 4,0);
    tracep->declBus(c+167,"rd_id", false,-1, 31,0);
    tracep->declBus(c+32,"rs1", false,-1, 4,0);
    tracep->declBus(c+33,"rs2", false,-1, 4,0);
    tracep->declBus(c+25,"imm", false,-1, 11,0);
    tracep->declArray(c+64,"op_6_0_d", false,-1, 127,0);
    tracep->declArray(c+68,"op_25_31_d", false,-1, 127,0);
    tracep->declBus(c+72,"funct3_op_14_12_d", false,-1, 7,0);
    tracep->declBit(c+168,"I_addi_inst", false,-1);
    tracep->declBus(c+73,"imm_sext", false,-1, 31,0);
    tracep->declBus(c+74,"imm_31_12_shift", false,-1, 31,0);
    tracep->declBus(c+75,"imm_j_sext", false,-1, 31,0);
    tracep->declBus(c+76,"imm_31_12_imm", false,-1, 19,0);
    tracep->declBus(c+169,"imm_jalr", false,-1, 31,0);
    tracep->declBus(c+77,"imm_target_jalr", false,-1, 31,0);
    tracep->declBit(c+170,"src_auipc_imm", false,-1);
    tracep->declBit(c+78,"inst_lui", false,-1);
    tracep->declBit(c+79,"inst_jal", false,-1);
    tracep->declBus(c+5,"jump_target_id", false,-1, 31,0);
    tracep->declBit(c+6,"jump_en_d", false,-1);
    tracep->declBit(c+80,"inst_jalr", false,-1);
    tracep->declBit(c+81,"inst_add", false,-1);
    tracep->declBit(c+82,"inst_sb", false,-1);
    tracep->declBus(c+83,"sb_wmask", false,-1, 7,0);
    tracep->declBus(c+84,"sb_waddr", false,-1, 31,0);
    tracep->declBus(c+85,"sb_wdata", false,-1, 31,0);
    tracep->declBus(c+86,"sb_sext", false,-1, 31,0);
    tracep->declBit(c+87,"inst_sh", false,-1);
    tracep->declBus(c+86,"sh_sext", false,-1, 31,0);
    tracep->declBus(c+88,"sh_wmask", false,-1, 7,0);
    tracep->declBus(c+89,"sh_wdata", false,-1, 31,0);
    tracep->declBus(c+84,"sh_waddr", false,-1, 31,0);
    tracep->declBit(c+90,"inst_sw", false,-1);
    tracep->declBus(c+91,"wmask", false,-1, 7,0);
    tracep->declBus(c+86,"imm_sw_sext", false,-1, 31,0);
    tracep->declBus(c+84,"sw_waddr", false,-1, 31,0);
    tracep->declBus(c+11,"sw_wdata", false,-1, 31,0);
    tracep->declBit(c+36,"inst_lw", false,-1);
    tracep->declBus(c+73,"imm_lw_sext", false,-1, 31,0);
    tracep->declBus(c+92,"lw_addr", false,-1, 31,0);
    tracep->declBus(c+17,"lw_data", false,-1, 31,0);
    tracep->declBit(c+46,"inst_lh", false,-1);
    tracep->declBus(c+73,"imm_lh_sext", false,-1, 31,0);
    tracep->declBus(c+92,"lh_addr", false,-1, 31,0);
    tracep->declBus(c+93,"word_data", false,-1, 31,0);
    tracep->declBus(c+16,"lh_data", false,-1, 31,0);
    tracep->declBit(c+47,"inst_lhu", false,-1);
    tracep->declBus(c+18,"lhu_data", false,-1, 31,0);
    tracep->declBit(c+48,"inst_lb", false,-1);
    tracep->declBus(c+19,"lb_data", false,-1, 31,0);
    tracep->declBit(c+49,"inst_lbu", false,-1);
    tracep->declBus(c+20,"lbu_data", false,-1, 31,0);
    tracep->declBit(c+37,"inst_sub", false,-1);
    tracep->declBit(c+94,"inst_sltiu", false,-1);
    tracep->declBus(c+171,"sltiu_data", false,-1, 31,0);
    tracep->declBit(c+95,"inst_sltu", false,-1);
    tracep->declBit(c+96,"inst_beq", false,-1);
    tracep->declBus(c+97,"imm_beq_sext", false,-1, 31,0);
    tracep->declBit(c+98,"branch_taken", false,-1);
    tracep->declBit(c+99,"inst_bne", false,-1);
    tracep->declBit(c+100,"branch_taken_bne", false,-1);
    tracep->declBus(c+97,"imm_bne_sext", false,-1, 31,0);
    tracep->declBit(c+101,"inst_bge", false,-1);
    tracep->declBit(c+102,"branch_taken_bge", false,-1);
    tracep->declBus(c+97,"imm_bge_sext", false,-1, 31,0);
    tracep->declBit(c+103,"inst_bgeu", false,-1);
    tracep->declBit(c+104,"branch_taken_bgeu", false,-1);
    tracep->declBus(c+97,"imm_bgeu_sext", false,-1, 31,0);
    tracep->declBit(c+105,"inst_blt", false,-1);
    tracep->declBit(c+106,"branch_taken_blt", false,-1);
    tracep->declBus(c+97,"imm_blt_sext", false,-1, 31,0);
    tracep->declBit(c+107,"inst_bltu", false,-1);
    tracep->declBit(c+108,"branch_taken_bltu", false,-1);
    tracep->declBus(c+97,"imm_bltu_sext", false,-1, 31,0);
    tracep->declBit(c+109,"inst_srai", false,-1);
    tracep->declBus(c+110,"shamt", false,-1, 5,0);
    tracep->declBus(c+111,"shamt_ext", false,-1, 31,0);
    tracep->declBit(c+112,"inst_sra", false,-1);
    tracep->declBit(c+113,"inst_and", false,-1);
    tracep->declBit(c+114,"inst_andi", false,-1);
    tracep->declBit(c+115,"inst_xor", false,-1);
    tracep->declBit(c+116,"inst_xori", false,-1);
    tracep->declBit(c+117,"inst_or", false,-1);
    tracep->declBit(c+118,"inst_ori", false,-1);
    tracep->declBit(c+119,"inst_srl", false,-1);
    tracep->declBit(c+120,"inst_srli", false,-1);
    tracep->declBit(c+121,"inst_slt", false,-1);
    tracep->declBit(c+122,"inst_slti", false,-1);
    tracep->declBit(c+123,"inst_sll", false,-1);
    tracep->declBit(c+124,"inst_slli", false,-1);
    tracep->declBit(c+125,"inst_system", false,-1);
    tracep->declBit(c+22,"inst_csrrw", false,-1);
    tracep->declBit(c+23,"inst_csrrs", false,-1);
    tracep->declBus(c+25,"csr_addr_id", false,-1, 11,0);
    tracep->declBit(c+24,"rs1_is_x0_id", false,-1);
    tracep->declBit(c+1,"inst_ecall", false,-1);
    tracep->declBit(c+2,"inst_mret", false,-1);
    tracep->declBit(c+126,"rd_is_x0", false,-1);
    tracep->declBus(c+15,"link_id", false,-1, 31,0);
    tracep->pushNamePrefix("X_decoder_7_128 ");
    tracep->declBus(c+63,"in", false,-1, 6,0);
    tracep->declArray(c+68,"co", false,-1, 127,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_decoder_3_8 ");
    tracep->declBus(c+62,"in", false,-1, 2,0);
    tracep->declBus(c+72,"co", false,-1, 7,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_decoder_7_128 ");
    tracep->declBus(c+61,"in", false,-1, 6,0);
    tracep->declArray(c+64,"co", false,-1, 127,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("u_pc ");
    tracep->declBit(c+161,"clk", false,-1);
    tracep->declBit(c+162,"rst", false,-1);
    tracep->declBus(c+164,"addr_pc", false,-1, 31,0);
    tracep->declBit(c+4,"jump_en", false,-1);
    tracep->declBus(c+3,"jump_target", false,-1, 31,0);
    tracep->declBit(c+165,"we_pc", false,-1);
    tracep->declBus(c+127,"pc_i", false,-1, 31,0);
    tracep->declBit(c+128,"valid", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_regfile ");
    tracep->declBit(c+161,"clk", false,-1);
    tracep->declBus(c+32,"raddr1", false,-1, 4,0);
    tracep->declBus(c+10,"rdata1", false,-1, 31,0);
    tracep->declBus(c+33,"raddr2", false,-1, 4,0);
    tracep->declBus(c+11,"rdata2", false,-1, 31,0);
    tracep->declBit(c+12,"we", false,-1);
    tracep->declBus(c+14,"waddr", false,-1, 4,0);
    tracep->declBus(c+163,"wdata", false,-1, 31,0);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+129+i*1,"RX", true,(i+0), 31,0);
    }
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Vtop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_full_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_top_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->top__DOT__trap_req));
    bufp->fullBit(oldp+2,(vlSelf->top__DOT__ret_req));
    bufp->fullIData(oldp+3,(((IData)(vlSelf->top__DOT__trap_req)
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
                                              : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne)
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
    bufp->fullBit(oldp+4,(((IData)(vlSelf->top__DOT__trap_req) 
                           | (((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                               | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken) 
                                  | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne) 
                                     | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge) 
                                        | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu) 
                                           | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt) 
                                              | (IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu))))))) 
                              | (IData)(vlSelf->top__DOT__ret_req)))));
    bufp->fullIData(oldp+5,(((0x6fU == (0x7fU & vlSelf->top__DOT__IF_inst))
                              ? (vlSelf->top__DOT__u_pc__DOT__pc_i 
                                 + (((- (IData)((vlSelf->top__DOT__IF_inst 
                                                 >> 0x1fU))) 
                                     << 0x14U) | ((0xff000U 
                                                   & vlSelf->top__DOT__IF_inst) 
                                                  | ((0x800U 
                                                      & (vlSelf->top__DOT__IF_inst 
                                                         >> 9U)) 
                                                     | (0x7feU 
                                                        & (vlSelf->top__DOT__IF_inst 
                                                           >> 0x14U))))))
                              : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_jalr)
                                  ? (0xfffffffeU & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                  : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken)
                                      ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                      : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne)
                                          ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                          : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge)
                                              ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                              : ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu)
                                                  ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                  : 
                                                 ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt)
                                                   ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                   : 
                                                  ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu)
                                                    ? vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0
                                                    : 0U))))))))),32);
    bufp->fullBit(oldp+6,(((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                           | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken) 
                              | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne) 
                                 | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge) 
                                    | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu) 
                                       | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt) 
                                          | (IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu)))))))));
    bufp->fullIData(oldp+7,(vlSelf->top__DOT__IF_inst),32);
    bufp->fullIData(oldp+8,(vlSelf->top__DOT__rs1_id_o),32);
    bufp->fullIData(oldp+9,(vlSelf->top__DOT__rs2_id_o),32);
    bufp->fullIData(oldp+10,(vlSelf->top__DOT__regfile1_data_i),32);
    bufp->fullIData(oldp+11,(vlSelf->top__DOT__regfile2_data_i),32);
    bufp->fullBit(oldp+12,(vlSelf->top__DOT__wreg_id));
    bufp->fullCData(oldp+13,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+14,(((IData)(vlSelf->top__DOT__wreg_id)
                               ? (0x1fU & (vlSelf->top__DOT__IF_inst 
                                           >> 7U)) : 0U)),5);
    bufp->fullIData(oldp+15,(((IData)(4U) + vlSelf->top__DOT__u_pc__DOT__pc_i)),32);
    bufp->fullIData(oldp+16,(((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                               ? (((- (IData)((vlSelf->top__DOT__u_ID__DOT__word_data 
                                               >> 0x1fU))) 
                                   << 0x10U) | (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                >> 0x10U))
                               : (((- (IData)((1U & 
                                               (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                >> 0xfU)))) 
                                   << 0x10U) | (0xffffU 
                                                & vlSelf->top__DOT__u_ID__DOT__word_data)))),32);
    bufp->fullIData(oldp+17,(vlSelf->top__DOT__u_ID__DOT__lw_data),32);
    bufp->fullIData(oldp+18,(((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                               ? (vlSelf->top__DOT__u_ID__DOT__word_data 
                                  >> 0x10U) : (0xffffU 
                                               & vlSelf->top__DOT__u_ID__DOT__word_data))),32);
    bufp->fullIData(oldp+19,(((0U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                               ? (((- (IData)((1U & 
                                               (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                >> 7U)))) 
                                   << 8U) | (0xffU 
                                             & vlSelf->top__DOT__u_ID__DOT__word_data))
                               : ((1U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                   ? (((- (IData)((1U 
                                                   & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                      >> 0xfU)))) 
                                       << 8U) | (0xffU 
                                                 & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                    >> 8U)))
                                   : ((2U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                          >> 0x17U)))) 
                                           << 8U) | 
                                          (0xffU & 
                                           (vlSelf->top__DOT__u_ID__DOT__word_data 
                                            >> 0x10U)))
                                       : (((- (IData)(
                                                      (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                       >> 0x1fU))) 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_ID__DOT__word_data 
                                           >> 0x18U)))))),32);
    bufp->fullIData(oldp+20,(((0U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                               ? (0xffU & vlSelf->top__DOT__u_ID__DOT__word_data)
                               : ((1U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                   ? (0xffU & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                               >> 8U))
                                   : ((2U == (3U & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                       ? (0xffU & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                   >> 0x10U))
                                       : (vlSelf->top__DOT__u_ID__DOT__word_data 
                                          >> 0x18U))))),32);
    bufp->fullBit(oldp+21,(vlSelf->top__DOT__csr_en_id));
    bufp->fullBit(oldp+22,(vlSelf->top__DOT__csrrw_id));
    bufp->fullBit(oldp+23,(vlSelf->top__DOT__csrrs_id));
    bufp->fullBit(oldp+24,((0U == (0x1fU & (vlSelf->top__DOT__IF_inst 
                                            >> 0xfU)))));
    bufp->fullSData(oldp+25,((vlSelf->top__DOT__IF_inst 
                              >> 0x14U)),12);
    bufp->fullIData(oldp+26,(vlSelf->top__DOT__csr_mstatus),32);
    bufp->fullIData(oldp+27,(vlSelf->top__DOT__csr_mtvec),32);
    bufp->fullIData(oldp+28,(vlSelf->top__DOT__csr_mepc),32);
    bufp->fullIData(oldp+29,(vlSelf->top__DOT__csr_mcause),32);
    bufp->fullIData(oldp+30,(((0x300U == (vlSelf->top__DOT__IF_inst 
                                          >> 0x14U))
                               ? vlSelf->top__DOT__csr_mstatus
                               : ((0x305U == (vlSelf->top__DOT__IF_inst 
                                              >> 0x14U))
                                   ? vlSelf->top__DOT__csr_mtvec
                                   : ((0x341U == (vlSelf->top__DOT__IF_inst 
                                                  >> 0x14U))
                                       ? vlSelf->top__DOT__csr_mepc
                                       : ((0x342U == 
                                           (vlSelf->top__DOT__IF_inst 
                                            >> 0x14U))
                                           ? vlSelf->top__DOT__csr_mcause
                                           : 0U))))),32);
    bufp->fullSData(oldp+31,((((IData)(vlSelf->top__DOT__u_EX__DOT__lbu) 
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
    bufp->fullCData(oldp+32,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+33,((0x1fU & (vlSelf->top__DOT__IF_inst 
                                       >> 0x14U))),5);
    bufp->fullBit(oldp+34,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi) 
                            | ((0x17U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                               | ((0x37U == (0x7fU 
                                             & vlSelf->top__DOT__IF_inst)) 
                                  | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_add))))));
    bufp->fullBit(oldp+35,(vlSelf->top__DOT__u_EX__DOT__jal));
    bufp->fullBit(oldp+36,(vlSelf->top__DOT__u_EX__DOT__lw));
    bufp->fullBit(oldp+37,(vlSelf->top__DOT__u_EX__DOT__sub));
    bufp->fullBit(oldp+38,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltu))));
    bufp->fullBit(oldp+39,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sra))));
    bufp->fullBit(oldp+40,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_and) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi))));
    bufp->fullBit(oldp+41,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_or) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori))));
    bufp->fullBit(oldp+42,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xor) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori))));
    bufp->fullBit(oldp+43,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sll) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli))));
    bufp->fullBit(oldp+44,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srl) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli))));
    bufp->fullBit(oldp+45,(((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slt) 
                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti))));
    bufp->fullBit(oldp+46,(vlSelf->top__DOT__u_EX__DOT__lh));
    bufp->fullBit(oldp+47,(vlSelf->top__DOT__u_EX__DOT__lhu));
    bufp->fullBit(oldp+48,(vlSelf->top__DOT__u_EX__DOT__lb));
    bufp->fullBit(oldp+49,(vlSelf->top__DOT__u_EX__DOT__lbu));
    bufp->fullIData(oldp+50,((vlSelf->top__DOT__rs1_id_o 
                              & vlSelf->top__DOT__rs2_id_o)),32);
    bufp->fullIData(oldp+51,((vlSelf->top__DOT__rs1_id_o 
                              | vlSelf->top__DOT__rs2_id_o)),32);
    bufp->fullIData(oldp+52,((vlSelf->top__DOT__rs1_id_o 
                              ^ vlSelf->top__DOT__rs2_id_o)),32);
    bufp->fullIData(oldp+53,((vlSelf->top__DOT__rs1_id_o 
                              << (0x1fU & vlSelf->top__DOT__rs2_id_o))),32);
    bufp->fullIData(oldp+54,((vlSelf->top__DOT__rs1_id_o 
                              >> (0x1fU & vlSelf->top__DOT__rs2_id_o))),32);
    bufp->fullIData(oldp+55,(VL_SHIFTRS_III(32,32,5, vlSelf->top__DOT__rs1_id_o, 
                                            (0x1fU 
                                             & vlSelf->top__DOT__rs2_id_o))),32);
    bufp->fullIData(oldp+56,(((vlSelf->top__DOT__rs1_id_o 
                               < vlSelf->top__DOT__rs2_id_o)
                               ? 1U : 0U)),32);
    bufp->fullIData(oldp+57,((VL_LTS_III(32, vlSelf->top__DOT__rs1_id_o, vlSelf->top__DOT__rs2_id_o)
                               ? 1U : 0U)),32);
    bufp->fullBit(oldp+58,(vlSelf->top__DOT__u_ID__DOT__inst_addi));
    bufp->fullBit(oldp+59,((0x17U == (0x7fU & vlSelf->top__DOT__IF_inst))));
    bufp->fullBit(oldp+60,((0x100073U == vlSelf->top__DOT__IF_inst)));
    bufp->fullCData(oldp+61,((0x7fU & vlSelf->top__DOT__IF_inst)),7);
    bufp->fullCData(oldp+62,((7U & (vlSelf->top__DOT__IF_inst 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+63,((vlSelf->top__DOT__IF_inst 
                              >> 0x19U)),7);
    bufp->fullWData(oldp+64,(vlSelf->top__DOT__u_ID__DOT__op_6_0_d),128);
    bufp->fullWData(oldp+68,(vlSelf->top__DOT__u_ID__DOT__op_25_31_d),128);
    bufp->fullCData(oldp+72,((((7U == (7U & (vlSelf->top__DOT__IF_inst 
                                             >> 0xcU))) 
                               << 7U) | (((6U == (7U 
                                                  & (vlSelf->top__DOT__IF_inst 
                                                     >> 0xcU))) 
                                          << 6U) | 
                                         (((5U == (7U 
                                                   & (vlSelf->top__DOT__IF_inst 
                                                      >> 0xcU))) 
                                           << 5U) | 
                                          (((4U == 
                                             (7U & 
                                              (vlSelf->top__DOT__IF_inst 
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
    bufp->fullIData(oldp+73,(vlSelf->top__DOT__u_ID__DOT__imm_sext),32);
    bufp->fullIData(oldp+74,((0xfffff000U & vlSelf->top__DOT__IF_inst)),32);
    bufp->fullIData(oldp+75,((((- (IData)((vlSelf->top__DOT__IF_inst 
                                           >> 0x1fU))) 
                               << 0x14U) | ((0xff000U 
                                             & vlSelf->top__DOT__IF_inst) 
                                            | ((0x800U 
                                                & (vlSelf->top__DOT__IF_inst 
                                                   >> 9U)) 
                                               | (0x7feU 
                                                  & (vlSelf->top__DOT__IF_inst 
                                                     >> 0x14U)))))),32);
    bufp->fullIData(oldp+76,((vlSelf->top__DOT__IF_inst 
                              >> 0xcU)),20);
    bufp->fullIData(oldp+77,((0xfffffffeU & vlSelf->top__DOT__u_ID__DOT__lw_addr)),32);
    bufp->fullBit(oldp+78,((0x37U == (0x7fU & vlSelf->top__DOT__IF_inst))));
    bufp->fullBit(oldp+79,((0x6fU == (0x7fU & vlSelf->top__DOT__IF_inst))));
    bufp->fullBit(oldp+80,(vlSelf->top__DOT__u_ID__DOT__inst_jalr));
    bufp->fullBit(oldp+81,(vlSelf->top__DOT__u_ID__DOT__inst_add));
    bufp->fullBit(oldp+82,((IData)((0x23U == (0x707fU 
                                              & vlSelf->top__DOT__IF_inst)))));
    bufp->fullCData(oldp+83,(((IData)((0x23U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))
                               ? (0xffU & ((IData)(1U) 
                                           << (3U & vlSelf->top__DOT__u_ID__DOT__sb_waddr)))
                               : 0U)),8);
    bufp->fullIData(oldp+84,(vlSelf->top__DOT__u_ID__DOT__sb_waddr),32);
    bufp->fullIData(oldp+85,(((0x1fU >= (0x18U & (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                                  << 3U)))
                               ? (((0U == (0x1fU & 
                                           (vlSelf->top__DOT__IF_inst 
                                            >> 0x14U)))
                                    ? 0U : (0xffU & 
                                            vlSelf->top__DOT__u_regfile__DOT__RX
                                            [(0x1fU 
                                              & (vlSelf->top__DOT__IF_inst 
                                                 >> 0x14U))])) 
                                  << (0x18U & (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                               << 3U)))
                               : 0U)),32);
    bufp->fullIData(oldp+86,((((- (IData)((vlSelf->top__DOT__IF_inst 
                                           >> 0x1fU))) 
                               << 0xcU) | ((0xfe0U 
                                            & (vlSelf->top__DOT__IF_inst 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSelf->top__DOT__IF_inst 
                                                 >> 7U))))),32);
    bufp->fullBit(oldp+87,((IData)((0x1023U == (0x707fU 
                                                & vlSelf->top__DOT__IF_inst)))));
    bufp->fullCData(oldp+88,(((IData)((0x1023U == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)))
                               ? ((2U & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                                   ? 0xcU : 3U) : 0U)),8);
    bufp->fullIData(oldp+89,(((2U & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                               ? (vlSelf->top__DOT__regfile2_data_i 
                                  << 0x10U) : vlSelf->top__DOT__regfile2_data_i)),32);
    bufp->fullBit(oldp+90,((IData)((0x2023U == (0x707fU 
                                                & vlSelf->top__DOT__IF_inst)))));
    bufp->fullCData(oldp+91,(((IData)((0x2023U == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)))
                               ? 0xfU : 0U)),8);
    bufp->fullIData(oldp+92,(vlSelf->top__DOT__u_ID__DOT__lw_addr),32);
    bufp->fullIData(oldp+93,(vlSelf->top__DOT__u_ID__DOT__word_data),32);
    bufp->fullBit(oldp+94,(vlSelf->top__DOT__u_ID__DOT__inst_sltiu));
    bufp->fullBit(oldp+95,(vlSelf->top__DOT__u_ID__DOT__inst_sltu));
    bufp->fullBit(oldp+96,((IData)((0x63U == (0x707fU 
                                              & vlSelf->top__DOT__IF_inst)))));
    bufp->fullIData(oldp+97,((((- (IData)((vlSelf->top__DOT__IF_inst 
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
    bufp->fullBit(oldp+98,(vlSelf->top__DOT__u_ID__DOT__branch_taken));
    bufp->fullBit(oldp+99,((IData)((0x1063U == (0x707fU 
                                                & vlSelf->top__DOT__IF_inst)))));
    bufp->fullBit(oldp+100,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne));
    bufp->fullBit(oldp+101,((IData)((0x5063U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
    bufp->fullBit(oldp+102,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge));
    bufp->fullBit(oldp+103,((IData)((0x7063U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
    bufp->fullBit(oldp+104,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu));
    bufp->fullBit(oldp+105,((IData)((0x4063U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
    bufp->fullBit(oldp+106,(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt));
    bufp->fullBit(oldp+107,((IData)((0x6063U == (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)))));
    bufp->fullBit(oldp+108,(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu));
    bufp->fullBit(oldp+109,(vlSelf->top__DOT__u_ID__DOT__inst_srai));
    bufp->fullCData(oldp+110,((0x3fU & (vlSelf->top__DOT__IF_inst 
                                        >> 0x14U))),6);
    bufp->fullIData(oldp+111,((0x3fU & (vlSelf->top__DOT__IF_inst 
                                        >> 0x14U))),32);
    bufp->fullBit(oldp+112,(vlSelf->top__DOT__u_ID__DOT__inst_sra));
    bufp->fullBit(oldp+113,(vlSelf->top__DOT__u_ID__DOT__inst_and));
    bufp->fullBit(oldp+114,(vlSelf->top__DOT__u_ID__DOT__inst_andi));
    bufp->fullBit(oldp+115,(vlSelf->top__DOT__u_ID__DOT__inst_xor));
    bufp->fullBit(oldp+116,(vlSelf->top__DOT__u_ID__DOT__inst_xori));
    bufp->fullBit(oldp+117,(vlSelf->top__DOT__u_ID__DOT__inst_or));
    bufp->fullBit(oldp+118,(vlSelf->top__DOT__u_ID__DOT__inst_ori));
    bufp->fullBit(oldp+119,(vlSelf->top__DOT__u_ID__DOT__inst_srl));
    bufp->fullBit(oldp+120,(vlSelf->top__DOT__u_ID__DOT__inst_srli));
    bufp->fullBit(oldp+121,(vlSelf->top__DOT__u_ID__DOT__inst_slt));
    bufp->fullBit(oldp+122,(vlSelf->top__DOT__u_ID__DOT__inst_slti));
    bufp->fullBit(oldp+123,(vlSelf->top__DOT__u_ID__DOT__inst_sll));
    bufp->fullBit(oldp+124,(vlSelf->top__DOT__u_ID__DOT__inst_slli));
    bufp->fullBit(oldp+125,((0x73U == (0x7fU & vlSelf->top__DOT__IF_inst))));
    bufp->fullBit(oldp+126,((0U == (0x1fU & (vlSelf->top__DOT__IF_inst 
                                             >> 7U)))));
    bufp->fullIData(oldp+127,(vlSelf->top__DOT__u_pc__DOT__pc_i),32);
    bufp->fullBit(oldp+128,(vlSelf->top__DOT__u_pc__DOT__valid));
    bufp->fullIData(oldp+129,(vlSelf->top__DOT__u_regfile__DOT__RX[0]),32);
    bufp->fullIData(oldp+130,(vlSelf->top__DOT__u_regfile__DOT__RX[1]),32);
    bufp->fullIData(oldp+131,(vlSelf->top__DOT__u_regfile__DOT__RX[2]),32);
    bufp->fullIData(oldp+132,(vlSelf->top__DOT__u_regfile__DOT__RX[3]),32);
    bufp->fullIData(oldp+133,(vlSelf->top__DOT__u_regfile__DOT__RX[4]),32);
    bufp->fullIData(oldp+134,(vlSelf->top__DOT__u_regfile__DOT__RX[5]),32);
    bufp->fullIData(oldp+135,(vlSelf->top__DOT__u_regfile__DOT__RX[6]),32);
    bufp->fullIData(oldp+136,(vlSelf->top__DOT__u_regfile__DOT__RX[7]),32);
    bufp->fullIData(oldp+137,(vlSelf->top__DOT__u_regfile__DOT__RX[8]),32);
    bufp->fullIData(oldp+138,(vlSelf->top__DOT__u_regfile__DOT__RX[9]),32);
    bufp->fullIData(oldp+139,(vlSelf->top__DOT__u_regfile__DOT__RX[10]),32);
    bufp->fullIData(oldp+140,(vlSelf->top__DOT__u_regfile__DOT__RX[11]),32);
    bufp->fullIData(oldp+141,(vlSelf->top__DOT__u_regfile__DOT__RX[12]),32);
    bufp->fullIData(oldp+142,(vlSelf->top__DOT__u_regfile__DOT__RX[13]),32);
    bufp->fullIData(oldp+143,(vlSelf->top__DOT__u_regfile__DOT__RX[14]),32);
    bufp->fullIData(oldp+144,(vlSelf->top__DOT__u_regfile__DOT__RX[15]),32);
    bufp->fullIData(oldp+145,(vlSelf->top__DOT__u_regfile__DOT__RX[16]),32);
    bufp->fullIData(oldp+146,(vlSelf->top__DOT__u_regfile__DOT__RX[17]),32);
    bufp->fullIData(oldp+147,(vlSelf->top__DOT__u_regfile__DOT__RX[18]),32);
    bufp->fullIData(oldp+148,(vlSelf->top__DOT__u_regfile__DOT__RX[19]),32);
    bufp->fullIData(oldp+149,(vlSelf->top__DOT__u_regfile__DOT__RX[20]),32);
    bufp->fullIData(oldp+150,(vlSelf->top__DOT__u_regfile__DOT__RX[21]),32);
    bufp->fullIData(oldp+151,(vlSelf->top__DOT__u_regfile__DOT__RX[22]),32);
    bufp->fullIData(oldp+152,(vlSelf->top__DOT__u_regfile__DOT__RX[23]),32);
    bufp->fullIData(oldp+153,(vlSelf->top__DOT__u_regfile__DOT__RX[24]),32);
    bufp->fullIData(oldp+154,(vlSelf->top__DOT__u_regfile__DOT__RX[25]),32);
    bufp->fullIData(oldp+155,(vlSelf->top__DOT__u_regfile__DOT__RX[26]),32);
    bufp->fullIData(oldp+156,(vlSelf->top__DOT__u_regfile__DOT__RX[27]),32);
    bufp->fullIData(oldp+157,(vlSelf->top__DOT__u_regfile__DOT__RX[28]),32);
    bufp->fullIData(oldp+158,(vlSelf->top__DOT__u_regfile__DOT__RX[29]),32);
    bufp->fullIData(oldp+159,(vlSelf->top__DOT__u_regfile__DOT__RX[30]),32);
    bufp->fullIData(oldp+160,(vlSelf->top__DOT__u_regfile__DOT__RX[31]),32);
    bufp->fullBit(oldp+161,(vlSelf->clk));
    bufp->fullBit(oldp+162,(vlSelf->rst));
    bufp->fullIData(oldp+163,(vlSelf->data_wdata),32);
    bufp->fullIData(oldp+164,(vlSelf->rom_pc),32);
    bufp->fullBit(oldp+165,(vlSelf->ce_id));
    bufp->fullBit(oldp+166,(vlSelf->top__DOT__u_ID__DOT__src2_is_imm));
    bufp->fullIData(oldp+167,(vlSelf->top__DOT__u_ID__DOT__rd_id),32);
    bufp->fullBit(oldp+168,(vlSelf->top__DOT__u_ID__DOT__I_addi_inst));
    bufp->fullIData(oldp+169,(vlSelf->top__DOT__u_ID__DOT__imm_jalr),32);
    bufp->fullBit(oldp+170,(vlSelf->top__DOT__u_ID__DOT__src_auipc_imm));
    bufp->fullIData(oldp+171,(vlSelf->top__DOT__u_ID__DOT__sltiu_data),32);
}
