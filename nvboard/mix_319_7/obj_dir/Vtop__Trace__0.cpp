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
        bufp->chgCData(oldp+0,(vlSelf->top__DOT__scancode),8);
        bufp->chgCData(oldp+1,(vlSelf->top__DOT__ascii_code_big),8);
        bufp->chgBit(oldp+2,(vlSelf->top__DOT__ps2_valid));
        bufp->chgBit(oldp+3,(vlSelf->top__DOT__pressed));
        bufp->chgSData(oldp+4,(vlSelf->top__DOT__count),16);
        bufp->chgCData(oldp+5,(vlSelf->top__DOT__current),8);
        bufp->chgCData(oldp+6,(vlSelf->top__DOT__bcg__DOT__cnt),3);
        bufp->chgBit(oldp+7,(vlSelf->top__DOT__key_u__DOT__break_receive));
        bufp->chgBit(oldp+8,(vlSelf->top__DOT__keys__DOT__pressed_new));
        bufp->chgSData(oldp+9,(vlSelf->top__DOT__ps2_u__DOT__shift_reg),11);
        bufp->chgCData(oldp+10,(vlSelf->top__DOT__ps2_u__DOT__bit_cnt),4);
        bufp->chgBit(oldp+11,(vlSelf->top__DOT__ps2_u__DOT__ps2_clk_prev));
    }
    bufp->chgBit(oldp+12,(vlSelf->clk));
    bufp->chgBit(oldp+13,(vlSelf->rst));
    bufp->chgBit(oldp+14,(vlSelf->ps2_clk));
    bufp->chgBit(oldp+15,(vlSelf->ps2_data));
    bufp->chgCData(oldp+16,(vlSelf->seg0),8);
    bufp->chgCData(oldp+17,(vlSelf->seg1),8);
    bufp->chgCData(oldp+18,(vlSelf->seg2),8);
    bufp->chgCData(oldp+19,(vlSelf->seg3),8);
    bufp->chgCData(oldp+20,(vlSelf->seg4),8);
    bufp->chgCData(oldp+21,(vlSelf->seg5),8);
    bufp->chgCData(oldp+22,(vlSelf->seg6),8);
    bufp->chgCData(oldp+23,(vlSelf->seg7),8);
    bufp->chgCData(oldp+24,(vlSelf->AN),8);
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
