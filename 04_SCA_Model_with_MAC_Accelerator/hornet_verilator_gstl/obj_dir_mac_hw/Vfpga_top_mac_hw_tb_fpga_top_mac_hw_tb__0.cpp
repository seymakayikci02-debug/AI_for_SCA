// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_hw_tb.h for the primary calling header

#include "Vfpga_top_mac_hw_tb__pch.h"

void Vfpga_top_mac_hw_tb___024root____VbeforeTrig_h20e47fc6__0(Vfpga_top_mac_hw_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__0(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__0\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ unnamedblk1_1__DOT____Vrepeat0;
    unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.__PVT__reset_i = 0U;
    vlSelfRef.__PVT__rx_i = 1U;
    co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000030d40ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_mac_hw_tb.v", 
                                            46);
    VL_READMEM_N(true, 32, 134217728, 0, "mac_benchmark_hw1.mem"s
                 ,  &(vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory.mem)
                 , 0, ~0ULL);
    VL_WRITEF_NX("[INIT] Memory loaded\n",0);
    unnamedblk1_1__DOT____Vrepeat0 = 5U;
    while (VL_LTS_III(32, 0U, unnamedblk1_1__DOT____Vrepeat0)) {
        Vfpga_top_mac_hw_tb___024root____VbeforeTrig_h20e47fc6__0((&vlSymsp->TOP), 
                                                                  "@(negedge fpga_top_mac_hw_tb.uut.clk_i)");
        co_await vlSymsp->TOP.__VtrigSched_h20e47fc6__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge fpga_top_mac_hw_tb.uut.clk_i)", 
                                                                "rtl/fpga_top_mac_hw_tb.v", 
                                                                50);
        unnamedblk1_1__DOT____Vrepeat0 = (unnamedblk1_1__DOT____Vrepeat0 
                                          - (IData)(1U));
    }
    vlSelfRef.__PVT__reset_i = 1U;
    VL_WRITEF_NX("[INIT] Reset released\n",0);
    co_return;
}

VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__1(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__1\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSymsp->TOP.__VdlySched.delay(0x000001d1a94a2000ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_mac_hw_tb.v", 
                                            178);
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__completed)))))) {
        VL_WRITEF_NX("GLOBAL SIMULATION TIMEOUT\n",0);
        VL_STOP_MT("rtl/fpga_top_mac_hw_tb.v", 181, "");
    }
    co_return;
}

VlCoroutine Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__2(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___eval_initial__TOP__fpga_top_mac_hw_tb__Vtiming__2\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_mac_hw_tb.v", 
                                                40);
        vlSelfRef.__PVT__clk_i = (1U & (~ (IData)(vlSelfRef.__PVT__clk_i)));
    }
    co_return;
}

void Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___nba_sequent__TOP__fpga_top_mac_hw_tb__0(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb___nba_sequent__TOP__fpga_top_mac_hw_tb__0\n"); );
    Vfpga_top_mac_hw_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__gpio__DOT__rst) 
         & (~ (IData)(vlSelfRef.__PVT__completed)))) {
        vlSelfRef.__PVT__cycle_count = (1ULL + vlSelfRef.__PVT__cycle_count);
        if (((IData)(vlSelfRef.__PVT__hw_running) & 
             (0U != (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state)))) {
            vlSelfRef.__PVT__mac_busy_cycles = (1ULL 
                                                + vlSelfRef.__PVT__mac_busy_cycles);
        }
        if ((((((IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut__memory.__PVT__port1_wb_cyc_i) 
                & (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_req_o)) 
               & (~ (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX))) 
              & (0x0fU == (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_wmask_o))) 
             & (0x80000d40U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_addr_o))) {
            if (((((((((0x11110001U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o) 
                       | (0x11110002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                      | (0x22220001U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                     | (0x22220002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                    | (0xc0decafeU == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                   | (0xbad00001U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                  | (0xbad00002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) 
                 | (0xbad00003U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o))) {
                if ((0x11110001U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) {
                    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__sw_running)))))) {
                        vlSelfRef.__PVT__sw_start = vlSelfRef.__PVT__cycle_count;
                        vlSelfRef.__PVT__sw_running = 1U;
                        VL_WRITEF_NX("[SOFTWARE START]\nStart cycle: %0d\n",1
                                     , '#',64,vlSelfRef.__PVT__sw_start);
                    }
                } else if ((0x11110002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) {
                    if (VL_UNLIKELY((vlSelfRef.__PVT__sw_running))) {
                        vlSelfRef.__PVT__sw_cycles 
                            = (vlSelfRef.__PVT__cycle_count 
                               - vlSelfRef.__PVT__sw_start);
                        vlSelfRef.__PVT__sw_running = 0U;
                        VL_WRITEF_NX("[SOFTWARE END]\nSoftware cycles: %0d\nCycles per MAC : %0.3f\n",2
                                     , '#',64,vlSelfRef.__PVT__sw_cycles
                                     , 'D',(VL_ITOR_D_Q(64, vlSelfRef.__PVT__sw_cycles) 
                                            / 8.19200000000000000e+03));
                    }
                } else if ((0x22220001U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) {
                    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__hw_running)))))) {
                        vlSelfRef.__PVT__hw_start = vlSelfRef.__PVT__cycle_count;
                        vlSelfRef.__PVT__hw_running = 1U;
                        vlSelfRef.__PVT__mac_busy_cycles = 0ULL;
                        VL_WRITEF_NX("[HARDWARE START]\nStart cycle: %0d\n",1
                                     , '#',64,vlSelfRef.__PVT__hw_start);
                    }
                } else if ((0x22220002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) {
                    if (VL_UNLIKELY((vlSelfRef.__PVT__hw_running))) {
                        vlSelfRef.__PVT__hw_cycles 
                            = (vlSelfRef.__PVT__cycle_count 
                               - vlSelfRef.__PVT__hw_start);
                        vlSelfRef.__PVT__hw_running = 0U;
                        VL_WRITEF_NX("[HARDWARE END]\nHardware cycles: %0d\nMAC busy cycles: %0d\nOther cycles   : %0d\nCycles per MAC : %0.3f\n",4
                                     , '#',64,vlSelfRef.__PVT__hw_cycles
                                     , '#',64,vlSelfRef.__PVT__mac_busy_cycles
                                     , '#',64,(vlSelfRef.__PVT__hw_cycles 
                                               - vlSelfRef.__PVT__mac_busy_cycles)
                                     , 'D',(VL_ITOR_D_Q(64, vlSelfRef.__PVT__hw_cycles) 
                                            / 8.19200000000000000e+03));
                    }
                } else if (VL_UNLIKELY(((0xc0decafeU 
                                         == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)))) {
                    vlSelfRef.__PVT__completed = 1U;
                    VL_WRITEF_NX("================================\nALL TESTS PASSED\nTotal MACs      : 8192\nSoftware cycles : %0d\nHardware cycles : %0d\nMAC busy cycles : %0d\n",3
                                 , '#',64,vlSelfRef.__PVT__sw_cycles
                                 , '#',64,vlSelfRef.__PVT__hw_cycles
                                 , '#',64,vlSelfRef.__PVT__mac_busy_cycles);
                    if (VL_UNLIKELY(((0ULL != vlSelfRef.__PVT__hw_cycles)))) {
                        VL_WRITEF_NX("Speedup         : %0.3fx\nCycle reduction : %0.2f percent\n",2
                                     , 'D',((1.0 * 
                                             VL_ITOR_D_Q(64, vlSelfRef.__PVT__sw_cycles)) 
                                            / VL_ITOR_D_Q(64, vlSelfRef.__PVT__hw_cycles))
                                     , 'D',(100.0 * 
                                            (1.0 - 
                                             ((1.0 
                                               * VL_ITOR_D_Q(64, vlSelfRef.__PVT__hw_cycles)) 
                                              / VL_ITOR_D_Q(64, vlSelfRef.__PVT__sw_cycles)))));
                    }
                    VL_WRITEF_NX("Total CPU cycles: %0d\n================================\n",1
                                 , '#',64,vlSelfRef.__PVT__cycle_count);
                    VL_FINISH_MT("rtl/fpga_top_mac_hw_tb.v", 133, "");
                } else if (VL_UNLIKELY(((0xbad00001U 
                                         == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)))) {
                    VL_WRITEF_NX("SOFTWARE RESULT MISMATCH\n",0);
                    vlSelfRef.__PVT__completed = 1U;
                    VL_STOP_MT("rtl/fpga_top_mac_hw_tb.v", 139, "");
                } else if ((0xbad00002U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)) {
                    VL_WRITEF_NX("ACCELERATOR TIMEOUT\n",0);
                    vlSelfRef.__PVT__completed = 1U;
                    VL_STOP_MT("rtl/fpga_top_mac_hw_tb.v", 145, "");
                } else {
                    VL_WRITEF_NX("HARDWARE RESULT MISMATCH\n",0);
                    vlSelfRef.__PVT__completed = 1U;
                    VL_STOP_MT("rtl/fpga_top_mac_hw_tb.v", 151, "");
                }
            } else if (VL_UNLIKELY(((0xbad0bad0U == vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__data_o)))) {
                VL_WRITEF_NX("PROCESSOR TRAP\n",0);
            }
        }
        if (VL_UNLIKELY(((0ULL == VL_MODDIV_QQQ(64, vlSelfRef.__PVT__cycle_count, 0x00000000000186a0ULL))))) {
            VL_WRITEF_NX("[PROGRESS] Cycles=%0d PC=%08h MAC_BUSY=%b\n",3
                         , '#',64,vlSelfRef.__PVT__cycle_count
                         , '#',32,vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i
                         , '#',1,(0U != (IData)(vlSymsp->TOP__fpga_top_mac_hw_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state)));
            Verilated::runFlushCallbacks();
        }
        if (VL_UNLIKELY((((0x0000000000989680ULL <= vlSelfRef.__PVT__cycle_count) 
                          & (~ (IData)(vlSelfRef.__PVT__completed)))))) {
            vlSelfRef.__PVT__completed = 1U;
            VL_WRITEF_NX("BENCHMARK TIMEOUT\n",0);
            VL_STOP_MT("rtl/fpga_top_mac_hw_tb.v", 171, "");
        }
    }
}
