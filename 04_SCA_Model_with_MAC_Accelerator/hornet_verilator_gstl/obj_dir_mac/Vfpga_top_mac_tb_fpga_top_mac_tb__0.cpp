// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_tb.h for the primary calling header

#include "Vfpga_top_mac_tb__pch.h"

void Vfpga_top_mac_tb___024root____VbeforeTrig_h25e493aa__0(Vfpga_top_mac_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__0(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__0\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ unnamedblk1_1__DOT____Vrepeat0;
    unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.__PVT__reset_i = 0U;
    vlSelfRef.__PVT__rx_i = 1U;
    co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000030d40ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_mac_tb.v", 
                                            40);
    VL_READMEM_N(true, 32, 134217728, 0, "mac_benchmark_hw0.mem"s
                 ,  &(vlSymsp->TOP__fpga_top_mac_tb__uut__memory.mem)
                 , 0, ~0ULL);
    VL_WRITEF_NX("[INIT] Memory loaded\n",0);
    unnamedblk1_1__DOT____Vrepeat0 = 5U;
    while (VL_LTS_III(32, 0U, unnamedblk1_1__DOT____Vrepeat0)) {
        Vfpga_top_mac_tb___024root____VbeforeTrig_h25e493aa__0((&vlSymsp->TOP), 
                                                               "@(negedge fpga_top_mac_tb.uut.clk_i)");
        co_await vlSymsp->TOP.__VtrigSched_h25e493aa__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge fpga_top_mac_tb.uut.clk_i)", 
                                                                "rtl/fpga_top_mac_tb.v", 
                                                                45);
        unnamedblk1_1__DOT____Vrepeat0 = (unnamedblk1_1__DOT____Vrepeat0 
                                          - (IData)(1U));
    }
    vlSelfRef.__PVT__reset_i = 1U;
    VL_WRITEF_NX("[INIT] Reset released\n",0);
    co_return;
}

VlCoroutine Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__1(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__1\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSymsp->TOP.__VdlySched.delay(0x000001d1a94a2000ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_mac_tb.v", 
                                            121);
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__completed)))))) {
        VL_WRITEF_NX("GLOBAL SIMULATION TIMEOUT\n",0);
        VL_STOP_MT("rtl/fpga_top_mac_tb.v", 124, "");
    }
    co_return;
}

VlCoroutine Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__2(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb__Vtiming__2\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_mac_tb.v", 
                                                34);
        vlSelfRef.__PVT__clk_i = (1U & (~ (IData)(vlSelfRef.__PVT__clk_i)));
    }
    co_return;
}

void Vfpga_top_mac_tb_fpga_top_mac_tb___nba_sequent__TOP__fpga_top_mac_tb__0(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___nba_sequent__TOP__fpga_top_mac_tb__0\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__reset) 
         & (~ (IData)(vlSelfRef.__PVT__completed)))) {
        vlSelfRef.__PVT__cycle_count = (1ULL + vlSelfRef.__PVT__cycle_count);
        if ((((((IData)(vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__data_wb_cyc_o) 
                & (IData)(vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_req_o)) 
               & (~ (IData)(vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX))) 
              & (0x0fU == (IData)(vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_wmask_o))) 
             & (0x800006f0U == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_addr_o))) {
            if ((0x11110001U == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_o)) {
                if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__started)))))) {
                    vlSelfRef.__PVT__start_cycle = vlSelfRef.__PVT__cycle_count;
                    vlSelfRef.__PVT__started = 1U;
                    VL_WRITEF_NX("[SOFTWARE START]\nStart cycle: %0d\n",1
                                 , '#',64,vlSelfRef.__PVT__start_cycle);
                }
            } else if ((0x11110002U == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_o)) {
                if (VL_UNLIKELY((vlSelfRef.__PVT__started))) {
                    vlSelfRef.__PVT__software_cycles 
                        = (vlSelfRef.__PVT__cycle_count 
                           - vlSelfRef.__PVT__start_cycle);
                    vlSelfRef.__PVT__started = 0U;
                    VL_WRITEF_NX("[SOFTWARE END]\nEnd cycle       : %0d\nSOFTWARE CYCLES : %0d\nTotal MACs      : 8192\nCycles per MAC  : %0.3f\n",3
                                 , '#',64,vlSelfRef.__PVT__cycle_count
                                 , '#',64,vlSelfRef.__PVT__software_cycles
                                 , 'D',(VL_ITOR_D_Q(64, vlSelfRef.__PVT__software_cycles) 
                                        / 8.19200000000000000e+03));
                }
            } else if (VL_UNLIKELY(((0xc0decafeU == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_o)))) {
                vlSelfRef.__PVT__completed = 1U;
                VL_WRITEF_NX("ALL TESTS PASSED\nTotal CPU cycles: %0d\n",1
                             , '#',64,vlSelfRef.__PVT__cycle_count);
                VL_FINISH_MT("rtl/fpga_top_mac_tb.v", 88, "");
            } else if (VL_UNLIKELY(((0xbad00001U == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_o)))) {
                vlSelfRef.__PVT__completed = 1U;
                VL_WRITEF_NX("SOFTWARE RESULT MISMATCH\n",0);
                VL_STOP_MT("rtl/fpga_top_mac_tb.v", 94, "");
            } else if (VL_UNLIKELY(((0xbad0bad0U == vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__data_o)))) {
                VL_WRITEF_NX("PROCESSOR TRAP\n",0);
            }
        }
        if (VL_UNLIKELY(((0ULL == VL_MODDIV_QQQ(64, vlSelfRef.__PVT__cycle_count, 0x00000000000186a0ULL))))) {
            VL_WRITEF_NX("[PROGRESS] Cycles=%0d PC=%08h\n",2
                         , '#',64,vlSelfRef.__PVT__cycle_count
                         , '#',32,vlSymsp->TOP__fpga_top_mac_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i);
            Verilated::runFlushCallbacks();
        }
        if (VL_UNLIKELY((((0x0000000000989680ULL <= vlSelfRef.__PVT__cycle_count) 
                          & (~ (IData)(vlSelfRef.__PVT__completed)))))) {
            vlSelfRef.__PVT__completed = 1U;
            VL_WRITEF_NX("BENCHMARK TIMEOUT\n",0);
            VL_STOP_MT("rtl/fpga_top_mac_tb.v", 114, "");
        }
    }
}
