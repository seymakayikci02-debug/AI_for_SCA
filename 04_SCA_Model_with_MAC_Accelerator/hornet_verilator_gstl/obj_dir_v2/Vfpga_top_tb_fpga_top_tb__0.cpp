// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_tb.h for the primary calling header

#include "Vfpga_top_tb__pch.h"

VlCoroutine Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__0(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__0\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __PVT__i;
    __PVT__i = 0;
    // Body
    vlSelfRef.__PVT__rx_i = 1U;
    vlSelfRef.__PVT__reset_i = 0U;
    __PVT__i = 0U;
    while (VL_GTS_III(32, 0x08000000U, __PVT__i)) {
        vlSymsp->TOP__fpga_top_tb__uut__memory.mem[(0x07ffffffU 
                                                    & __PVT__i)] = 0U;
        __PVT__i = ((IData)(1U) + __PVT__i);
    }
    co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000030d40ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_tb.v", 
                                            389);
    VL_READMEM_N(true, 32, 134217728, 0, "key_recovery_bare_256shard_1trace_rv32f_nofma_progress_safe.mem"s
                 ,  &(vlSymsp->TOP__fpga_top_tb__uut__memory.mem)
                 , 0, ~0ULL);
    co_await vlSymsp->TOP.__VdlySched.delay(0x00000000000061a8ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_tb.v", 
                                            396);
    vlSelfRef.__PVT__reset_i = 1U;
    co_return;
}

VlCoroutine Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__1(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__1\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        vlSelfRef.__PVT__clk_i = 0U;
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_tb.v", 
                                                368);
        vlSelfRef.__PVT__clk_i = 1U;
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_tb.v", 
                                                370);
    }
    co_return;
}

