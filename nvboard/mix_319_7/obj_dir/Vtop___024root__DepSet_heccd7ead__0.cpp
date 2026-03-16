// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"

#include "Vtop___024root.h"

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

extern const VlUnpacked<CData/*7:0*/, 256> Vtop__ConstPool__TABLE_h181586bb_0;

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*2:0*/ __Vdly__top__DOT__bcg__DOT__cnt;
    __Vdly__top__DOT__bcg__DOT__cnt = 0;
    SData/*10:0*/ __Vdly__top__DOT__ps2_u__DOT__shift_reg;
    __Vdly__top__DOT__ps2_u__DOT__shift_reg = 0;
    CData/*3:0*/ __Vdly__top__DOT__ps2_u__DOT__bit_cnt;
    __Vdly__top__DOT__ps2_u__DOT__bit_cnt = 0;
    CData/*0:0*/ __Vdly__top__DOT__key_u__DOT__break_receive;
    __Vdly__top__DOT__key_u__DOT__break_receive = 0;
    // Body
    __Vdly__top__DOT__bcg__DOT__cnt = vlSelf->top__DOT__bcg__DOT__cnt;
    __Vdly__top__DOT__ps2_u__DOT__bit_cnt = vlSelf->top__DOT__ps2_u__DOT__bit_cnt;
    __Vdly__top__DOT__ps2_u__DOT__shift_reg = vlSelf->top__DOT__ps2_u__DOT__shift_reg;
    __Vdly__top__DOT__key_u__DOT__break_receive = vlSelf->top__DOT__key_u__DOT__break_receive;
    __Vdly__top__DOT__bcg__DOT__cnt = (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->top__DOT__bcg__DOT__cnt)));
    vlSelf->AN = ((4U & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                   ? ((2U & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                       ? ((1U & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                           ? 0x7fU : 0xbfU) : ((1U 
                                                & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                                                ? 0xdfU
                                                : 0xefU))
                   : ((2U & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                       ? ((1U & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                           ? 0xf7U : 0xfbU) : ((1U 
                                                & (IData)(vlSelf->top__DOT__bcg__DOT__cnt))
                                                ? 0xfdU
                                                : 0xfeU)));
    if (((IData)(vlSelf->top__DOT__keys__DOT__pressed_new) 
         & (~ (IData)(vlSelf->top__DOT__pressed)))) {
        vlSelf->top__DOT__count = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelf->top__DOT__count)));
    }
    vlSelf->top__DOT__bcg__DOT__cnt = __Vdly__top__DOT__bcg__DOT__cnt;
    vlSelf->top__DOT__keys__DOT__pressed_new = vlSelf->top__DOT__pressed;
    if (vlSelf->top__DOT__ps2_valid) {
        if ((0xf0U == (IData)(vlSelf->top__DOT__scancode))) {
            __Vdly__top__DOT__key_u__DOT__break_receive = 1U;
        } else if (vlSelf->top__DOT__key_u__DOT__break_receive) {
            vlSelf->top__DOT__pressed = 0U;
            __Vdly__top__DOT__key_u__DOT__break_receive = 0U;
        } else {
            vlSelf->top__DOT__current = vlSelf->top__DOT__scancode;
            vlSelf->top__DOT__pressed = 1U;
        }
    }
    vlSelf->top__DOT__key_u__DOT__break_receive = __Vdly__top__DOT__key_u__DOT__break_receive;
    if (((IData)(vlSelf->top__DOT__ps2_u__DOT__ps2_clk_prev) 
         & (~ (IData)(vlSelf->ps2_clk)))) {
        __Vdly__top__DOT__ps2_u__DOT__shift_reg = (
                                                   ((IData)(vlSelf->ps2_data) 
                                                    << 0xaU) 
                                                   | (0x3ffU 
                                                      & ((IData)(vlSelf->top__DOT__ps2_u__DOT__shift_reg) 
                                                         >> 1U)));
        __Vdly__top__DOT__ps2_u__DOT__bit_cnt = (0xfU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->top__DOT__ps2_u__DOT__bit_cnt)));
        if ((0xaU == (IData)(vlSelf->top__DOT__ps2_u__DOT__bit_cnt))) {
            vlSelf->top__DOT__scancode = (0xffU & ((IData)(vlSelf->top__DOT__ps2_u__DOT__shift_reg) 
                                                   >> 1U));
            vlSelf->top__DOT__ps2_valid = 1U;
            __Vdly__top__DOT__ps2_u__DOT__bit_cnt = 0U;
        } else {
            vlSelf->top__DOT__ps2_valid = 0U;
        }
    }
    vlSelf->top__DOT__ps2_u__DOT__shift_reg = __Vdly__top__DOT__ps2_u__DOT__shift_reg;
    vlSelf->top__DOT__ps2_u__DOT__bit_cnt = __Vdly__top__DOT__ps2_u__DOT__bit_cnt;
    __Vtableidx2 = vlSelf->top__DOT__scancode;
    vlSelf->top__DOT__ascii_code_big = Vtop__ConstPool__TABLE_h181586bb_0
        [__Vtableidx2];
    vlSelf->top__DOT__ps2_u__DOT__ps2_clk_prev = vlSelf->ps2_clk;
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Vtop___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vtop___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("vsrc/top.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vtop___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("vsrc/top.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vtop___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->ps2_clk & 0xfeU))) {
        Verilated::overWidthError("ps2_clk");}
    if (VL_UNLIKELY((vlSelf->ps2_data & 0xfeU))) {
        Verilated::overWidthError("ps2_data");}
}
#endif  // VL_DEBUG
