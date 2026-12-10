// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_static__TOP__fpga_top_sca_mac_tb(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf);
void Vfpga_top_sca_mac_tb___024root___timing_ready(Vfpga_top_sca_mac_tb___024root* vlSelf);

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___eval_static(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_static\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_static__TOP__fpga_top_sca_mac_tb((&vlSymsp->TOP__fpga_top_sca_mac_tb));
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0 
        = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel;
    vlSelfRef.__VactTriggered[0U] = (1ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__clk_i__0 
        = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__gpio__DOT__rst__0 
        = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__gpio__DOT__rst;
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb____PVT__reset_i__0 
        = vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__reset_i;
    Vfpga_top_sca_mac_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___eval_final(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_final\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vfpga_top_sca_mac_tb___024root___eval_phase__stl(Vfpga_top_sca_mac_tb___024root* vlSelf);

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___eval_settle(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_settle\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vfpga_top_sca_mac_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("rtl/fpga_top_sca_mac_tb.v", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vfpga_top_sca_mac_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___eval_triggers_vec__stl(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_triggers_vec__stl\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[1U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel) 
                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0 
        = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VstlDidInit)))))) {
        vlSelfRef.__VstlDidInit = 1U;
        vlSelfRef.__VstlTriggered[0U] = (1ULL | vlSelfRef.__VstlTriggered[0U]);
    }
}

VL_ATTR_COLD bool Vfpga_top_sca_mac_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vfpga_top_sca_mac_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] fpga_top_sca_mac_tb.uut.core0.core0.fpu_top.in_sel)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vfpga_top_sca_mac_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_mac___stl_sequent__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf);
void Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf);
void Vfpga_top_sca_mac_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf);
VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_mac___stl_comb__TOP__fpga_top_sca_mac_tb__uut__1(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf);

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___eval_stl(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_stl\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[1U])) {
        Vfpga_top_sca_mac_tb_fpga_top_mac___stl_sequent__TOP__fpga_top_sca_mac_tb__uut__0((&vlSymsp->TOP__fpga_top_sca_mac_tb__uut));
    }
    if ((1ULL & (vlSelfRef.__VstlTriggered[1U] | vlSelfRef.__VstlTriggered[0U]))) {
        Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__0((&vlSymsp->TOP__fpga_top_sca_mac_tb__uut));
        Vfpga_top_sca_mac_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0((&vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory));
        Vfpga_top_sca_mac_tb_fpga_top_mac___stl_comb__TOP__fpga_top_sca_mac_tb__uut__1((&vlSymsp->TOP__fpga_top_sca_mac_tb__uut));
    }
}

VL_ATTR_COLD bool Vfpga_top_sca_mac_tb___024root___eval_phase__stl(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___eval_phase__stl\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vfpga_top_sca_mac_tb___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfpga_top_sca_mac_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vfpga_top_sca_mac_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vfpga_top_sca_mac_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vfpga_top_sca_mac_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vfpga_top_sca_mac_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] fpga_top_sca_mac_tb.uut.core0.core0.fpu_top.in_sel)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge fpga_top_sca_mac_tb.uut.clk_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge fpga_top_sca_mac_tb.uut.gpio.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge fpga_top_sca_mac_tb.uut.clk_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(negedge fpga_top_sca_mac_tb.reset_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vfpga_top_sca_mac_tb___024root___ctor_var_reset(Vfpga_top_sca_mac_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_sca_mac_tb___024root___ctor_var_reset\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0 = 0;
    vlSelf->__VstlDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__clk_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__gpio__DOT__rst__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__fpga_top_sca_mac_tb____PVT__reset_i__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