void Vfpga_top_tb_fpga_top_tb___nba_sequent__TOP__fpga_top_tb__0(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___nba_sequent__TOP__fpga_top_tb__0\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vfunc_op_name__0__opcode;
    __Vfunc_op_name__0__opcode = 0;
    IData/*31:0*/ __Vfunc_op_name__1__opcode;
    __Vfunc_op_name__1__opcode = 0;
    double __Vfunc_host_seconds__2__Vfuncout;
    __Vfunc_host_seconds__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_op_name__3__opcode;
    __Vfunc_op_name__3__opcode = 0;
    // Body
    if (vlSelfRef.__PVT__reset_i) {
        vlSelfRef.__PVT__cycle_count = (1ULL + vlSelfRef.__PVT__cycle_count);
        vlSelfRef.__PVT__current_pc = vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i;
        if ((vlSelfRef.__PVT__current_pc != vlSelfRef.__PVT__previous_pc)) {
            vlSelfRef.__PVT__pc_change_count = (1ULL 
                                                + vlSelfRef.__PVT__pc_change_count);
            vlSelfRef.__PVT__last_pc_change_cycle = vlSelfRef.__PVT__cycle_count;
            vlSelfRef.__PVT__previous_pc = vlSelfRef.__PVT__current_pc;
        }
        if (((IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__data_wb_cyc_o) 
             & (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_req_o))) {
            vlSelfRef.__PVT__data_bus_cycles = (1ULL 
                                                + vlSelfRef.__PVT__data_bus_cycles);
            vlSelfRef.__PVT__last_data_address = vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o;
        }
        if ((((IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__data_wb_cyc_o) 
              & (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_req_o)) 
             & (~ (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX)))) {
            if ((((0x813b4ac0U <= vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o) 
                  & (0x813b6ac0U > vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o)) 
                 & (0U == (3U & vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o)))) {
                vlSelfRef.__PVT__sig_index = VL_SHIFTR_III(32,32,32, 
                                                           (vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                            - (IData)(0x813b4ac0U)), 2U);
                vlSelfRef.__PVT__word_data = vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_o;
                if (VL_UNLIKELY((VL_GTS_III(32, 0x00000020U, vlSelfRef.__PVT__sig_index)))) {
                    VL_WRITEF_NX("sig[%0d]:%0h address:%0h pc:%0h\n",4
                                 , '~',32,vlSelfRef.__PVT__sig_index
                                 , '#',32,vlSelfRef.__PVT__word_data
                                 , '#',32,vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o
                                 , '#',32,vlSelfRef.__PVT__current_pc);
                }
                if (((((((((0U == vlSelfRef.__PVT__sig_index) 
                           | (1U == vlSelfRef.__PVT__sig_index)) 
                          | (2U == vlSelfRef.__PVT__sig_index)) 
                         | (3U == vlSelfRef.__PVT__sig_index)) 
                        | (0x000000c9U == vlSelfRef.__PVT__sig_index)) 
                       | (0x000000caU == vlSelfRef.__PVT__sig_index)) 
                      | (0x000000cbU == vlSelfRef.__PVT__sig_index)) 
                     | (0x000000ccU == vlSelfRef.__PVT__sig_index))) {
                    if ((0U == vlSelfRef.__PVT__sig_index)) {
                        vlSelfRef.__PVT__stage = vlSelfRef.__PVT__word_data;
                        if ((0x11110004U == vlSelfRef.__PVT__stage)) {
                            vlSelfRef.__PVT__waiting_sample = 1U;
                        }
                    } else if ((1U == vlSelfRef.__PVT__sig_index)) {
                        if (VL_UNLIKELY((vlSelfRef.__PVT__waiting_sample))) {
                            vlSelfRef.__PVT__sample_index 
                                = vlSelfRef.__PVT__word_data;
                            vlSelfRef.__PVT__completed_ops = 0U;
                            vlSelfRef.__PVT__started_convs = 0U;
                            vlSelfRef.__PVT__completed_convs = 0U;
                            vlSelfRef.__PVT__current_op = 0xffffffffU;
                            vlSelfRef.__PVT__current_opcode = 0xffffffffU;
                            vlSelfRef.__PVT__active_op = 0U;
                            vlSelfRef.__PVT__waiting_sample = 0U;
                            vlSelfRef.__PVT__waiting_prediction = 0U;
                            VL_WRITEF_NX("\n===========================\n[INFERENCE START] Sample %0d/256\n===========================\n",1
                                         , '~',32,((IData)(1U) 
                                                   + vlSelfRef.__PVT__sample_index));
                            Verilated::runFlushCallbacks();
                        }
                    } else if ((2U == vlSelfRef.__PVT__sig_index)) {
                        if (((((((0x11110004U == vlSelfRef.__PVT__stage) 
                                 & VL_LTES_III(32, 0U, vlSelfRef.__PVT__sample_index)) 
                                & (~ (IData)(vlSelfRef.__PVT__active_op))) 
                               & (0x000000c1U == vlSelfRef.__PVT__completed_ops)) 
                              & (vlSelfRef.__PVT__word_data 
                                 == ((IData)(1U) + vlSelfRef.__PVT__sample_index))) 
                             & (vlSelfRef.__PVT__word_data 
                                > vlSelfRef.__PVT__completed_samples))) {
                            vlSelfRef.__PVT__completed_samples 
                                = vlSelfRef.__PVT__word_data;
                            vlSelfRef.__PVT__waiting_prediction = 1U;
                        }
                    } else if ((3U == vlSelfRef.__PVT__sig_index)) {
                        if (VL_UNLIKELY((vlSelfRef.__PVT__waiting_prediction))) {
                            VL_WRITEF_NX("\n===========================\n[INFERENCE COMPLETED]\n",0);
                            vlSelfRef.__PVT__waiting_prediction = 0U;
                            VL_WRITEF_NX("Sample index      : %0d\nPredicted class   : %0d\nPredicted HEX     : %02h\nCompleted samples : %0d/256\n===========================\n",4
                                         , '~',32,vlSelfRef.__PVT__sample_index
                                         , '#',32,vlSelfRef.__PVT__word_data
                                         , '#',8,(0x000000ffU 
                                                  & vlSelfRef.__PVT__word_data)
                                         , '~',32,vlSelfRef.__PVT__completed_samples);
                            Verilated::runFlushCallbacks();
                        }
                    } else if ((0x000000c9U == vlSelfRef.__PVT__sig_index)) {
                        vlSelfRef.__PVT__header_index 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((0x000000caU == vlSelfRef.__PVT__sig_index)) {
                        vlSelfRef.__PVT__header_opcode 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((0x000000cbU == vlSelfRef.__PVT__sig_index)) {
                        vlSelfRef.__PVT__header_subgraph 
                            = vlSelfRef.__PVT__word_data;
                    } else {
                        vlSelfRef.__PVT__header_total 
                            = vlSelfRef.__PVT__word_data;
                    }
                } else if ((0x000000cdU == vlSelfRef.__PVT__sig_index)) {
                    if (VL_UNLIKELY((((((((((0x11110004U 
                                             == vlSelfRef.__PVT__stage) 
                                            & VL_LTES_III(32, 0U, vlSelfRef.__PVT__sample_index)) 
                                           & (0U == vlSelfRef.__PVT__header_subgraph)) 
                                          & (0x000000c1U 
                                             == vlSelfRef.__PVT__header_total)) 
                                         & VL_LTES_III(32, 0U, vlSelfRef.__PVT__header_index)) 
                                        & VL_GTS_III(32, 0x000000c1U, vlSelfRef.__PVT__header_index)) 
                                       & (vlSelfRef.__PVT__word_data 
                                          == ((IData)(1U) 
                                              + vlSelfRef.__PVT__header_index))) 
                                      & (vlSelfRef.__PVT__current_op 
                                         != vlSelfRef.__PVT__header_index))))) {
                        vlSelfRef.__PVT__current_op 
                            = vlSelfRef.__PVT__header_index;
                        vlSelfRef.__PVT__current_opcode 
                            = vlSelfRef.__PVT__header_opcode;
                        vlSelfRef.__PVT__active_op = 1U;
                        vlSelfRef.__PVT__op_cycle_low = 0U;
                        vlSelfRef.__PVT__op_cycle_high = 0U;
                        vlSelfRef.__PVT__op_inst_low = 0U;
                        vlSelfRef.__PVT__op_inst_high = 0U;
                        vlSelfRef.__PVT__op_start_cycle 
                            = vlSelfRef.__PVT__cycle_count;
                        VL_WRITEF_NX("\n",0);
                        __Vfunc_op_name__0__opcode 
                            = vlSelfRef.__PVT__current_opcode;
                        if (((((((((0U == __Vfunc_op_name__0__opcode) 
                                   | (3U == __Vfunc_op_name__0__opcode)) 
                                  | (6U == __Vfunc_op_name__0__opcode)) 
                                 | (9U == __Vfunc_op_name__0__opcode)) 
                                | (0x00000011U == __Vfunc_op_name__0__opcode)) 
                               | (0x00000012U == __Vfunc_op_name__0__opcode)) 
                              | (0x00000016U == __Vfunc_op_name__0__opcode)) 
                             | (0x00000019U == __Vfunc_op_name__0__opcode))) {
                            if ((0U == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x00414444U;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0U;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0U;
                                vlSelfRef.__VlemCall_0__op_name[3U] = 0U;
                            } else if ((3U == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x565f3244U;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0x00434f4eU;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0U;
                                vlSelfRef.__VlemCall_0__op_name[3U] = 0U;
                            } else if ((6U == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x54495a45U;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0x5155414eU;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0x00004445U;
                                vlSelfRef.__VlemCall_0__op_name[3U] = 0U;
                            } else if ((9U == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x43544544U;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0x4f4e4e45U;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0x4c595f43U;
                                vlSelfRef.__VlemCall_0__op_name[3U] = 0x0046554cU;
                            } else {
                                if ((0x00000011U == __Vfunc_op_name__0__opcode)) {
                                    vlSelfRef.__VlemCall_0__op_name[0U] = 0x4c5f3244U;
                                    vlSelfRef.__VlemCall_0__op_name[1U] = 0x5f504f4fU;
                                    vlSelfRef.__VlemCall_0__op_name[2U] = 0x004d4158U;
                                } else {
                                    if ((0x00000012U 
                                         == __Vfunc_op_name__0__opcode)) {
                                        vlSelfRef.__VlemCall_0__op_name[0U] = 0x004d554cU;
                                        vlSelfRef.__VlemCall_0__op_name[1U] = 0U;
                                    } else if ((0x00000016U 
                                                == __Vfunc_op_name__0__opcode)) {
                                        vlSelfRef.__VlemCall_0__op_name[0U] = 0x48415045U;
                                        vlSelfRef.__VlemCall_0__op_name[1U] = 0x00524553U;
                                    } else {
                                        vlSelfRef.__VlemCall_0__op_name[0U] = 0x544d4158U;
                                        vlSelfRef.__VlemCall_0__op_name[1U] = 0x00534f46U;
                                    }
                                    vlSelfRef.__VlemCall_0__op_name[2U] = 0U;
                                }
                                vlSelfRef.__VlemCall_0__op_name[3U] = 0U;
                            }
                        } else {
                            if ((0x00000028U == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x4d45414eU;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0U;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0U;
                            } else if ((0x00000046U 
                                        == __Vfunc_op_name__0__opcode)) {
                                vlSelfRef.__VlemCall_0__op_name[0U] = 0x44494d53U;
                                vlSelfRef.__VlemCall_0__op_name[1U] = 0x414e445fU;
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0x00455850U;
                            } else {
                                if ((0x00000072U == __Vfunc_op_name__0__opcode)) {
                                    vlSelfRef.__VlemCall_0__op_name[0U] = 0x54495a45U;
                                    vlSelfRef.__VlemCall_0__op_name[1U] = 0x5155414eU;
                                } else {
                                    vlSelfRef.__VlemCall_0__op_name[0U] = 0x4e4f574eU;
                                    vlSelfRef.__VlemCall_0__op_name[1U] = 0x00554e4bU;
                                }
                                vlSelfRef.__VlemCall_0__op_name[2U] = 0U;
                            }
                            vlSelfRef.__VlemCall_0__op_name[3U] = 0U;
                        }
                        vlSelfRef.__VlemCall_0__op_name[4U] = 0U;
                        VL_WRITEF_NX("[OP START] Sample=%0d Operator=%0d/193 Type=%0s\n",3
                                     , '~',32,vlSelfRef.__PVT__sample_index
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__current_op)
                                     , '#',160,vlSelfRef.__VlemCall_0__op_name.data());
                        if (VL_UNLIKELY(((3U == vlSelfRef.__PVT__current_opcode)))) {
                            vlSelfRef.__PVT__started_convs 
                                = ((IData)(1U) + vlSelfRef.__PVT__started_convs);
                            VL_WRITEF_NX("[CONV START] Convolution=%0d/46\n",1
                                         , '~',32,vlSelfRef.__PVT__started_convs);
                        }
                        VL_WRITEF_NX("Cycle count: %0d\n",1
                                     , '#',64,vlSelfRef.__PVT__cycle_count);
                        Verilated::runFlushCallbacks();
                    }
                } else if (((((IData)(vlSelfRef.__PVT__active_op) 
                              & VL_LTES_III(32, 0x0000012cU, vlSelfRef.__PVT__sig_index)) 
                             & VL_GTS_III(32, 0x00000734U, vlSelfRef.__PVT__sig_index)) 
                            & (VL_DIVS_III(32, (vlSelfRef.__PVT__sig_index 
                                                - (IData)(0x0000012cU)), (IData)(8U)) 
                               == vlSelfRef.__PVT__current_op))) {
                    vlSelfRef.__PVT__record_offset 
                        = VL_MODDIVS_III(32, (vlSelfRef.__PVT__sig_index 
                                              - (IData)(0x0000012cU)), (IData)(8U));
                    if ((3U == vlSelfRef.__PVT__record_offset)) {
                        vlSelfRef.__PVT__op_cycle_low 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((4U == vlSelfRef.__PVT__record_offset)) {
                        vlSelfRef.__PVT__op_cycle_high 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((5U == vlSelfRef.__PVT__record_offset)) {
                        vlSelfRef.__PVT__op_inst_low 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((6U == vlSelfRef.__PVT__record_offset)) {
                        vlSelfRef.__PVT__op_inst_high 
                            = vlSelfRef.__PVT__word_data;
                    } else if ((2U == vlSelfRef.__PVT__record_offset)) {
                        if (VL_UNLIKELY(((2U == vlSelfRef.__PVT__word_data)))) {
                            vlSelfRef.__PVT__completed_ops 
                                = ((IData)(1U) + vlSelfRef.__PVT__completed_ops);
                            vlSelfRef.__PVT__active_op = 0U;
                            __Vfunc_op_name__1__opcode 
                                = vlSelfRef.__PVT__current_opcode;
                            if (((((((((0U == __Vfunc_op_name__1__opcode) 
                                       | (3U == __Vfunc_op_name__1__opcode)) 
                                      | (6U == __Vfunc_op_name__1__opcode)) 
                                     | (9U == __Vfunc_op_name__1__opcode)) 
                                    | (0x00000011U 
                                       == __Vfunc_op_name__1__opcode)) 
                                   | (0x00000012U == __Vfunc_op_name__1__opcode)) 
                                  | (0x00000016U == __Vfunc_op_name__1__opcode)) 
                                 | (0x00000019U == __Vfunc_op_name__1__opcode))) {
                                if ((0U == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x00414444U;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0U;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0U;
                                    vlSelfRef.__VlemCall_1__op_name[3U] = 0U;
                                } else if ((3U == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x565f3244U;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0x00434f4eU;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0U;
                                    vlSelfRef.__VlemCall_1__op_name[3U] = 0U;
                                } else if ((6U == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x54495a45U;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0x5155414eU;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0x00004445U;
                                    vlSelfRef.__VlemCall_1__op_name[3U] = 0U;
                                } else if ((9U == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x43544544U;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0x4f4e4e45U;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0x4c595f43U;
                                    vlSelfRef.__VlemCall_1__op_name[3U] = 0x0046554cU;
                                } else {
                                    if ((0x00000011U 
                                         == __Vfunc_op_name__1__opcode)) {
                                        vlSelfRef.__VlemCall_1__op_name[0U] = 0x4c5f3244U;
                                        vlSelfRef.__VlemCall_1__op_name[1U] = 0x5f504f4fU;
                                        vlSelfRef.__VlemCall_1__op_name[2U] = 0x004d4158U;
                                    } else {
                                        if ((0x00000012U 
                                             == __Vfunc_op_name__1__opcode)) {
                                            vlSelfRef.__VlemCall_1__op_name[0U] = 0x004d554cU;
                                            vlSelfRef.__VlemCall_1__op_name[1U] = 0U;
                                        } else if (
                                                   (0x00000016U 
                                                    == __Vfunc_op_name__1__opcode)) {
                                            vlSelfRef.__VlemCall_1__op_name[0U] = 0x48415045U;
                                            vlSelfRef.__VlemCall_1__op_name[1U] = 0x00524553U;
                                        } else {
                                            vlSelfRef.__VlemCall_1__op_name[0U] = 0x544d4158U;
                                            vlSelfRef.__VlemCall_1__op_name[1U] = 0x00534f46U;
                                        }
                                        vlSelfRef.__VlemCall_1__op_name[2U] = 0U;
                                    }
                                    vlSelfRef.__VlemCall_1__op_name[3U] = 0U;
                                }
                            } else {
                                if ((0x00000028U == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x4d45414eU;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0U;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0U;
                                } else if ((0x00000046U 
                                            == __Vfunc_op_name__1__opcode)) {
                                    vlSelfRef.__VlemCall_1__op_name[0U] = 0x44494d53U;
                                    vlSelfRef.__VlemCall_1__op_name[1U] = 0x414e445fU;
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0x00455850U;
                                } else {
                                    if ((0x00000072U 
                                         == __Vfunc_op_name__1__opcode)) {
                                        vlSelfRef.__VlemCall_1__op_name[0U] = 0x54495a45U;
                                        vlSelfRef.__VlemCall_1__op_name[1U] = 0x5155414eU;
                                    } else {
                                        vlSelfRef.__VlemCall_1__op_name[0U] = 0x4e4f574eU;
                                        vlSelfRef.__VlemCall_1__op_name[1U] = 0x00554e4bU;
                                    }
                                    vlSelfRef.__VlemCall_1__op_name[2U] = 0U;
                                }
                                vlSelfRef.__VlemCall_1__op_name[3U] = 0U;
                            }
                            vlSelfRef.__VlemCall_1__op_name[4U] = 0U;
                            VL_WRITEF_NX("[OP DONE] Operator=%0d/193 Type=%0s\nOperator cycles       : %0d\nOperator instructions : %0d\n",4
                                         , '~',32,((IData)(1U) 
                                                   + vlSelfRef.__PVT__current_op)
                                         , '#',160,vlSelfRef.__VlemCall_1__op_name.data()
                                         , '#',64,(
                                                   ((QData)((IData)(vlSelfRef.__PVT__op_cycle_high)) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(vlSelfRef.__PVT__op_cycle_low)))
                                         , '#',64,(
                                                   ((QData)((IData)(vlSelfRef.__PVT__op_inst_high)) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(vlSelfRef.__PVT__op_inst_low))));
                            if (VL_UNLIKELY(((3U == vlSelfRef.__PVT__current_opcode)))) {
                                vlSelfRef.__PVT__completed_convs 
                                    = ((IData)(1U) 
                                       + vlSelfRef.__PVT__completed_convs);
                                VL_WRITEF_NX("[CONV DONE] %0d/46\n",1
                                             , '~',32,vlSelfRef.__PVT__completed_convs);
                            }
                            Verilated::runFlushCallbacks();
                        } else if (VL_UNLIKELY(((0xbad00000U 
                                                 == vlSelfRef.__PVT__word_data)))) {
                            vlSelfRef.__PVT__active_op = 0U;
                            VL_WRITEF_NX("[OP ERROR] Operator=%0d\n",1
                                         , '~',32,((IData)(1U) 
                                                   + vlSelfRef.__PVT__current_op));
                            Verilated::runFlushCallbacks();
                        }
                    }
                }
            }
        }
        if (VL_UNLIKELY((((1ULL == vlSelfRef.__PVT__cycle_count) 
                          | (0U == (0x0000ffffU & (IData)(vlSelfRef.__PVT__cycle_count))))))) {
            vlSelfRef.__PVT__host_seconds__Vstatic__seconds = -1.0;
            vlSelfRef.__PVT__host_seconds__Vstatic__fd 
                = VL_FOPEN_NN("/proc/uptime"s, "r"s);
            ;
            if (VL_UNLIKELY(((0U != vlSelfRef.__PVT__host_seconds__Vstatic__fd)))) {
                vlSelfRef.__PVT__host_seconds__Vstatic__status 
                    = VL_FSCANF_INX(vlSelfRef.__PVT__host_seconds__Vstatic__fd,"%f",1
                                    , 'D',&(vlSelfRef.__PVT__host_seconds__Vstatic__seconds)) ;
                VL_FCLOSE_I(vlSelfRef.__PVT__host_seconds__Vstatic__fd); if (
                                                                             (1U 
                                                                              != vlSelfRef.__PVT__host_seconds__Vstatic__status)) {
                    vlSelfRef.__PVT__host_seconds__Vstatic__seconds = -1.0;
                }
            }
            __Vfunc_host_seconds__2__Vfuncout = vlSelfRef.__PVT__host_seconds__Vstatic__seconds;
            vlSelfRef.__PVT__current_host_time = __Vfunc_host_seconds__2__Vfuncout;
            if ((vlSelfRef.__PVT__current_host_time 
                 < 0.0)) {
                if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__PVT__host_warning)))))) {
                    VL_WRITEF_NX("[WARNING] Cannot read /proc/uptime\n",0);
                    vlSelfRef.__PVT__host_warning = 1U;
                    Verilated::runFlushCallbacks();
                }
            } else if (VL_UNLIKELY(((vlSelfRef.__PVT__start_host_time 
                                     < 0.0)))) {
                vlSelfRef.__PVT__start_host_time = vlSelfRef.__PVT__current_host_time;
                vlSelfRef.__PVT__previous_cycle_count 
                    = vlSelfRef.__PVT__cycle_count;
                vlSelfRef.__PVT__previous_pc_change_count 
                    = vlSelfRef.__PVT__pc_change_count;
                vlSelfRef.__PVT__previous_data_bus_cycles 
                    = vlSelfRef.__PVT__data_bus_cycles;
                VL_WRITEF_NX("[MONITOR] Report interval: 1800 seconds\n",0);
                vlSelfRef.__PVT__last_report_time = vlSelfRef.__PVT__current_host_time;
                Verilated::runFlushCallbacks();
            } else if (VL_UNLIKELY((((vlSelfRef.__PVT__current_host_time 
                                      - vlSelfRef.__PVT__last_report_time) 
                                     >= 1.80000000000000000e+03)))) {
                vlSelfRef.__PVT__simulation_speed = 
                    (VL_ITOR_D_Q(64, (vlSelfRef.__PVT__cycle_count 
                                      - vlSelfRef.__PVT__previous_cycle_count)) 
                     / (vlSelfRef.__PVT__current_host_time 
                        - vlSelfRef.__PVT__last_report_time));
                VL_WRITEF_NX("\n========================================\n          SCA PROGRESS REPORT\n========================================\nReal elapsed time      : %0.2f minutes\nModel stage            : %08h\nCurrent sample         : %0d/256\nCompleted samples      : %0d/256\nLast started operator  : %0d/193\n",5
                             , 'D',((vlSelfRef.__PVT__current_host_time 
                                     - vlSelfRef.__PVT__start_host_time) 
                                    / 60.0), '#',32,vlSelfRef.__PVT__stage
                             , '~',32,((IData)(1U) 
                                       + vlSelfRef.__PVT__sample_index)
                             , '~',32,vlSelfRef.__PVT__completed_samples
                             , '~',32,((IData)(1U) 
                                       + vlSelfRef.__PVT__current_op));
                __Vfunc_op_name__3__opcode = vlSelfRef.__PVT__current_opcode;
                if (((((((((0U == __Vfunc_op_name__3__opcode) 
                           | (3U == __Vfunc_op_name__3__opcode)) 
                          | (6U == __Vfunc_op_name__3__opcode)) 
                         | (9U == __Vfunc_op_name__3__opcode)) 
                        | (0x00000011U == __Vfunc_op_name__3__opcode)) 
                       | (0x00000012U == __Vfunc_op_name__3__opcode)) 
                      | (0x00000016U == __Vfunc_op_name__3__opcode)) 
                     | (0x00000019U == __Vfunc_op_name__3__opcode))) {
                    if ((0U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x00414444U;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0U;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0U;
                        vlSelfRef.__VlemCall_2__op_name[3U] = 0U;
                    } else if ((3U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x565f3244U;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0x00434f4eU;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0U;
                        vlSelfRef.__VlemCall_2__op_name[3U] = 0U;
                    } else if ((6U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x54495a45U;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0x5155414eU;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0x00004445U;
                        vlSelfRef.__VlemCall_2__op_name[3U] = 0U;
                    } else if ((9U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x43544544U;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0x4f4e4e45U;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0x4c595f43U;
                        vlSelfRef.__VlemCall_2__op_name[3U] = 0x0046554cU;
                    } else {
                        if ((0x00000011U == __Vfunc_op_name__3__opcode)) {
                            vlSelfRef.__VlemCall_2__op_name[0U] = 0x4c5f3244U;
                            vlSelfRef.__VlemCall_2__op_name[1U] = 0x5f504f4fU;
                            vlSelfRef.__VlemCall_2__op_name[2U] = 0x004d4158U;
                        } else {
                            if ((0x00000012U == __Vfunc_op_name__3__opcode)) {
                                vlSelfRef.__VlemCall_2__op_name[0U] = 0x004d554cU;
                                vlSelfRef.__VlemCall_2__op_name[1U] = 0U;
                            } else if ((0x00000016U 
                                        == __Vfunc_op_name__3__opcode)) {
                                vlSelfRef.__VlemCall_2__op_name[0U] = 0x48415045U;
                                vlSelfRef.__VlemCall_2__op_name[1U] = 0x00524553U;
                            } else {
                                vlSelfRef.__VlemCall_2__op_name[0U] = 0x544d4158U;
                                vlSelfRef.__VlemCall_2__op_name[1U] = 0x00534f46U;
                            }
                            vlSelfRef.__VlemCall_2__op_name[2U] = 0U;
                        }
                        vlSelfRef.__VlemCall_2__op_name[3U] = 0U;
                    }
                } else {
                    if ((0x00000028U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x4d45414eU;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0U;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0U;
                    } else if ((0x00000046U == __Vfunc_op_name__3__opcode)) {
                        vlSelfRef.__VlemCall_2__op_name[0U] = 0x44494d53U;
                        vlSelfRef.__VlemCall_2__op_name[1U] = 0x414e445fU;
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0x00455850U;
                    } else {
                        if ((0x00000072U == __Vfunc_op_name__3__opcode)) {
                            vlSelfRef.__VlemCall_2__op_name[0U] = 0x54495a45U;
                            vlSelfRef.__VlemCall_2__op_name[1U] = 0x5155414eU;
                        } else {
                            vlSelfRef.__VlemCall_2__op_name[0U] = 0x4e4f574eU;
                            vlSelfRef.__VlemCall_2__op_name[1U] = 0x00554e4bU;
                        }
                        vlSelfRef.__VlemCall_2__op_name[2U] = 0U;
                    }
                    vlSelfRef.__VlemCall_2__op_name[3U] = 0U;
                }
                vlSelfRef.__VlemCall_2__op_name[4U] = 0U;
                VL_WRITEF_NX("Operator type          : %0s\nOperator active        : %0d\nCompleted operators    : %0d/193\nStarted convolutions   : %0d/46\nCompleted convolutions : %0d/46\nTotal clock cycles     : %0d\nSimulation speed       : %0.2f cycles/s\nCurrent fetch address  : %08h\n",8
                             , '#',160,vlSelfRef.__VlemCall_2__op_name.data()
                             , '#',1,(IData)(vlSelfRef.__PVT__active_op)
                             , '~',32,vlSelfRef.__PVT__completed_ops
                             , '~',32,vlSelfRef.__PVT__started_convs
                             , '~',32,vlSelfRef.__PVT__completed_convs
                             , '#',64,vlSelfRef.__PVT__cycle_count
                             , 'D',vlSelfRef.__PVT__simulation_speed
                             , '#',32,vlSelfRef.__PVT__current_pc);
                if (VL_UNLIKELY((vlSelfRef.__PVT__active_op))) {
                    VL_WRITEF_NX("Current operator cycles: %0d\n",1
                                 , '#',64,(vlSelfRef.__PVT__cycle_count 
                                           - vlSelfRef.__PVT__op_start_cycle));
                }
                VL_WRITEF_NX("PC changes in interval : %0d\nCycles since PC change : %0d\nData bus active cycles : %0d\nLast data address      : %08h\n",4
                             , '#',64,(vlSelfRef.__PVT__pc_change_count 
                                       - vlSelfRef.__PVT__previous_pc_change_count)
                             , '#',64,(vlSelfRef.__PVT__cycle_count 
                                       - vlSelfRef.__PVT__last_pc_change_cycle)
                             , '#',64,(vlSelfRef.__PVT__data_bus_cycles 
                                       - vlSelfRef.__PVT__previous_data_bus_cycles)
                             , '#',32,vlSelfRef.__PVT__last_data_address);
                if (VL_UNLIKELY(((vlSelfRef.__PVT__pc_change_count 
                                  == vlSelfRef.__PVT__previous_pc_change_count)))) {
                    VL_WRITEF_NX("[WARNING] No fetch address changes!\n[WARNING] Possible processor stall.\n",0);
                }
                VL_WRITEF_NX("========================================\n\n",0);
                vlSelfRef.__PVT__last_report_time = vlSelfRef.__PVT__current_host_time;
                vlSelfRef.__PVT__previous_cycle_count 
                    = vlSelfRef.__PVT__cycle_count;
                vlSelfRef.__PVT__previous_pc_change_count 
                    = vlSelfRef.__PVT__pc_change_count;
                vlSelfRef.__PVT__previous_data_bus_cycles 
                    = vlSelfRef.__PVT__data_bus_cycles;
                Verilated::runFlushCallbacks();
            }
        }
    }
}
