// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

void Vtop___024root____Vdpiexp_top__DOT__u_pc__DOT__get_pc_TOP(Vtop__Syms* __restrict vlSymsp, IData/*31:0*/ &get_pc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiexp_top__DOT__u_pc__DOT__get_pc_TOP\n"); );
    // Init
    // Body
    get_pc__Vfuncrtn = vlSymsp->TOP.top__DOT__u_pc__DOT__pc_i;
}

void Vtop___024root____Vdpiexp_top__DOT__u_regfile__DOT__gpr_TOP(Vtop__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &gpr__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____Vdpiexp_top__DOT__u_regfile__DOT__gpr_TOP\n"); );
    // Init
    // Body
    gpr__Vfuncrtn = vlSymsp->TOP.top__DOT__u_regfile__DOT__RX
        [(0x1fU & index)];
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtop___024unit____Vdpiimwrap_exit_erbreak_TOP____024unit();
void Vtop___024unit____Vdpiimwrap_pmem_read_TOP____024unit(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ raddr, IData/*31:0*/ &pmem_read__Vfuncrtn);
void Vtop___024unit____Vdpiimwrap_pmem_write_TOP____024unit(IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ wmask);

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__top__DOT__csr_mcause;
    __Vdly__top__DOT__csr_mcause = 0;
    IData/*31:0*/ __Vdly__top__DOT__csr_mepc;
    __Vdly__top__DOT__csr_mepc = 0;
    IData/*31:0*/ __Vdly__top__DOT__csr_mtvec;
    __Vdly__top__DOT__csr_mtvec = 0;
    IData/*31:0*/ __Vdly__top__DOT__csr_mstatus;
    __Vdly__top__DOT__csr_mstatus = 0;
    CData/*4:0*/ __Vdlyvdim0__top__DOT__u_regfile__DOT__RX__v0;
    __Vdlyvdim0__top__DOT__u_regfile__DOT__RX__v0 = 0;
    IData/*31:0*/ __Vdlyvval__top__DOT__u_regfile__DOT__RX__v0;
    __Vdlyvval__top__DOT__u_regfile__DOT__RX__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__u_regfile__DOT__RX__v0;
    __Vdlyvset__top__DOT__u_regfile__DOT__RX__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_hcd25f22d__0;
    VlWide<3>/*95:0*/ __Vtemp_hb5980373__0;
    VlWide<3>/*95:0*/ __Vtemp_h7a7232b7__0;
    VlWide<3>/*95:0*/ __Vtemp_hb6cb785c__0;
    VlWide<4>/*127:0*/ __Vtemp_hfd4382e5__0;
    VlWide<4>/*127:0*/ __Vtemp_hf1b68f0b__0;
    VlWide<4>/*127:0*/ __Vtemp_h82b77c59__0;
    VlWide<3>/*95:0*/ __Vtemp_h737bea69__0;
    VlWide<3>/*95:0*/ __Vtemp_h4caed5aa__0;
    VlWide<3>/*95:0*/ __Vtemp_h51e427d0__0;
    VlWide<3>/*95:0*/ __Vtemp_h87ca642f__0;
    VlWide<4>/*127:0*/ __Vtemp_hec01c41e__0;
    VlWide<4>/*127:0*/ __Vtemp_hdf8eb1ba__0;
    VlWide<4>/*127:0*/ __Vtemp_hcba90c8d__0;
    // Body
    if ((0x100073U == vlSelf->top__DOT__IF_inst)) {
        Vtop___024unit____Vdpiimwrap_exit_erbreak_TOP____024unit();
    }
    __Vdly__top__DOT__csr_mtvec = vlSelf->top__DOT__csr_mtvec;
    __Vdly__top__DOT__csr_mcause = vlSelf->top__DOT__csr_mcause;
    __Vdly__top__DOT__csr_mstatus = vlSelf->top__DOT__csr_mstatus;
    __Vdlyvset__top__DOT__u_regfile__DOT__RX__v0 = 0U;
    __Vdly__top__DOT__csr_mepc = vlSelf->top__DOT__csr_mepc;
    if (vlSelf->rst) {
        __Vdly__top__DOT__csr_mtvec = 0U;
        __Vdly__top__DOT__csr_mcause = 0U;
        __Vdly__top__DOT__csr_mstatus = 0U;
        __Vdly__top__DOT__csr_mepc = 0U;
        vlSelf->top__DOT__u_pc__DOT__pc_i = 0x80000000U;
    } else {
        if (((IData)(vlSelf->top__DOT__csr_en_id) & (IData)(vlSelf->top__DOT__csrrw_id))) {
            if ((0x300U != (vlSelf->top__DOT__IF_inst 
                            >> 0x14U))) {
                if ((0x305U == (vlSelf->top__DOT__IF_inst 
                                >> 0x14U))) {
                    __Vdly__top__DOT__csr_mtvec = vlSelf->top__DOT__regfile1_data_i;
                }
                if ((0x305U != (vlSelf->top__DOT__IF_inst 
                                >> 0x14U))) {
                    if ((0x341U != (vlSelf->top__DOT__IF_inst 
                                    >> 0x14U))) {
                        if ((0x342U == (vlSelf->top__DOT__IF_inst 
                                        >> 0x14U))) {
                            __Vdly__top__DOT__csr_mcause 
                                = vlSelf->top__DOT__regfile1_data_i;
                        }
                    }
                    if ((0x341U == (vlSelf->top__DOT__IF_inst 
                                    >> 0x14U))) {
                        __Vdly__top__DOT__csr_mepc 
                            = vlSelf->top__DOT__regfile1_data_i;
                    }
                }
            }
            if ((0x300U == (vlSelf->top__DOT__IF_inst 
                            >> 0x14U))) {
                __Vdly__top__DOT__csr_mstatus = vlSelf->top__DOT__regfile1_data_i;
            }
        }
        if ((((IData)(vlSelf->top__DOT__csr_en_id) 
              & (IData)(vlSelf->top__DOT__csrrs_id)) 
             & (0U != (0x1fU & (vlSelf->top__DOT__IF_inst 
                                >> 0xfU))))) {
            if ((0x300U != (vlSelf->top__DOT__IF_inst 
                            >> 0x14U))) {
                if ((0x305U == (vlSelf->top__DOT__IF_inst 
                                >> 0x14U))) {
                    __Vdly__top__DOT__csr_mtvec = (vlSelf->top__DOT__csr_mtvec 
                                                   | vlSelf->top__DOT__regfile1_data_i);
                }
                if ((0x305U != (vlSelf->top__DOT__IF_inst 
                                >> 0x14U))) {
                    if ((0x341U != (vlSelf->top__DOT__IF_inst 
                                    >> 0x14U))) {
                        if ((0x342U == (vlSelf->top__DOT__IF_inst 
                                        >> 0x14U))) {
                            __Vdly__top__DOT__csr_mcause 
                                = (vlSelf->top__DOT__csr_mcause 
                                   | vlSelf->top__DOT__regfile1_data_i);
                        }
                    }
                    if ((0x341U == (vlSelf->top__DOT__IF_inst 
                                    >> 0x14U))) {
                        __Vdly__top__DOT__csr_mepc 
                            = (vlSelf->top__DOT__csr_mepc 
                               | vlSelf->top__DOT__regfile1_data_i);
                    }
                }
            }
            if ((0x300U == (vlSelf->top__DOT__IF_inst 
                            >> 0x14U))) {
                __Vdly__top__DOT__csr_mstatus = (vlSelf->top__DOT__csr_mstatus 
                                                 | vlSelf->top__DOT__regfile1_data_i);
            }
        }
        if (vlSelf->top__DOT__trap_req) {
            __Vdly__top__DOT__csr_mcause = 0xbU;
            __Vdly__top__DOT__csr_mstatus = ((0xffffff7fU 
                                              & __Vdly__top__DOT__csr_mstatus) 
                                             | (0x80U 
                                                & (vlSelf->top__DOT__csr_mstatus 
                                                   << 4U)));
            __Vdly__top__DOT__csr_mstatus = (0xfffffff7U 
                                             & __Vdly__top__DOT__csr_mstatus);
            __Vdly__top__DOT__csr_mstatus = (0x1800U 
                                             | __Vdly__top__DOT__csr_mstatus);
            __Vdly__top__DOT__csr_mepc = vlSelf->rom_pc;
        }
        if (vlSelf->top__DOT__ret_req) {
            __Vdly__top__DOT__csr_mstatus = ((0xfffffff7U 
                                              & __Vdly__top__DOT__csr_mstatus) 
                                             | (8U 
                                                & (vlSelf->top__DOT__csr_mstatus 
                                                   >> 4U)));
            __Vdly__top__DOT__csr_mstatus = (0x80U 
                                             | __Vdly__top__DOT__csr_mstatus);
            __Vdly__top__DOT__csr_mstatus = (0xffffe7ffU 
                                             & __Vdly__top__DOT__csr_mstatus);
        }
        vlSelf->top__DOT__u_pc__DOT__pc_i = (((IData)(vlSelf->top__DOT__trap_req) 
                                              | (((IData)(vlSelf->top__DOT__u_EX__DOT__jal) 
                                                  | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken) 
                                                     | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bne) 
                                                        | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bge) 
                                                           | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu) 
                                                              | ((IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_blt) 
                                                                 | (IData)(vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu))))))) 
                                                 | (IData)(vlSelf->top__DOT__ret_req)))
                                              ? ((IData)(vlSelf->top__DOT__trap_req)
                                                  ? vlSelf->top__DOT__csr_mtvec
                                                  : 
                                                 ((IData)(vlSelf->top__DOT__ret_req)
                                                   ? vlSelf->top__DOT__csr_mepc
                                                   : vlSelf->top__DOT__jump_target_o))
                                              : ((IData)(4U) 
                                                 + vlSelf->top__DOT__u_pc__DOT__pc_i));
    }
    if (vlSelf->top__DOT__wreg_id) {
        __Vdlyvval__top__DOT__u_regfile__DOT__RX__v0 
            = vlSelf->data_wdata;
        __Vdlyvset__top__DOT__u_regfile__DOT__RX__v0 = 1U;
        __Vdlyvdim0__top__DOT__u_regfile__DOT__RX__v0 
            = ((IData)(vlSelf->top__DOT__wreg_id) ? 
               (0x1fU & (vlSelf->top__DOT__IF_inst 
                         >> 7U)) : 0U);
    }
    vlSelf->top__DOT__u_pc__DOT__valid = (1U & (~ (IData)(vlSelf->rst)));
    vlSelf->top__DOT__csr_mcause = __Vdly__top__DOT__csr_mcause;
    vlSelf->top__DOT__csr_mstatus = __Vdly__top__DOT__csr_mstatus;
    if (__Vdlyvset__top__DOT__u_regfile__DOT__RX__v0) {
        vlSelf->top__DOT__u_regfile__DOT__RX[__Vdlyvdim0__top__DOT__u_regfile__DOT__RX__v0] 
            = __Vdlyvval__top__DOT__u_regfile__DOT__RX__v0;
    }
    vlSelf->top__DOT__csr_mtvec = __Vdly__top__DOT__csr_mtvec;
    vlSelf->top__DOT__csr_mepc = __Vdly__top__DOT__csr_mepc;
    vlSelf->rom_pc = vlSelf->top__DOT__u_pc__DOT__pc_i;
    vlSelf->ce_id = vlSelf->top__DOT__u_pc__DOT__valid;
    Vtop___024unit____Vdpiimwrap_pmem_read_TOP____024unit(
                                                          (&(vlSymsp->__Vscope_top)), 
                                                          "/home/ding/ysyx-workbench/npc/vsrc/top.sv", 0x3dU, vlSelf->rom_pc, vlSelf->__Vfunc_pmem_read__0__Vfuncout);
    vlSelf->top__DOT__IF_inst = vlSelf->__Vfunc_pmem_read__0__Vfuncout;
    __Vtemp_hcd25f22d__0[0U] = (IData)((((QData)((IData)(
                                                         (0x3fU 
                                                          == 
                                                          (0x7fU 
                                                           & vlSelf->top__DOT__IF_inst)))) 
                                         << 0x3fU) 
                                        | (((QData)((IData)(
                                                            (0x3eU 
                                                             == 
                                                             (0x7fU 
                                                              & vlSelf->top__DOT__IF_inst)))) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(
                                                               (0x3dU 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSelf->top__DOT__IF_inst)))) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(
                                                                  (0x3cU 
                                                                   == 
                                                                   (0x7fU 
                                                                    & vlSelf->top__DOT__IF_inst)))) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(
                                                                     (0x3bU 
                                                                      == 
                                                                      (0x7fU 
                                                                       & vlSelf->top__DOT__IF_inst)))) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(
                                                                        (0x3aU 
                                                                         == 
                                                                         (0x7fU 
                                                                          & vlSelf->top__DOT__IF_inst)))) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(
                                                                           (0x39U 
                                                                            == 
                                                                            (0x7fU 
                                                                             & vlSelf->top__DOT__IF_inst)))) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(
                                                                              (0x38U 
                                                                               == 
                                                                               (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(
                                                                                (0x36U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(
                                                                                (0x35U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(
                                                                                (0x34U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(
                                                                                (0x33U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(
                                                                                (0x32U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(
                                                                                (0x31U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0x30U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0x2fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2eU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2dU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2cU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2bU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2aU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0x29U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0x28U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0x27U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0x26U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0x25U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0x24U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0x22U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0x21U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0x20U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((0x1fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1fU) 
                                                                                | (((0x1eU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1eU) 
                                                                                | (((0x1dU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1dU) 
                                                                                | (((0x1cU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1cU) 
                                                                                | (((0x1bU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1bU) 
                                                                                | (((0x1aU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1aU) 
                                                                                | (((0x19U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x19U) 
                                                                                | (((0x18U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x18U) 
                                                                                | (((0x17U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x17U) 
                                                                                | (((0x16U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x16U) 
                                                                                | (((0x15U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x15U) 
                                                                                | (((0x14U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x14U) 
                                                                                | (((0x13U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x13U) 
                                                                                | (((0x12U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x12U) 
                                                                                | (((0x11U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x11U) 
                                                                                | (((0x10U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x10U) 
                                                                                | (((0xfU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xfU) 
                                                                                | (((0xeU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xeU) 
                                                                                | (((0xdU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xdU) 
                                                                                | (((0xcU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xcU) 
                                                                                | (((0xbU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xbU) 
                                                                                | (((0xaU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xaU) 
                                                                                | (((9U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 9U) 
                                                                                | (((8U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 8U) 
                                                                                | (((7U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 7U) 
                                                                                | (((6U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 6U) 
                                                                                | (((5U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 5U) 
                                                                                | (((4U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 4U) 
                                                                                | (((3U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 3U) 
                                                                                | (((2U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 2U) 
                                                                                | (((1U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_hcd25f22d__0[1U] = (IData)(((((QData)((IData)(
                                                          (0x3fU 
                                                           == 
                                                           (0x7fU 
                                                            & vlSelf->top__DOT__IF_inst)))) 
                                          << 0x3fU) 
                                         | (((QData)((IData)(
                                                             (0x3eU 
                                                              == 
                                                              (0x7fU 
                                                               & vlSelf->top__DOT__IF_inst)))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (0x3dU 
                                                                 == 
                                                                 (0x7fU 
                                                                  & vlSelf->top__DOT__IF_inst)))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   (0x3cU 
                                                                    == 
                                                                    (0x7fU 
                                                                     & vlSelf->top__DOT__IF_inst)))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      (0x3bU 
                                                                       == 
                                                                       (0x7fU 
                                                                        & vlSelf->top__DOT__IF_inst)))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         (0x3aU 
                                                                          == 
                                                                          (0x7fU 
                                                                           & vlSelf->top__DOT__IF_inst)))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            (0x39U 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSelf->top__DOT__IF_inst)))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               (0x38U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (0x36U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                (0x35U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                (0x34U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                (0x33U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                (0x32U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                (0x31U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0x30U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0x2fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2eU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2dU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2cU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2bU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2aU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0x29U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0x28U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0x27U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0x26U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0x25U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0x24U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0x23U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0x22U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0x21U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0x20U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((0x1fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1fU) 
                                                                                | (((0x1eU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1eU) 
                                                                                | (((0x1dU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1dU) 
                                                                                | (((0x1cU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1cU) 
                                                                                | (((0x1bU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1bU) 
                                                                                | (((0x1aU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x1aU) 
                                                                                | (((0x19U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x19U) 
                                                                                | (((0x18U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x18U) 
                                                                                | (((0x17U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x17U) 
                                                                                | (((0x16U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x16U) 
                                                                                | (((0x15U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x15U) 
                                                                                | (((0x14U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x14U) 
                                                                                | (((0x13U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x13U) 
                                                                                | (((0x12U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x12U) 
                                                                                | (((0x11U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x11U) 
                                                                                | (((0x10U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0x10U) 
                                                                                | (((0xfU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xfU) 
                                                                                | (((0xeU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xeU) 
                                                                                | (((0xdU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xdU) 
                                                                                | (((0xcU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xcU) 
                                                                                | (((0xbU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xbU) 
                                                                                | (((0xaU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 0xaU) 
                                                                                | (((9U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 9U) 
                                                                                | (((8U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 8U) 
                                                                                | (((7U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 7U) 
                                                                                | (((6U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 6U) 
                                                                                | (((5U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 5U) 
                                                                                | (((4U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 4U) 
                                                                                | (((3U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 3U) 
                                                                                | (((2U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 2U) 
                                                                                | (((1U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                                        >> 0x20U));
    __Vtemp_hb5980373__0[2U] = (((0x48U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 8U) | (((0x47U 
                                             == (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                            << 7U) 
                                           | (((0x46U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 6U) 
                                              | (((0x45U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 5U) 
                                                 | (((0x44U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 4U) 
                                                    | (((0x43U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 3U) 
                                                       | (((0x42U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 2U) 
                                                          | (((0x41U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 1U) 
                                                             | (0x40U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSelf->top__DOT__IF_inst))))))))));
    __Vtemp_h7a7232b7__0[2U] = (((0x50U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 0x10U) | (((0x4fU 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 0xfU) 
                                              | (((0x4eU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0xeU) 
                                                 | (((0x4dU 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0xdU) 
                                                    | (((0x4cU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0xcU) 
                                                       | (((0x4bU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0xbU) 
                                                          | (((0x4aU 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0xaU) 
                                                             | (((0x49U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 9U) 
                                                                | __Vtemp_hb5980373__0[2U]))))))));
    __Vtemp_hb6cb785c__0[2U] = (((0x58U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 0x18U) | (((0x57U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 0x17U) 
                                              | (((0x56U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0x16U) 
                                                 | (((0x55U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0x15U) 
                                                    | (((0x54U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0x14U) 
                                                       | (((0x53U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0x13U) 
                                                          | (((0x52U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0x12U) 
                                                             | (((0x51U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 0x11U) 
                                                                | __Vtemp_h7a7232b7__0[2U]))))))));
    __Vtemp_hfd4382e5__0[3U] = (((0x68U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 8U) | (((0x67U 
                                             == (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                            << 7U) 
                                           | (((0x66U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 6U) 
                                              | (((0x65U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 5U) 
                                                 | (((0x64U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 4U) 
                                                    | (((0x63U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 3U) 
                                                       | (((0x62U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 2U) 
                                                          | (((0x61U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 1U) 
                                                             | (0x60U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSelf->top__DOT__IF_inst))))))))));
    __Vtemp_hf1b68f0b__0[3U] = (((0x70U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 0x10U) | (((0x6fU 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 0xfU) 
                                              | (((0x6eU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0xeU) 
                                                 | (((0x6dU 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0xdU) 
                                                    | (((0x6cU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0xcU) 
                                                       | (((0x6bU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0xbU) 
                                                          | (((0x6aU 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0xaU) 
                                                             | (((0x69U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 9U) 
                                                                | __Vtemp_hfd4382e5__0[3U]))))))));
    __Vtemp_h82b77c59__0[3U] = (((0x78U == (0x7fU & vlSelf->top__DOT__IF_inst)) 
                                 << 0x18U) | (((0x77U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst)) 
                                               << 0x17U) 
                                              | (((0x76U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0x16U) 
                                                 | (((0x75U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0x15U) 
                                                    | (((0x74U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0x14U) 
                                                       | (((0x73U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0x13U) 
                                                          | (((0x72U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0x12U) 
                                                             | (((0x71U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 0x11U) 
                                                                | __Vtemp_hf1b68f0b__0[3U]))))))));
    vlSelf->top__DOT__u_ID__DOT__op_6_0_d[0U] = __Vtemp_hcd25f22d__0[0U];
    vlSelf->top__DOT__u_ID__DOT__op_6_0_d[1U] = __Vtemp_hcd25f22d__0[1U];
    vlSelf->top__DOT__u_ID__DOT__op_6_0_d[2U] = (((0x5fU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0x1fU) 
                                                 | (((0x5eU 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0x1eU) 
                                                    | (((0x5dU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0x1dU) 
                                                       | (((0x5cU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0x1cU) 
                                                          | (((0x5bU 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0x1bU) 
                                                             | (((0x5aU 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 0x1aU) 
                                                                | (((0x59U 
                                                                     == 
                                                                     (0x7fU 
                                                                      & vlSelf->top__DOT__IF_inst)) 
                                                                    << 0x19U) 
                                                                   | __Vtemp_hb6cb785c__0[2U])))))));
    vlSelf->top__DOT__u_ID__DOT__op_6_0_d[3U] = (((0x7fU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->top__DOT__IF_inst)) 
                                                  << 0x1fU) 
                                                 | (((0x7eU 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->top__DOT__IF_inst)) 
                                                     << 0x1eU) 
                                                    | (((0x7dU 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->top__DOT__IF_inst)) 
                                                        << 0x1dU) 
                                                       | (((0x7cU 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelf->top__DOT__IF_inst)) 
                                                           << 0x1cU) 
                                                          | (((0x7bU 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->top__DOT__IF_inst)) 
                                                              << 0x1bU) 
                                                             | (((0x7aU 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->top__DOT__IF_inst)) 
                                                                 << 0x1aU) 
                                                                | (((0x79U 
                                                                     == 
                                                                     (0x7fU 
                                                                      & vlSelf->top__DOT__IF_inst)) 
                                                                    << 0x19U) 
                                                                   | __Vtemp_h82b77c59__0[3U])))))));
    __Vtemp_h737bea69__0[0U] = (IData)((((QData)((IData)(
                                                         (0x3fU 
                                                          == 
                                                          (vlSelf->top__DOT__IF_inst 
                                                           >> 0x19U)))) 
                                         << 0x3fU) 
                                        | (((QData)((IData)(
                                                            (0x3eU 
                                                             == 
                                                             (vlSelf->top__DOT__IF_inst 
                                                              >> 0x19U)))) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(
                                                               (0x3dU 
                                                                == 
                                                                (vlSelf->top__DOT__IF_inst 
                                                                 >> 0x19U)))) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(
                                                                  (0x3cU 
                                                                   == 
                                                                   (vlSelf->top__DOT__IF_inst 
                                                                    >> 0x19U)))) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(
                                                                     (0x3bU 
                                                                      == 
                                                                      (vlSelf->top__DOT__IF_inst 
                                                                       >> 0x19U)))) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(
                                                                        (0x3aU 
                                                                         == 
                                                                         (vlSelf->top__DOT__IF_inst 
                                                                          >> 0x19U)))) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(
                                                                           (0x39U 
                                                                            == 
                                                                            (vlSelf->top__DOT__IF_inst 
                                                                             >> 0x19U)))) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(
                                                                              (0x38U 
                                                                               == 
                                                                               (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(
                                                                                (0x36U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(
                                                                                (0x35U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(
                                                                                (0x34U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(
                                                                                (0x33U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(
                                                                                (0x32U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(
                                                                                (0x31U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0x30U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0x2fU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2eU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2dU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2cU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2bU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2aU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0x29U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0x28U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0x27U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0x26U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0x25U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0x24U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0x23U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0x22U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0x21U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0x20U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((0x1fU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1fU) 
                                                                                | (((0x1eU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1eU) 
                                                                                | (((0x1dU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1dU) 
                                                                                | (((0x1cU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1cU) 
                                                                                | (((0x1bU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1bU) 
                                                                                | (((0x1aU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1aU) 
                                                                                | (((0x19U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x19U) 
                                                                                | (((0x18U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x18U) 
                                                                                | (((0x17U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x17U) 
                                                                                | (((0x16U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x16U) 
                                                                                | (((0x15U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x15U) 
                                                                                | (((0x14U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x14U) 
                                                                                | (((0x13U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x13U) 
                                                                                | (((0x12U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x12U) 
                                                                                | (((0x11U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x11U) 
                                                                                | (((0x10U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x10U) 
                                                                                | (((0xfU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xfU) 
                                                                                | (((0xeU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xeU) 
                                                                                | (((0xdU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xdU) 
                                                                                | (((0xcU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xcU) 
                                                                                | (((0xbU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xbU) 
                                                                                | (((0xaU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xaU) 
                                                                                | (((9U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 9U) 
                                                                                | (((8U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 8U) 
                                                                                | (((7U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 7U) 
                                                                                | (((6U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 6U) 
                                                                                | (((5U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 5U) 
                                                                                | (((4U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 4U) 
                                                                                | (((3U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 3U) 
                                                                                | (((2U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 2U) 
                                                                                | (((1U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_h737bea69__0[1U] = (IData)(((((QData)((IData)(
                                                          (0x3fU 
                                                           == 
                                                           (vlSelf->top__DOT__IF_inst 
                                                            >> 0x19U)))) 
                                          << 0x3fU) 
                                         | (((QData)((IData)(
                                                             (0x3eU 
                                                              == 
                                                              (vlSelf->top__DOT__IF_inst 
                                                               >> 0x19U)))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (0x3dU 
                                                                 == 
                                                                 (vlSelf->top__DOT__IF_inst 
                                                                  >> 0x19U)))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   (0x3cU 
                                                                    == 
                                                                    (vlSelf->top__DOT__IF_inst 
                                                                     >> 0x19U)))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      (0x3bU 
                                                                       == 
                                                                       (vlSelf->top__DOT__IF_inst 
                                                                        >> 0x19U)))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         (0x3aU 
                                                                          == 
                                                                          (vlSelf->top__DOT__IF_inst 
                                                                           >> 0x19U)))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            (0x39U 
                                                                             == 
                                                                             (vlSelf->top__DOT__IF_inst 
                                                                              >> 0x19U)))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               (0x38U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                (0x37U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (0x36U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                (0x35U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                (0x34U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                (0x33U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                (0x32U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                (0x31U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (0x30U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0x2fU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2eU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2dU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2cU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2bU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (0x2aU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (0x29U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (0x28U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (0x27U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (0x26U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (0x25U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (0x24U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (0x23U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (0x22U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (0x21U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (0x20U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((0x1fU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1fU) 
                                                                                | (((0x1eU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1eU) 
                                                                                | (((0x1dU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1dU) 
                                                                                | (((0x1cU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1cU) 
                                                                                | (((0x1bU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1bU) 
                                                                                | (((0x1aU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x1aU) 
                                                                                | (((0x19U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x19U) 
                                                                                | (((0x18U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x18U) 
                                                                                | (((0x17U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x17U) 
                                                                                | (((0x16U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x16U) 
                                                                                | (((0x15U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x15U) 
                                                                                | (((0x14U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x14U) 
                                                                                | (((0x13U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x13U) 
                                                                                | (((0x12U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x12U) 
                                                                                | (((0x11U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x11U) 
                                                                                | (((0x10U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0x10U) 
                                                                                | (((0xfU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xfU) 
                                                                                | (((0xeU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xeU) 
                                                                                | (((0xdU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xdU) 
                                                                                | (((0xcU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xcU) 
                                                                                | (((0xbU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xbU) 
                                                                                | (((0xaU 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 0xaU) 
                                                                                | (((9U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 9U) 
                                                                                | (((8U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 8U) 
                                                                                | (((7U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 7U) 
                                                                                | (((6U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 6U) 
                                                                                | (((5U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 5U) 
                                                                                | (((4U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 4U) 
                                                                                | (((3U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 3U) 
                                                                                | (((2U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 2U) 
                                                                                | (((1U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U)) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                == 
                                                                                (vlSelf->top__DOT__IF_inst 
                                                                                >> 0x19U))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                                        >> 0x20U));
    __Vtemp_h4caed5aa__0[2U] = (((0x48U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 8U) | (((0x47U 
                                             == (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                            << 7U) 
                                           | (((0x46U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 6U) 
                                              | (((0x45U 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 5U) 
                                                 | (((0x44U 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 4U) 
                                                    | (((0x43U 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 3U) 
                                                       | (((0x42U 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 2U) 
                                                          | (((0x41U 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 1U) 
                                                             | (0x40U 
                                                                == 
                                                                (vlSelf->top__DOT__IF_inst 
                                                                 >> 0x19U))))))))));
    __Vtemp_h51e427d0__0[2U] = (((0x50U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 0x10U) | (((0x4fU 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 0xfU) 
                                              | (((0x4eU 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 0xeU) 
                                                 | (((0x4dU 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 0xdU) 
                                                    | (((0x4cU 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 0xcU) 
                                                       | (((0x4bU 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 0xbU) 
                                                          | (((0x4aU 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 0xaU) 
                                                             | (((0x49U 
                                                                  == 
                                                                  (vlSelf->top__DOT__IF_inst 
                                                                   >> 0x19U)) 
                                                                 << 9U) 
                                                                | __Vtemp_h4caed5aa__0[2U]))))))));
    __Vtemp_h87ca642f__0[2U] = (((0x58U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 0x18U) | (((0x57U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 0x17U) 
                                              | (((0x56U 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 0x16U) 
                                                 | (((0x55U 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 0x15U) 
                                                    | (((0x54U 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 0x14U) 
                                                       | (((0x53U 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 0x13U) 
                                                          | (((0x52U 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 0x12U) 
                                                             | (((0x51U 
                                                                  == 
                                                                  (vlSelf->top__DOT__IF_inst 
                                                                   >> 0x19U)) 
                                                                 << 0x11U) 
                                                                | __Vtemp_h51e427d0__0[2U]))))))));
    __Vtemp_hec01c41e__0[3U] = (((0x68U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 8U) | (((0x67U 
                                             == (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                            << 7U) 
                                           | (((0x66U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 6U) 
                                              | (((0x65U 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 5U) 
                                                 | (((0x64U 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 4U) 
                                                    | (((0x63U 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 3U) 
                                                       | (((0x62U 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 2U) 
                                                          | (((0x61U 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 1U) 
                                                             | (0x60U 
                                                                == 
                                                                (vlSelf->top__DOT__IF_inst 
                                                                 >> 0x19U))))))))));
    __Vtemp_hdf8eb1ba__0[3U] = (((0x70U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 0x10U) | (((0x6fU 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 0xfU) 
                                              | (((0x6eU 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 0xeU) 
                                                 | (((0x6dU 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 0xdU) 
                                                    | (((0x6cU 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 0xcU) 
                                                       | (((0x6bU 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 0xbU) 
                                                          | (((0x6aU 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 0xaU) 
                                                             | (((0x69U 
                                                                  == 
                                                                  (vlSelf->top__DOT__IF_inst 
                                                                   >> 0x19U)) 
                                                                 << 9U) 
                                                                | __Vtemp_hec01c41e__0[3U]))))))));
    __Vtemp_hcba90c8d__0[3U] = (((0x78U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)) 
                                 << 0x18U) | (((0x77U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)) 
                                               << 0x17U) 
                                              | (((0x76U 
                                                   == 
                                                   (vlSelf->top__DOT__IF_inst 
                                                    >> 0x19U)) 
                                                  << 0x16U) 
                                                 | (((0x75U 
                                                      == 
                                                      (vlSelf->top__DOT__IF_inst 
                                                       >> 0x19U)) 
                                                     << 0x15U) 
                                                    | (((0x74U 
                                                         == 
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x19U)) 
                                                        << 0x14U) 
                                                       | (((0x73U 
                                                            == 
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x19U)) 
                                                           << 0x13U) 
                                                          | (((0x72U 
                                                               == 
                                                               (vlSelf->top__DOT__IF_inst 
                                                                >> 0x19U)) 
                                                              << 0x12U) 
                                                             | (((0x71U 
                                                                  == 
                                                                  (vlSelf->top__DOT__IF_inst 
                                                                   >> 0x19U)) 
                                                                 << 0x11U) 
                                                                | __Vtemp_hdf8eb1ba__0[3U]))))))));
    vlSelf->top__DOT__u_ID__DOT__op_25_31_d[0U] = __Vtemp_h737bea69__0[0U];
    vlSelf->top__DOT__u_ID__DOT__op_25_31_d[1U] = __Vtemp_h737bea69__0[1U];
    vlSelf->top__DOT__u_ID__DOT__op_25_31_d[2U] = (
                                                   ((0x5fU 
                                                     == 
                                                     (vlSelf->top__DOT__IF_inst 
                                                      >> 0x19U)) 
                                                    << 0x1fU) 
                                                   | (((0x5eU 
                                                        == 
                                                        (vlSelf->top__DOT__IF_inst 
                                                         >> 0x19U)) 
                                                       << 0x1eU) 
                                                      | (((0x5dU 
                                                           == 
                                                           (vlSelf->top__DOT__IF_inst 
                                                            >> 0x19U)) 
                                                          << 0x1dU) 
                                                         | (((0x5cU 
                                                              == 
                                                              (vlSelf->top__DOT__IF_inst 
                                                               >> 0x19U)) 
                                                             << 0x1cU) 
                                                            | (((0x5bU 
                                                                 == 
                                                                 (vlSelf->top__DOT__IF_inst 
                                                                  >> 0x19U)) 
                                                                << 0x1bU) 
                                                               | (((0x5aU 
                                                                    == 
                                                                    (vlSelf->top__DOT__IF_inst 
                                                                     >> 0x19U)) 
                                                                   << 0x1aU) 
                                                                  | (((0x59U 
                                                                       == 
                                                                       (vlSelf->top__DOT__IF_inst 
                                                                        >> 0x19U)) 
                                                                      << 0x19U) 
                                                                     | __Vtemp_h87ca642f__0[2U])))))));
    vlSelf->top__DOT__u_ID__DOT__op_25_31_d[3U] = (
                                                   ((0x7fU 
                                                     == 
                                                     (vlSelf->top__DOT__IF_inst 
                                                      >> 0x19U)) 
                                                    << 0x1fU) 
                                                   | (((0x7eU 
                                                        == 
                                                        (vlSelf->top__DOT__IF_inst 
                                                         >> 0x19U)) 
                                                       << 0x1eU) 
                                                      | (((0x7dU 
                                                           == 
                                                           (vlSelf->top__DOT__IF_inst 
                                                            >> 0x19U)) 
                                                          << 0x1dU) 
                                                         | (((0x7cU 
                                                              == 
                                                              (vlSelf->top__DOT__IF_inst 
                                                               >> 0x19U)) 
                                                             << 0x1cU) 
                                                            | (((0x7bU 
                                                                 == 
                                                                 (vlSelf->top__DOT__IF_inst 
                                                                  >> 0x19U)) 
                                                                << 0x1bU) 
                                                               | (((0x7aU 
                                                                    == 
                                                                    (vlSelf->top__DOT__IF_inst 
                                                                     >> 0x19U)) 
                                                                   << 0x1aU) 
                                                                  | (((0x79U 
                                                                       == 
                                                                       (vlSelf->top__DOT__IF_inst 
                                                                        >> 0x19U)) 
                                                                      << 0x19U) 
                                                                     | __Vtemp_hcba90c8d__0[3U])))))));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1838ecf1__0 
        = (vlSelf->top__DOT__u_pc__DOT__pc_i + (((- (IData)(
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x1fU))) 
                                                 << 0xcU) 
                                                | ((0x800U 
                                                    & (vlSelf->top__DOT__IF_inst 
                                                       << 4U)) 
                                                   | ((0x7e0U 
                                                       & (vlSelf->top__DOT__IF_inst 
                                                          >> 0x14U)) 
                                                      | (0x1eU 
                                                         & (vlSelf->top__DOT__IF_inst 
                                                            >> 7U))))));
    vlSelf->top__DOT__u_ID__DOT__inst_slt = (IData)(
                                                    (0x2033U 
                                                     == 
                                                     (0xfe00707fU 
                                                      & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_sltu = (IData)(
                                                     (0x3033U 
                                                      == 
                                                      (0xfe00707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_or = (IData)(
                                                   (0x6033U 
                                                    == 
                                                    (0xfe00707fU 
                                                     & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_xor = (IData)(
                                                    (0x4033U 
                                                     == 
                                                     (0xfe00707fU 
                                                      & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_and = (IData)(
                                                    (0x7033U 
                                                     == 
                                                     (0xfe00707fU 
                                                      & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1f10e4d8__0 
        = (IData)((0x73U == (0x707fU & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_EX__DOT__lh = (IData)((0x1003U 
                                               == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_EX__DOT__lhu = (IData)((0x5003U 
                                                == 
                                                (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_EX__DOT__lb = (IData)((3U == 
                                               (0x707fU 
                                                & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_EX__DOT__lbu = (IData)((0x4003U 
                                                == 
                                                (0x707fU 
                                                 & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__csrrw_id = (IData)((0x1073U == 
                                          (0x707fU 
                                           & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__csrrs_id = (IData)((0x2073U == 
                                          (0x707fU 
                                           & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_jalr = (IData)(
                                                     (0x67U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_EX__DOT__lw = (IData)((0x2003U 
                                               == (0x707fU 
                                                   & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_addi = (IData)(
                                                     (0x13U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_sltiu = (IData)(
                                                      (0x3013U 
                                                       == 
                                                       (0x707fU 
                                                        & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_slti = (IData)(
                                                     (0x2013U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_andi = (IData)(
                                                     (0x7013U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_ori = (IData)(
                                                    (0x6013U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT__inst_xori = (IData)(
                                                     (0x4013U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3822796d__0 
        = (IData)((0x33U == (0x707fU & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h389a8513__0 
        = (IData)((0x5033U == (0x707fU & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__regfile2_data_i = ((0U == (0x1fU 
                                                 & (vlSelf->top__DOT__IF_inst 
                                                    >> 0x14U)))
                                          ? 0U : vlSelf->top__DOT__u_regfile__DOT__RX
                                         [(0x1fU & 
                                           (vlSelf->top__DOT__IF_inst 
                                            >> 0x14U))]);
    vlSelf->top__DOT__u_ID__DOT__imm_sext = (((- (IData)(
                                                         (vlSelf->top__DOT__IF_inst 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | (vlSelf->top__DOT__IF_inst 
                                                >> 0x14U));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3064d032__0 
        = (IData)((0x1000U == (0xfe007000U & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_hedda103e__0 
        = (IData)((0x5013U == (0x707fU & vlSelf->top__DOT__IF_inst)));
    vlSelf->top__DOT__regfile1_data_i = ((0U == (0x1fU 
                                                 & (vlSelf->top__DOT__IF_inst 
                                                    >> 0xfU)))
                                          ? 0U : vlSelf->top__DOT__u_regfile__DOT__RX
                                         [(0x1fU & 
                                           (vlSelf->top__DOT__IF_inst 
                                            >> 0xfU))]);
    vlSelf->top__DOT__trap_req = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1f10e4d8__0) 
                                  & (0U == (vlSelf->top__DOT__IF_inst 
                                            >> 0x14U)));
    vlSelf->top__DOT__ret_req = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h1f10e4d8__0) 
                                 & (0x302U == (vlSelf->top__DOT__IF_inst 
                                               >> 0x14U)));
    vlSelf->top__DOT__csr_en_id = ((IData)(vlSelf->top__DOT__csrrw_id) 
                                   | (IData)(vlSelf->top__DOT__csrrs_id));
    vlSelf->top__DOT__u_EX__DOT__jal = ((0x6fU == (0x7fU 
                                                   & vlSelf->top__DOT__IF_inst)) 
                                        | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_jalr));
    vlSelf->top__DOT__u_ID__DOT__inst_add = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3822796d__0) 
                                             & (0U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)));
    vlSelf->top__DOT__u_EX__DOT__sub = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3822796d__0) 
                                        & (0x20U == 
                                           (vlSelf->top__DOT__IF_inst 
                                            >> 0x19U)));
    vlSelf->top__DOT__u_ID__DOT__inst_srl = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h389a8513__0) 
                                             & (0U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)));
    vlSelf->top__DOT__u_ID__DOT__inst_sra = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h389a8513__0) 
                                             & (0x20U 
                                                == 
                                                (vlSelf->top__DOT__IF_inst 
                                                 >> 0x19U)));
    vlSelf->top__DOT__u_ID__DOT__inst_sll = ((0x33U 
                                              == (0x7fU 
                                                  & vlSelf->top__DOT__IF_inst)) 
                                             & (IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3064d032__0));
    vlSelf->top__DOT__u_ID__DOT__inst_slli = ((0x13U 
                                               == (0x7fU 
                                                   & vlSelf->top__DOT__IF_inst)) 
                                              & (IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h3064d032__0));
    vlSelf->top__DOT__u_ID__DOT__inst_srai = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_hedda103e__0) 
                                              & (0x20U 
                                                 == 
                                                 (vlSelf->top__DOT__IF_inst 
                                                  >> 0x19U)));
    vlSelf->top__DOT__u_ID__DOT__inst_srli = ((IData)(vlSelf->top__DOT__u_ID__DOT____VdfgTmp_hedda103e__0) 
                                              & (0U 
                                                 == 
                                                 (vlSelf->top__DOT__IF_inst 
                                                  >> 0x19U)));
    vlSelf->top__DOT__u_ID__DOT__sb_waddr = (vlSelf->top__DOT__regfile1_data_i 
                                             + (((- (IData)(
                                                            (vlSelf->top__DOT__IF_inst 
                                                             >> 0x1fU))) 
                                                 << 0xcU) 
                                                | ((0xfe0U 
                                                    & (vlSelf->top__DOT__IF_inst 
                                                       >> 0x14U)) 
                                                   | (0x1fU 
                                                      & (vlSelf->top__DOT__IF_inst 
                                                         >> 7U)))));
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bge = 
        ((IData)((0x5063U == (0x707fU & vlSelf->top__DOT__IF_inst))) 
         & VL_GTES_III(32, vlSelf->top__DOT__regfile1_data_i, vlSelf->top__DOT__regfile2_data_i));
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bgeu 
        = ((IData)((0x7063U == (0x707fU & vlSelf->top__DOT__IF_inst))) 
           & (vlSelf->top__DOT__regfile1_data_i >= vlSelf->top__DOT__regfile2_data_i));
    vlSelf->top__DOT__u_ID__DOT__branch_taken_blt = 
        ((IData)((0x4063U == (0x707fU & vlSelf->top__DOT__IF_inst))) 
         & VL_LTS_III(32, vlSelf->top__DOT__regfile1_data_i, vlSelf->top__DOT__regfile2_data_i));
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bltu 
        = ((IData)((0x6063U == (0x707fU & vlSelf->top__DOT__IF_inst))) 
           & (vlSelf->top__DOT__regfile1_data_i < vlSelf->top__DOT__regfile2_data_i));
    vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h0da9d8c6__0 
        = (vlSelf->top__DOT__regfile1_data_i - vlSelf->top__DOT__regfile2_data_i);
    vlSelf->top__DOT__rs1_id_o = ((0x17U == (0x7fU 
                                             & vlSelf->top__DOT__IF_inst))
                                   ? vlSelf->top__DOT__u_pc__DOT__pc_i
                                   : ((0x37U == (0x7fU 
                                                 & vlSelf->top__DOT__IF_inst))
                                       ? 0U : vlSelf->top__DOT__regfile1_data_i));
    vlSelf->top__DOT__u_ID__DOT__lw_addr = (vlSelf->top__DOT__regfile1_data_i 
                                            + vlSelf->top__DOT__u_ID__DOT__imm_sext);
    vlSelf->top__DOT__wreg_id = (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi) 
                                  | ((IData)(vlSelf->top__DOT__u_EX__DOT__lbu) 
                                     | ((IData)(vlSelf->top__DOT__u_EX__DOT__lb) 
                                        | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slt) 
                                           | ((IData)(vlSelf->top__DOT__u_EX__DOT__lhu) 
                                              | ((IData)(vlSelf->top__DOT__u_EX__DOT__lh) 
                                                 | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti) 
                                                    | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltu) 
                                                       | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srl) 
                                                          | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli) 
                                                             | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sra) 
                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli) 
                                                                   | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sll) 
                                                                      | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi) 
                                                                         | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori) 
                                                                            | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori) 
                                                                               | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_or) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xor) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_and) 
                                                                                | ((0x17U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                | ((0x37U 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                | ((0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->top__DOT__IF_inst)) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_jalr) 
                                                                                | ((IData)(vlSelf->top__DOT__u_EX__DOT__lw) 
                                                                                | ((IData)(vlSelf->top__DOT__u_EX__DOT__sub) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai) 
                                                                                | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_add) 
                                                                                | (IData)(vlSelf->top__DOT__csr_en_id))))))))))))))))))))))))))))) 
                                 & ((0U != (0x1fU & 
                                            (vlSelf->top__DOT__IF_inst 
                                             >> 7U))) 
                                    & (~ ((IData)(vlSelf->top__DOT__trap_req) 
                                          | (IData)(vlSelf->top__DOT__ret_req)))));
    vlSelf->top__DOT__rs2_id_o = ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi)
                                   ? vlSelf->top__DOT__u_ID__DOT__imm_sext
                                   : (((0x17U == (0x7fU 
                                                  & vlSelf->top__DOT__IF_inst)) 
                                       | (0x37U == 
                                          (0x7fU & vlSelf->top__DOT__IF_inst)))
                                       ? (0xfffff000U 
                                          & vlSelf->top__DOT__IF_inst)
                                       : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai)
                                           ? (0x3fU 
                                              & (vlSelf->top__DOT__IF_inst 
                                                 >> 0x14U))
                                           : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu)
                                               ? vlSelf->top__DOT__u_ID__DOT__imm_sext
                                               : ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti)
                                                   ? vlSelf->top__DOT__u_ID__DOT__imm_sext
                                                   : 
                                                  (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi) 
                                                    | ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori) 
                                                       | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori)))
                                                    ? vlSelf->top__DOT__u_ID__DOT__imm_sext
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli)
                                                     ? 
                                                    (0x3fU 
                                                     & (vlSelf->top__DOT__IF_inst 
                                                        >> 0x14U))
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli)
                                                      ? 
                                                     (0x3fU 
                                                      & (vlSelf->top__DOT__IF_inst 
                                                         >> 0x14U))
                                                      : vlSelf->top__DOT__regfile2_data_i))))))));
    if ((IData)((0x2023U == (0x707fU & vlSelf->top__DOT__IF_inst)))) {
        Vtop___024unit____Vdpiimwrap_pmem_write_TOP____024unit(vlSelf->top__DOT__u_ID__DOT__sb_waddr, vlSelf->top__DOT__regfile2_data_i, 
                                                               ((IData)(
                                                                        (0x2023U 
                                                                         == 
                                                                         (0x707fU 
                                                                          & vlSelf->top__DOT__IF_inst)))
                                                                 ? 0xfU
                                                                 : 0U));
    } else if ((IData)((0x1023U == (0x707fU & vlSelf->top__DOT__IF_inst)))) {
        Vtop___024unit____Vdpiimwrap_pmem_write_TOP____024unit(vlSelf->top__DOT__u_ID__DOT__sb_waddr, 
                                                               ((2U 
                                                                 & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                                                                 ? 
                                                                (vlSelf->top__DOT__regfile2_data_i 
                                                                 << 0x10U)
                                                                 : vlSelf->top__DOT__regfile2_data_i), 
                                                               ((IData)(
                                                                        (0x1023U 
                                                                         == 
                                                                         (0x707fU 
                                                                          & vlSelf->top__DOT__IF_inst)))
                                                                 ? 
                                                                ((2U 
                                                                  & vlSelf->top__DOT__u_ID__DOT__sb_waddr)
                                                                  ? 0xcU
                                                                  : 3U)
                                                                 : 0U));
    } else if ((IData)((0x23U == (0x707fU & vlSelf->top__DOT__IF_inst)))) {
        Vtop___024unit____Vdpiimwrap_pmem_write_TOP____024unit(vlSelf->top__DOT__u_ID__DOT__sb_waddr, 
                                                               ((0x1fU 
                                                                 >= 
                                                                 (0x18U 
                                                                  & (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                                                     << 3U)))
                                                                 ? 
                                                                (((0U 
                                                                   == 
                                                                   (0x1fU 
                                                                    & (vlSelf->top__DOT__IF_inst 
                                                                       >> 0x14U)))
                                                                   ? 0U
                                                                   : 
                                                                  (0xffU 
                                                                   & vlSelf->top__DOT__u_regfile__DOT__RX
                                                                   [
                                                                   (0x1fU 
                                                                    & (vlSelf->top__DOT__IF_inst 
                                                                       >> 0x14U))])) 
                                                                 << 
                                                                 (0x18U 
                                                                  & (vlSelf->top__DOT__u_ID__DOT__sb_waddr 
                                                                     << 3U)))
                                                                 : 0U), 
                                                               ((IData)(
                                                                        (0x23U 
                                                                         == 
                                                                         (0x707fU 
                                                                          & vlSelf->top__DOT__IF_inst)))
                                                                 ? 
                                                                (0xffU 
                                                                 & ((IData)(1U) 
                                                                    << 
                                                                    (3U 
                                                                     & vlSelf->top__DOT__u_ID__DOT__sb_waddr)))
                                                                 : 0U));
    }
    vlSelf->top__DOT__u_ID__DOT__branch_taken = ((IData)(
                                                         (0x63U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSelf->top__DOT__IF_inst))) 
                                                 & (0U 
                                                    == vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h0da9d8c6__0));
    vlSelf->top__DOT__u_ID__DOT__branch_taken_bne = 
        ((IData)((0x1063U == (0x707fU & vlSelf->top__DOT__IF_inst))) 
         & (0U != vlSelf->top__DOT__u_ID__DOT____VdfgTmp_h0da9d8c6__0));
    Vtop___024unit____Vdpiimwrap_pmem_read_TOP____024unit(
                                                          (&(vlSymsp->__Vscope_top__u_ID)), 
                                                          "/home/ding/ysyx-workbench/npc/vsrc/ID.sv", 0xe4U, vlSelf->top__DOT__u_ID__DOT__lw_addr, vlSelf->__Vfunc_pmem_read__5__Vfuncout);
    vlSelf->top__DOT__u_ID__DOT__word_data = vlSelf->__Vfunc_pmem_read__5__Vfuncout;
    Vtop___024unit____Vdpiimwrap_pmem_read_TOP____024unit(
                                                          (&(vlSymsp->__Vscope_top__u_ID)), 
                                                          "/home/ding/ysyx-workbench/npc/vsrc/ID.sv", 0xd7U, vlSelf->top__DOT__u_ID__DOT__lw_addr, vlSelf->__Vfunc_pmem_read__4__Vfuncout);
    vlSelf->top__DOT__u_ID__DOT__lw_data = ((IData)(vlSelf->top__DOT__u_EX__DOT__lw)
                                             ? vlSelf->__Vfunc_pmem_read__4__Vfuncout
                                             : 0U);
    vlSelf->top__DOT__jump_target_o = ((0x6fU == (0x7fU 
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
                                                        : 0U))))))));
    vlSelf->data_wdata = ((IData)(vlSelf->top__DOT__csr_en_id)
                           ? ((0x300U == (vlSelf->top__DOT__IF_inst 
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
                                           : 0U))))
                           : ((IData)(vlSelf->top__DOT__u_EX__DOT__lw)
                               ? vlSelf->top__DOT__u_ID__DOT__lw_data
                               : ((IData)(vlSelf->top__DOT__u_EX__DOT__lh)
                                   ? ((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                       ? (((- (IData)(
                                                      (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                       >> 0x1fU))) 
                                           << 0x10U) 
                                          | (vlSelf->top__DOT__u_ID__DOT__word_data 
                                             >> 0x10U))
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->top__DOT__u_ID__DOT__word_data)))
                                   : ((IData)(vlSelf->top__DOT__u_EX__DOT__lhu)
                                       ? ((2U & vlSelf->top__DOT__u_ID__DOT__lw_addr)
                                           ? (vlSelf->top__DOT__u_ID__DOT__word_data 
                                              >> 0x10U)
                                           : (0xffffU 
                                              & vlSelf->top__DOT__u_ID__DOT__word_data))
                                       : ((IData)(vlSelf->top__DOT__u_EX__DOT__lb)
                                           ? ((0U == 
                                               (3U 
                                                & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                               ? ((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                                  >> 7U)))) 
                                                   << 8U) 
                                                  | (0xffU 
                                                     & vlSelf->top__DOT__u_ID__DOT__word_data))
                                               : ((1U 
                                                   == 
                                                   (3U 
                                                    & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                                   >> 0xfU)))) 
                                                    << 8U) 
                                                   | (0xffU 
                                                      & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                         >> 8U)))
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (3U 
                                                     & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                                    ? 
                                                   (((- (IData)(
                                                                (1U 
                                                                 & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                                    >> 0x17U)))) 
                                                     << 8U) 
                                                    | (0xffU 
                                                       & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                          >> 0x10U)))
                                                    : 
                                                   (((- (IData)(
                                                                (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                                 >> 0x1fU))) 
                                                     << 8U) 
                                                    | (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                       >> 0x18U)))))
                                           : ((IData)(vlSelf->top__DOT__u_EX__DOT__lbu)
                                               ? ((0U 
                                                   == 
                                                   (3U 
                                                    & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                                   ? 
                                                  (0xffU 
                                                   & vlSelf->top__DOT__u_ID__DOT__word_data)
                                                   : 
                                                  ((1U 
                                                    == 
                                                    (3U 
                                                     & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                                    ? 
                                                   (0xffU 
                                                    & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                       >> 8U))
                                                    : 
                                                   ((2U 
                                                     == 
                                                     (3U 
                                                      & vlSelf->top__DOT__u_ID__DOT__lw_addr))
                                                     ? 
                                                    (0xffU 
                                                     & (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                        >> 0x10U))
                                                     : 
                                                    (vlSelf->top__DOT__u_ID__DOT__word_data 
                                                     >> 0x18U))))
                                               : ((IData)(vlSelf->top__DOT__u_EX__DOT__jal)
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSelf->top__DOT__u_pc__DOT__pc_i)
                                                   : 
                                                  (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_addi) 
                                                    | ((0x17U 
                                                        == 
                                                        (0x7fU 
                                                         & vlSelf->top__DOT__IF_inst)) 
                                                       | ((0x37U 
                                                           == 
                                                           (0x7fU 
                                                            & vlSelf->top__DOT__IF_inst)) 
                                                          | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_add))))
                                                    ? 
                                                   (vlSelf->top__DOT__rs1_id_o 
                                                    + vlSelf->top__DOT__rs2_id_o)
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_EX__DOT__sub)
                                                     ? 
                                                    (vlSelf->top__DOT__rs1_id_o 
                                                     - vlSelf->top__DOT__rs2_id_o)
                                                     : 
                                                    (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltiu) 
                                                      | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sltu))
                                                      ? 
                                                     ((vlSelf->top__DOT__rs1_id_o 
                                                       < vlSelf->top__DOT__rs2_id_o)
                                                       ? 1U
                                                       : 0U)
                                                      : 
                                                     (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srai) 
                                                       | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_sra))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelf->top__DOT__rs1_id_o, 
                                                                     (0x1fU 
                                                                      & vlSelf->top__DOT__rs2_id_o))
                                                       : 
                                                      (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_and) 
                                                        | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_andi))
                                                        ? 
                                                       (vlSelf->top__DOT__rs1_id_o 
                                                        & vlSelf->top__DOT__rs2_id_o)
                                                        : 
                                                       (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_or) 
                                                         | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_ori))
                                                         ? 
                                                        (vlSelf->top__DOT__rs1_id_o 
                                                         | vlSelf->top__DOT__rs2_id_o)
                                                         : 
                                                        (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_xor) 
                                                          | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_xori))
                                                          ? 
                                                         (vlSelf->top__DOT__rs1_id_o 
                                                          ^ vlSelf->top__DOT__rs2_id_o)
                                                          : 
                                                         (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_sll) 
                                                           | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slli))
                                                           ? 
                                                          (vlSelf->top__DOT__rs1_id_o 
                                                           << 
                                                           (0x1fU 
                                                            & vlSelf->top__DOT__rs2_id_o))
                                                           : 
                                                          (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_srl) 
                                                            | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_srli))
                                                            ? 
                                                           (vlSelf->top__DOT__rs1_id_o 
                                                            >> 
                                                            (0x1fU 
                                                             & vlSelf->top__DOT__rs2_id_o))
                                                            : 
                                                           (((IData)(vlSelf->top__DOT__u_ID__DOT__inst_slt) 
                                                             | (IData)(vlSelf->top__DOT__u_ID__DOT__inst_slti))
                                                             ? 
                                                            (VL_LTS_III(32, vlSelf->top__DOT__rs1_id_o, vlSelf->top__DOT__rs2_id_o)
                                                              ? 1U
                                                              : 0U)
                                                             : 0U)))))))))))))))));
}
