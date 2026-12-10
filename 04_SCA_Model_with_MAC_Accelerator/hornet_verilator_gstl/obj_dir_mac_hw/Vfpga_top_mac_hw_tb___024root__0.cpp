// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_hw_tb.h for the primary calling header

#include "Vfpga_top_mac_hw_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf);
VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__0(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf);
VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__1(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf);
VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__2(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___eval_initial__TOP__fpga_top_mac_hw_tb__uut(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac___eval_initial__TOP__fpga_top_mac_hw_tb__uut__Vtiming__0(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);

void Vfpga_top_mac_hw_tb___024root___eval_initial(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_initial\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb((&vlSymsp->TOP__fpga_top_mac_hw_tb));
    Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__0((&vlSymsp->TOP__fpga_top_mac_hw_tb));
    Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__1((&vlSymsp->TOP__fpga_top_mac_hw_tb));
    Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__2((&vlSymsp->TOP__fpga_top_mac_hw_tb));
    Vfpga_top_mac_hw_tb_fpga_top_mac___eval_initial__TOP__fpga_top_mac_hw_tb__uut((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    Vfpga_top_mac_hw_tb_fpga_top_mac___eval_initial__TOP__fpga_top_mac_hw_tb__uut__Vtiming__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
}

void Vfpga_top_mac_hw_tb___024root___eval_triggers_vec__act(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_triggers_vec__act\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                       << 5U) 
                                                      | (((~ (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb.__PVT__reset_i)) 
                                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb____PVT__reset_i__0)) 
                                                         << 4U)) 
                                                     | (((((~ (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__clk_i)) 
                                                           & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__clk_i__0)) 
                                                          << 3U) 
                                                         | (((~ (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__gpio__DOT__rst)) 
                                                             & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__gpio__DOT__rst__0)) 
                                                            << 2U)) 
                                                        | ((((IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__clk_i) 
                                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__clk_i__0))) 
                                                            << 1U) 
                                                           | ((IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel) 
                                                              != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0 
        = vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel;
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__clk_i__0 
        = vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__gpio__DOT__rst__0 
        = vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__gpio__DOT__rst;
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb____PVT__reset_i__0 
        = vlSymsp->TOP__fpga_top_mac_hw_tb.__PVT__reset_i;
}

bool Vfpga_top_mac_hw_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__0(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___act_sequent__TOP__fpga_top_mac_hw_tb__uut__0(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__0(Vfpga_top_mac_hw_tb_memory_2rw_wb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___act_sequent__TOP__fpga_top_mac_hw_tb__uut__1(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__1(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);

void Vfpga_top_mac_hw_tb___024root___eval_act(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_act\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x0000000000000028ULL & vlSelfRef.__VactTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_sequent__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
        Vfpga_top_mac_hw_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory));
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_sequent__TOP__fpga_top_mac_hw_tb__uut__1((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x0000000000000029ULL & vlSelfRef.__VactTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__1((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
}

void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__0(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__0(Vfpga_top_mac_hw_tb_memory_2rw_wb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__1(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__1(Vfpga_top_mac_hw_tb_memory_2rw_wb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___nba_sequent__TOP__fpga_top_mac_hw_tb__0(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__2(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__3(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__4(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__5(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__6(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__2(Vfpga_top_mac_hw_tb_memory_2rw_wb* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__7(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__0(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__3(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);
void Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__4(Vfpga_top_mac_hw_tb_fpga_top_mac* vlSelf);

void Vfpga_top_mac_hw_tb___024root___eval_nba(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_nba\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
        Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory));
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__1((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
        Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__1((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory));
        Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___nba_sequent__TOP__fpga_top_mac_hw_tb__0((&vlSymsp->TOP__fpga_top_mac_hw_tb));
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__2((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x0000000000000012ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__3((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__4((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((6ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__5((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__6((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
        Vfpga_top_mac_hw_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__2((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory));
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_mac_hw_tb__uut__7((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x0000000000000016ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x000000000000003aULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_sequent__TOP__fpga_top_mac_hw_tb__uut__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
        Vfpga_top_mac_hw_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_mac_hw_tb__uut__memory__0((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory));
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__3((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x0000000000000017ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___nba_comb__TOP__fpga_top_mac_hw_tb__uut__4((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
    if ((0x000000000000003fULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vfpga_top_mac_hw_tb_fpga_top_mac___act_comb__TOP__fpga_top_mac_hw_tb__uut__1((&vlSymsp->TOP__fpga_top_mac_hw_tb__uut));
    }
}

void Vfpga_top_mac_hw_tb___024root___timing_ready(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___timing_ready\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h20e47fc6__0.ready("@(negedge fpga_top_mac_hw_tb.uut.clk_i)");
    }
}

void Vfpga_top_mac_hw_tb___024root___timing_resume(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___timing_resume\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h20e47fc6__0.moveToResumeQueue(
                                                          "@(negedge fpga_top_mac_hw_tb.uut.clk_i)");
    vlSelfRef.__VtrigSched_h20e47fc6__0.resume("@(negedge fpga_top_mac_hw_tb.uut.clk_i)");
    if ((0x0000000000000020ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vfpga_top_mac_hw_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfpga_top_mac_hw_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vfpga_top_mac_hw_tb___024root___eval_phase__act(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_phase__act\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vfpga_top_mac_hw_tb___024root___eval_triggers_vec__act(vlSelf);
    Vfpga_top_mac_hw_tb___024root___timing_ready(vlSelf);
    Vfpga_top_mac_hw_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfpga_top_mac_hw_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vfpga_top_mac_hw_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vfpga_top_mac_hw_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vfpga_top_mac_hw_tb___024root___timing_resume(vlSelf);
        Vfpga_top_mac_hw_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vfpga_top_mac_hw_tb___024root___eval_phase__inact(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_phase__inact\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("rtl/fpga_top_mac_hw_tb.v", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vfpga_top_mac_hw_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vfpga_top_mac_hw_tb___024root___eval_phase__nba(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_phase__nba\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vfpga_top_mac_hw_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vfpga_top_mac_hw_tb___024root___eval_nba(vlSelf);
        Vfpga_top_mac_hw_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vfpga_top_mac_hw_tb___024root___eval(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vfpga_top_mac_hw_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("rtl/fpga_top_mac_hw_tb.v", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("rtl/fpga_top_mac_hw_tb.v", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vfpga_top_mac_hw_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("rtl/fpga_top_mac_hw_tb.v", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vfpga_top_mac_hw_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vfpga_top_mac_hw_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vfpga_top_mac_hw_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vfpga_top_mac_hw_tb___024root____VbeforeTrig_h20e47fc6__0(Vfpga_top_mac_hw_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root____VbeforeTrig_h20e47fc6__0\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__clk_i)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__clk_i__0)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr___TOP__fpga_top_mac_hw_tb__uut____PVT__clk_i__0 
        = vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__clk_i;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h20e47fc6__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vfpga_top_mac_hw_tb___024root___eval_debug_assertions(Vfpga_top_mac_hw_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfpga_top_mac_hw_tb___024root___eval_debug_assertions\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
