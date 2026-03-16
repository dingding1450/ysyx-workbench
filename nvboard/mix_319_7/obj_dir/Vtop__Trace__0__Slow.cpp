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
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBit(c+14,"rst", false,-1);
    tracep->declBit(c+15,"ps2_clk", false,-1);
    tracep->declBit(c+16,"ps2_data", false,-1);
    tracep->declBus(c+17,"seg0", false,-1, 7,0);
    tracep->declBus(c+18,"seg1", false,-1, 7,0);
    tracep->declBus(c+19,"seg2", false,-1, 7,0);
    tracep->declBus(c+20,"seg3", false,-1, 7,0);
    tracep->declBus(c+21,"seg4", false,-1, 7,0);
    tracep->declBus(c+22,"seg5", false,-1, 7,0);
    tracep->declBus(c+23,"seg6", false,-1, 7,0);
    tracep->declBus(c+24,"seg7", false,-1, 7,0);
    tracep->declBus(c+25,"AN", false,-1, 7,0);
    tracep->pushNamePrefix("top ");
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBit(c+14,"rst", false,-1);
    tracep->declBit(c+15,"ps2_clk", false,-1);
    tracep->declBit(c+16,"ps2_data", false,-1);
    tracep->declBus(c+17,"seg0", false,-1, 7,0);
    tracep->declBus(c+18,"seg1", false,-1, 7,0);
    tracep->declBus(c+19,"seg2", false,-1, 7,0);
    tracep->declBus(c+20,"seg3", false,-1, 7,0);
    tracep->declBus(c+21,"seg4", false,-1, 7,0);
    tracep->declBus(c+22,"seg5", false,-1, 7,0);
    tracep->declBus(c+23,"seg6", false,-1, 7,0);
    tracep->declBus(c+24,"seg7", false,-1, 7,0);
    tracep->declBus(c+25,"AN", false,-1, 7,0);
    tracep->declBus(c+1,"scancode", false,-1, 7,0);
    tracep->declBus(c+2,"ascii_code_big", false,-1, 7,0);
    tracep->declBus(c+26,"val", false,-1, 6,0);
    tracep->declBus(c+27,"digit_val", false,-1, 3,0);
    tracep->declBit(c+3,"ps2_valid", false,-1);
    tracep->declBit(c+4,"pressed", false,-1);
    tracep->declBus(c+5,"count", false,-1, 15,0);
    tracep->declBus(c+6,"current", false,-1, 7,0);
    tracep->pushNamePrefix("ascii_u ");
    tracep->declBus(c+1,"scancode", false,-1, 7,0);
    tracep->declBus(c+2,"ascii_code", false,-1, 7,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bcg ");
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBus(c+27,"val", false,-1, 3,0);
    tracep->declBus(c+17,"seg0", false,-1, 7,0);
    tracep->declBus(c+18,"seg1", false,-1, 7,0);
    tracep->declBus(c+19,"seg2", false,-1, 7,0);
    tracep->declBus(c+20,"seg3", false,-1, 7,0);
    tracep->declBus(c+21,"seg4", false,-1, 7,0);
    tracep->declBus(c+22,"seg5", false,-1, 7,0);
    tracep->declBus(c+23,"seg6", false,-1, 7,0);
    tracep->declBus(c+24,"seg7", false,-1, 7,0);
    tracep->declBus(c+25,"AN", false,-1, 7,0);
    tracep->declBus(c+7,"cnt", false,-1, 2,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("key_u ");
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBus(c+1,"scancode", false,-1, 7,0);
    tracep->declBit(c+3,"date_valid", false,-1);
    tracep->declBus(c+6,"current_key", false,-1, 7,0);
    tracep->declBit(c+4,"pressed", false,-1);
    tracep->declBit(c+8,"break_receive", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("keys ");
    tracep->declBit(c+4,"pressed", false,-1);
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBus(c+5,"count", false,-1, 15,0);
    tracep->declBit(c+9,"pressed_new", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ps2_u ");
    tracep->declBit(c+13,"clk", false,-1);
    tracep->declBit(c+15,"ps2_clk", false,-1);
    tracep->declBit(c+16,"ps2_data", false,-1);
    tracep->declBus(c+1,"data_out", false,-1, 7,0);
    tracep->declBit(c+3,"valid", false,-1);
    tracep->declBus(c+10,"shift_reg", false,-1, 10,0);
    tracep->declBus(c+11,"bit_cnt", false,-1, 3,0);
    tracep->declBit(c+12,"ps2_clk_prev", false,-1);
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
    bufp->fullCData(oldp+1,(vlSelf->top__DOT__scancode),8);
    bufp->fullCData(oldp+2,(vlSelf->top__DOT__ascii_code_big),8);
    bufp->fullBit(oldp+3,(vlSelf->top__DOT__ps2_valid));
    bufp->fullBit(oldp+4,(vlSelf->top__DOT__pressed));
    bufp->fullSData(oldp+5,(vlSelf->top__DOT__count),16);
    bufp->fullCData(oldp+6,(vlSelf->top__DOT__current),8);
    bufp->fullCData(oldp+7,(vlSelf->top__DOT__bcg__DOT__cnt),3);
    bufp->fullBit(oldp+8,(vlSelf->top__DOT__key_u__DOT__break_receive));
    bufp->fullBit(oldp+9,(vlSelf->top__DOT__keys__DOT__pressed_new));
    bufp->fullSData(oldp+10,(vlSelf->top__DOT__ps2_u__DOT__shift_reg),11);
    bufp->fullCData(oldp+11,(vlSelf->top__DOT__ps2_u__DOT__bit_cnt),4);
    bufp->fullBit(oldp+12,(vlSelf->top__DOT__ps2_u__DOT__ps2_clk_prev));
    bufp->fullBit(oldp+13,(vlSelf->clk));
    bufp->fullBit(oldp+14,(vlSelf->rst));
    bufp->fullBit(oldp+15,(vlSelf->ps2_clk));
    bufp->fullBit(oldp+16,(vlSelf->ps2_data));
    bufp->fullCData(oldp+17,(vlSelf->seg0),8);
    bufp->fullCData(oldp+18,(vlSelf->seg1),8);
    bufp->fullCData(oldp+19,(vlSelf->seg2),8);
    bufp->fullCData(oldp+20,(vlSelf->seg3),8);
    bufp->fullCData(oldp+21,(vlSelf->seg4),8);
    bufp->fullCData(oldp+22,(vlSelf->seg5),8);
    bufp->fullCData(oldp+23,(vlSelf->seg6),8);
    bufp->fullCData(oldp+24,(vlSelf->seg7),8);
    bufp->fullCData(oldp+25,(vlSelf->AN),8);
    bufp->fullCData(oldp+26,(vlSelf->top__DOT__val),7);
    bufp->fullCData(oldp+27,(vlSelf->top__DOT__digit_val),4);
}
