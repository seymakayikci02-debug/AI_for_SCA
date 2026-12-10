// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb___024root____VbeforeTrig_h38943f25__0(Vfpga_top_sca_mac_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb__Vtiming__0(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb__Vtiming__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ unnamedblk1_1__DOT____Vrepeat0;
    unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.__PVT__reset_i = 0U;
    vlSelfRef.__PVT__rx_i = 1U;
    co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000030d40ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_sca_mac_tb.v", 
                                            73);
    VL_READMEM_N(true, 32, 134217728, 0, "key_recovery_mac_accel_profile_safe.mem"s
                 ,  &(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.mem)
                 , 0, ~0ULL);
    VL_WRITEF_NX("[INIT] Memory loaded\n",0);
    unnamedblk1_1__DOT____Vrepeat0 = 5U;
    while (VL_LTS_III(32, 0U, unnamedblk1_1__DOT____Vrepeat0)) {
        Vfpga_top_sca_mac_tb___024root____VbeforeTrig_h38943f25__0((&vlSymsp->TOP), 
                                                                   "@(negedge fpga_top_sca_mac_tb.uut.clk_i)");
        co_await vlSymsp->TOP.__VtrigSched_h38943f25__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge fpga_top_sca_mac_tb.uut.clk_i)", 
                                                                "rtl/fpga_top_sca_mac_tb.v", 
                                                                79);
        unnamedblk1_1__DOT____Vrepeat0 = (unnamedblk1_1__DOT____Vrepeat0 
                                          - (IData)(1U));
    }
    vlSelfRef.__PVT__reset_i = 1U;
    VL_WRITEF_NX("[INIT] Reset released\n",0);
    co_return;
}

VlCoroutine Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb__Vtiming__1(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb__Vtiming__1\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_sca_mac_tb.v", 
                                                67);
        vlSelfRef.__PVT__clk_i = (1U & (~ (IData)(vlSelfRef.__PVT__clk_i)));
    }
    co_return;
}

void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___nba_sequent__TOP__fpga_top_sca_mac_tb__0(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___nba_sequent__TOP__fpga_top_sca_mac_tb__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vfunc_op_name__0__opcode;
    __Vfunc_op_name__0__opcode = 0;
    IData/*31:0*/ __Vfunc_op_name__1__opcode;
    __Vfunc_op_name__1__opcode = 0;
    // Body
    if (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__gpio__DOT__rst) {
        vlSelfRef.__PVT__cycle_count = (1ULL + vlSelfRef.__PVT__cycle_count);
        if ((0U != (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state))) {
            vlSelfRef.__PVT__mac_busy_cycles = (1ULL 
                                                + vlSelfRef.__PVT__mac_busy_cycles);
        }
        if (((IData)(vlSelfRef.__PVT__previous_busy) 
             & (0U == (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state)))) {
            vlSelfRef.__PVT__mac_jobs = (1ULL + vlSelfRef.__PVT__mac_jobs);
        }
        vlSelfRef.__PVT__previous_busy = (0U != (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state));
        if (((((((((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_cyc_i) 
                   & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_stb_i)) 
                  & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_we_i)) 
                 >> 1U) & (0x0fU == vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_sel_i[1U])) 
               & (0x813be500U <= vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_adr_i[1U])) 
              & (0x813c0500U > vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_adr_i[1U])) 
             & (0U == (3U & vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_adr_i[1U])))) {
            vlSelfRef.__PVT__sig_index = VL_SHIFTR_III(32,32,32, 
                                                       (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_adr_i[1U] 
                                                        - (IData)(0x813be500U)), 2U);
            vlSelfRef.__PVT__word_data = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__wb_dat_i[1U];
            if (((((((((0U == vlSelfRef.__PVT__sig_index) 
                       | (1U == vlSelfRef.__PVT__sig_index)) 
                      | (2U == vlSelfRef.__PVT__sig_index)) 
                     | (3U == vlSelfRef.__PVT__sig_index)) 
                    | (4U == vlSelfRef.__PVT__sig_index)) 
                   | (0x000000c9U == vlSelfRef.__PVT__sig_index)) 
                  | (0x000000caU == vlSelfRef.__PVT__sig_index)) 
                 | (0x000000cbU == vlSelfRef.__PVT__sig_index))) {
                if ((0U == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__stage = vlSelfRef.__PVT__word_data;
                    if (VL_UNLIKELY(((0x11110000U == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("[BOOT] Application started\n",0);
                    } else if (VL_UNLIKELY(((0x11110001U 
                                             == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("[MODEL] Loading model\n",0);
                    } else if (VL_UNLIKELY(((0x11110002U 
                                             == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("[ALLOCATE] Allocating tensors\n",0);
                    } else if (VL_UNLIKELY(((0x11110003U 
                                             == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("[READY] Model initialized\n",0);
                    } else if ((0x11110004U == vlSelfRef.__PVT__stage)) {
                        if ((1U & (~ (IData)(vlSelfRef.__PVT__inference_running)))) {
                            vlSelfRef.__PVT__waiting_sample = 1U;
                            vlSelfRef.__PVT__inference_running = 1U;
                            vlSelfRef.__PVT__inference_start_cycle 
                                = vlSelfRef.__PVT__cycle_count;
                            vlSelfRef.__PVT__inference_mac_start 
                                = vlSelfRef.__PVT__mac_busy_cycles;
                            vlSelfRef.__PVT__inference_jobs_start 
                                = vlSelfRef.__PVT__mac_jobs;
                        }
                    } else if (VL_UNLIKELY(((0xc0decafeU 
                                             == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("[DONE] All samples completed\n",0);
                    } else if (VL_UNLIKELY(((0xbad0U 
                                             == (vlSelfRef.__PVT__stage 
                                                 >> 0x10U))))) {
                        VL_WRITEF_NX("[ERROR] Stage=%08h PC=%08h\n",2
                                     , '#',32,vlSelfRef.__PVT__stage
                                     , '#',32,vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i);
                        vlSelfRef.__PVT__error_detected = 1U;
                        vlSelfRef.__PVT__error_cycle 
                            = vlSelfRef.__PVT__cycle_count;
                    }
                } else if ((1U == vlSelfRef.__PVT__sig_index)) {
                    if (VL_UNLIKELY((vlSelfRef.__PVT__waiting_sample))) {
                        vlSelfRef.__PVT__sample_index 
                            = vlSelfRef.__PVT__word_data;
                        vlSelfRef.__PVT__completed_ops = 0U;
                        vlSelfRef.__PVT__current_op = 0xffffffffU;
                        vlSelfRef.__PVT__active_op = 0U;
                        vlSelfRef.__PVT__waiting_sample = 0U;
                        vlSelfRef.__PVT__waiting_prediction = 0U;
                        VL_WRITEF_NX("\n========================================\n[INFERENCE START] Sample %0d/256\n========================================\n",1
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__sample_index));
                    } else if (((IData)(vlSelfRef.__PVT__inference_running) 
                                | (0xc0decafeU == vlSelfRef.__PVT__stage))) {
                        vlSelfRef.__PVT__correct_predictions 
                            = vlSelfRef.__PVT__word_data;
                    }
                } else if ((2U == vlSelfRef.__PVT__sig_index)) {
                    if ((((((IData)(vlSelfRef.__PVT__inference_running) 
                            & (~ (IData)(vlSelfRef.__PVT__waiting_sample))) 
                           & VL_LTES_III(32, 0U, vlSelfRef.__PVT__sample_index)) 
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
                        VL_WRITEF_NX("\n========================================\n[INFERENCE COMPLETED]\n",0);
                        vlSelfRef.__PVT__waiting_prediction = 0U;
                        vlSelfRef.__PVT__inference_running = 0U;
                        VL_WRITEF_NX("Sample index     : %0d\nPredicted class  : %0d\nPredicted HEX    : %02h\nCompleted samples: %0d/256\nCompleted ops    : %0d/193\nInference cycles : %0d\nMAC busy cycles  : %0d\nMAC jobs         : %0d\nCorrect results  : %0d\n========================================\n",9
                                     , '~',32,vlSelfRef.__PVT__sample_index
                                     , '#',32,vlSelfRef.__PVT__word_data
                                     , '#',8,(0x000000ffU 
                                              & vlSelfRef.__PVT__word_data)
                                     , '~',32,vlSelfRef.__PVT__completed_samples
                                     , '~',32,vlSelfRef.__PVT__completed_ops
                                     , '#',64,(vlSelfRef.__PVT__cycle_count 
                                               - vlSelfRef.__PVT__inference_start_cycle)
                                     , '#',64,(vlSelfRef.__PVT__mac_busy_cycles 
                                               - vlSelfRef.__PVT__inference_mac_start)
                                     , '#',64,(vlSelfRef.__PVT__mac_jobs 
                                               - vlSelfRef.__PVT__inference_jobs_start)
                                     , '~',32,vlSelfRef.__PVT__correct_predictions);
                        if (VL_UNLIKELY(((1U == vlSelfRef.__PVT__completed_samples)))) {
                            VL_FINISH_MT("rtl/fpga_top_sca_mac_tb.v", 230, "");
                        }
                    } else if (VL_UNLIKELY(((0xc0decafeU 
                                             == vlSelfRef.__PVT__stage)))) {
                        VL_WRITEF_NX("Final accuracy: %0.2f percent\n",1
                                     , 'D',(VL_ITOR_D_I(32, vlSelfRef.__PVT__word_data) 
                                            / 100.0));
                    }
                } else if ((4U == vlSelfRef.__PVT__sig_index)) {
                    if (VL_UNLIKELY(((0xc0decafeU == vlSelfRef.__PVT__stage)))) {
                        VL_FINISH_MT("rtl/fpga_top_sca_mac_tb.v", 239, "");
                    }
                } else if ((0x000000c9U == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__header_index = vlSelfRef.__PVT__word_data;
                } else if ((0x000000caU == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__header_opcode 
                        = vlSelfRef.__PVT__word_data;
                } else {
                    vlSelfRef.__PVT__header_subgraph 
                        = vlSelfRef.__PVT__word_data;
                }
            } else if ((0x000000ccU == vlSelfRef.__PVT__sig_index)) {
                vlSelfRef.__PVT__header_total = vlSelfRef.__PVT__word_data;
            } else if ((0x000000cdU == vlSelfRef.__PVT__sig_index)) {
                if (VL_UNLIKELY(((((((((IData)(vlSelfRef.__PVT__inference_running) 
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
                    vlSelfRef.__PVT__current_op = vlSelfRef.__PVT__header_index;
                    vlSelfRef.__PVT__current_opcode 
                        = vlSelfRef.__PVT__header_opcode;
                    vlSelfRef.__PVT__active_op = 1U;
                    vlSelfRef.__PVT__op_mac_start = vlSelfRef.__PVT__mac_busy_cycles;
                    vlSelfRef.__PVT__op_cycle_low = 0U;
                    vlSelfRef.__PVT__op_cycle_high = 0U;
                    __Vfunc_op_name__0__opcode = vlSelfRef.__PVT__current_opcode;
                    vlSelfRef.__VlemCall_0__op_name[0U] 
                        = (((((((((0U == __Vfunc_op_name__0__opcode) 
                                  | (3U == __Vfunc_op_name__0__opcode)) 
                                 | (6U == __Vfunc_op_name__0__opcode)) 
                                | (9U == __Vfunc_op_name__0__opcode)) 
                               | (0x00000011U == __Vfunc_op_name__0__opcode)) 
                              | (0x00000012U == __Vfunc_op_name__0__opcode)) 
                             | (0x00000016U == __Vfunc_op_name__0__opcode)) 
                            | (0x00000019U == __Vfunc_op_name__0__opcode))
                            ? ((0U == __Vfunc_op_name__0__opcode)
                                ? 0x00414444U : ((3U 
                                                  == __Vfunc_op_name__0__opcode)
                                                  ? 0x565f3244U
                                                  : 
                                                 ((6U 
                                                   == __Vfunc_op_name__0__opcode)
                                                   ? 0x54495a45U
                                                   : 
                                                  ((9U 
                                                    == __Vfunc_op_name__0__opcode)
                                                    ? 0x43544544U
                                                    : 
                                                   ((0x00000011U 
                                                     == __Vfunc_op_name__0__opcode)
                                                     ? 0x4c5f3244U
                                                     : 
                                                    ((0x00000012U 
                                                      == __Vfunc_op_name__0__opcode)
                                                      ? 0x004d554cU
                                                      : 
                                                     ((0x00000016U 
                                                       == __Vfunc_op_name__0__opcode)
                                                       ? 0x48415045U
                                                       : 0x544d4158U)))))))
                            : ((0x00000028U == __Vfunc_op_name__0__opcode)
                                ? 0x4d45414eU : ((0x00000046U 
                                                  == __Vfunc_op_name__0__opcode)
                                                  ? 0x44494d53U
                                                  : 
                                                 ((0x00000072U 
                                                   == __Vfunc_op_name__0__opcode)
                                                   ? 0x54495a45U
                                                   : 0x4e4f574eU))));
                    vlSelfRef.__VlemCall_0__op_name[1U] 
                        = (((((((((0U == __Vfunc_op_name__0__opcode) 
                                  | (3U == __Vfunc_op_name__0__opcode)) 
                                 | (6U == __Vfunc_op_name__0__opcode)) 
                                | (9U == __Vfunc_op_name__0__opcode)) 
                               | (0x00000011U == __Vfunc_op_name__0__opcode)) 
                              | (0x00000012U == __Vfunc_op_name__0__opcode)) 
                             | (0x00000016U == __Vfunc_op_name__0__opcode)) 
                            | (0x00000019U == __Vfunc_op_name__0__opcode))
                            ? ((0U == __Vfunc_op_name__0__opcode)
                                ? 0U : ((3U == __Vfunc_op_name__0__opcode)
                                         ? 0x00434f4eU
                                         : ((6U == __Vfunc_op_name__0__opcode)
                                             ? 0x5155414eU
                                             : ((9U 
                                                 == __Vfunc_op_name__0__opcode)
                                                 ? 0x4f4e4e45U
                                                 : 
                                                ((0x00000011U 
                                                  == __Vfunc_op_name__0__opcode)
                                                  ? 0x5f504f4fU
                                                  : 
                                                 ((0x00000012U 
                                                   == __Vfunc_op_name__0__opcode)
                                                   ? 0U
                                                   : 
                                                  ((0x00000016U 
                                                    == __Vfunc_op_name__0__opcode)
                                                    ? 0x00524553U
                                                    : 0x00534f46U)))))))
                            : ((0x00000028U == __Vfunc_op_name__0__opcode)
                                ? 0U : ((0x00000046U 
                                         == __Vfunc_op_name__0__opcode)
                                         ? 0x414e445fU
                                         : ((0x00000072U 
                                             == __Vfunc_op_name__0__opcode)
                                             ? 0x5155414eU
                                             : 0x00554e4bU))));
                    vlSelfRef.__VlemCall_0__op_name[2U] 
                        = (((((((((0U == __Vfunc_op_name__0__opcode) 
                                  | (3U == __Vfunc_op_name__0__opcode)) 
                                 | (6U == __Vfunc_op_name__0__opcode)) 
                                | (9U == __Vfunc_op_name__0__opcode)) 
                               | (0x00000011U == __Vfunc_op_name__0__opcode)) 
                              | (0x00000012U == __Vfunc_op_name__0__opcode)) 
                             | (0x00000016U == __Vfunc_op_name__0__opcode)) 
                            | (0x00000019U == __Vfunc_op_name__0__opcode))
                            ? ((0U == __Vfunc_op_name__0__opcode)
                                ? 0U : ((3U == __Vfunc_op_name__0__opcode)
                                         ? 0U : ((6U 
                                                  == __Vfunc_op_name__0__opcode)
                                                  ? 0x00004445U
                                                  : 
                                                 ((9U 
                                                   == __Vfunc_op_name__0__opcode)
                                                   ? 0x4c595f43U
                                                   : 
                                                  ((0x00000011U 
                                                    == __Vfunc_op_name__0__opcode)
                                                    ? 0x004d4158U
                                                    : 0U)))))
                            : ((0x00000028U == __Vfunc_op_name__0__opcode)
                                ? 0U : ((0x00000046U 
                                         == __Vfunc_op_name__0__opcode)
                                         ? 0x00455850U
                                         : 0U)));
                    vlSelfRef.__VlemCall_0__op_name[3U] 
                        = (((((((((0U == __Vfunc_op_name__0__opcode) 
                                  | (3U == __Vfunc_op_name__0__opcode)) 
                                 | (6U == __Vfunc_op_name__0__opcode)) 
                                | (9U == __Vfunc_op_name__0__opcode)) 
                               | (0x00000011U == __Vfunc_op_name__0__opcode)) 
                              | (0x00000012U == __Vfunc_op_name__0__opcode)) 
                             | (0x00000016U == __Vfunc_op_name__0__opcode)) 
                            | (0x00000019U == __Vfunc_op_name__0__opcode))
                            ? ((0U == __Vfunc_op_name__0__opcode)
                                ? 0U : ((3U == __Vfunc_op_name__0__opcode)
                                         ? 0U : ((6U 
                                                  == __Vfunc_op_name__0__opcode)
                                                  ? 0U
                                                  : 
                                                 ((9U 
                                                   == __Vfunc_op_name__0__opcode)
                                                   ? 0x0046554cU
                                                   : 0U))))
                            : 0U);
                    vlSelfRef.__VlemCall_0__op_name[4U] = 0U;
                    VL_WRITEF_NX("\n[OP START] Sample=%0d Operator=%0d/193 Type=%0s\nCycle count: %0d\n",4
                                 , '~',32,vlSelfRef.__PVT__sample_index
                                 , '~',32,((IData)(1U) 
                                           + vlSelfRef.__PVT__current_op)
                                 , '#',160,vlSelfRef.__VlemCall_0__op_name.data()
                                 , '#',64,vlSelfRef.__PVT__cycle_count);
                }
            } else if ((((IData)(vlSelfRef.__PVT__active_op) 
                         & VL_GTES_III(32, vlSelfRef.__PVT__sig_index, 
                                       ((IData)(0x0000012cU) 
                                        + VL_MULS_III(32, (IData)(8U), vlSelfRef.__PVT__current_op)))) 
                        & VL_LTS_III(32, vlSelfRef.__PVT__sig_index, 
                                     ((IData)(0x00000134U) 
                                      + VL_MULS_III(32, (IData)(8U), vlSelfRef.__PVT__current_op))))) {
                if ((3U == ((vlSelfRef.__PVT__sig_index 
                             - (IData)(0x0000012cU)) 
                            - VL_MULS_III(32, (IData)(8U), vlSelfRef.__PVT__current_op)))) {
                    vlSelfRef.__PVT__op_cycle_low = vlSelfRef.__PVT__word_data;
                } else if ((4U == ((vlSelfRef.__PVT__sig_index 
                                    - (IData)(0x0000012cU)) 
                                   - VL_MULS_III(32, (IData)(8U), vlSelfRef.__PVT__current_op)))) {
                    vlSelfRef.__PVT__op_cycle_high 
                        = vlSelfRef.__PVT__word_data;
                } else if ((2U == ((vlSelfRef.__PVT__sig_index 
                                    - (IData)(0x0000012cU)) 
                                   - VL_MULS_III(32, (IData)(8U), vlSelfRef.__PVT__current_op)))) {
                    if (VL_UNLIKELY(((2U == vlSelfRef.__PVT__word_data)))) {
                        vlSelfRef.__PVT__completed_ops 
                            = ((IData)(1U) + vlSelfRef.__PVT__completed_ops);
                        __Vfunc_op_name__1__opcode 
                            = vlSelfRef.__PVT__current_opcode;
                        vlSelfRef.__PVT__active_op = 0U;
                        vlSelfRef.__VlemCall_1__op_name[0U] 
                            = (((((((((0U == __Vfunc_op_name__1__opcode) 
                                      | (3U == __Vfunc_op_name__1__opcode)) 
                                     | (6U == __Vfunc_op_name__1__opcode)) 
                                    | (9U == __Vfunc_op_name__1__opcode)) 
                                   | (0x00000011U == __Vfunc_op_name__1__opcode)) 
                                  | (0x00000012U == __Vfunc_op_name__1__opcode)) 
                                 | (0x00000016U == __Vfunc_op_name__1__opcode)) 
                                | (0x00000019U == __Vfunc_op_name__1__opcode))
                                ? ((0U == __Vfunc_op_name__1__opcode)
                                    ? 0x00414444U : 
                                   ((3U == __Vfunc_op_name__1__opcode)
                                     ? 0x565f3244U : 
                                    ((6U == __Vfunc_op_name__1__opcode)
                                      ? 0x54495a45U
                                      : ((9U == __Vfunc_op_name__1__opcode)
                                          ? 0x43544544U
                                          : ((0x00000011U 
                                              == __Vfunc_op_name__1__opcode)
                                              ? 0x4c5f3244U
                                              : ((0x00000012U 
                                                  == __Vfunc_op_name__1__opcode)
                                                  ? 0x004d554cU
                                                  : 
                                                 ((0x00000016U 
                                                   == __Vfunc_op_name__1__opcode)
                                                   ? 0x48415045U
                                                   : 0x544d4158U)))))))
                                : ((0x00000028U == __Vfunc_op_name__1__opcode)
                                    ? 0x4d45414eU : 
                                   ((0x00000046U == __Vfunc_op_name__1__opcode)
                                     ? 0x44494d53U : 
                                    ((0x00000072U == __Vfunc_op_name__1__opcode)
                                      ? 0x54495a45U
                                      : 0x4e4f574eU))));
                        vlSelfRef.__VlemCall_1__op_name[1U] 
                            = (((((((((0U == __Vfunc_op_name__1__opcode) 
                                      | (3U == __Vfunc_op_name__1__opcode)) 
                                     | (6U == __Vfunc_op_name__1__opcode)) 
                                    | (9U == __Vfunc_op_name__1__opcode)) 
                                   | (0x00000011U == __Vfunc_op_name__1__opcode)) 
                                  | (0x00000012U == __Vfunc_op_name__1__opcode)) 
                                 | (0x00000016U == __Vfunc_op_name__1__opcode)) 
                                | (0x00000019U == __Vfunc_op_name__1__opcode))
                                ? ((0U == __Vfunc_op_name__1__opcode)
                                    ? 0U : ((3U == __Vfunc_op_name__1__opcode)
                                             ? 0x00434f4eU
                                             : ((6U 
                                                 == __Vfunc_op_name__1__opcode)
                                                 ? 0x5155414eU
                                                 : 
                                                ((9U 
                                                  == __Vfunc_op_name__1__opcode)
                                                  ? 0x4f4e4e45U
                                                  : 
                                                 ((0x00000011U 
                                                   == __Vfunc_op_name__1__opcode)
                                                   ? 0x5f504f4fU
                                                   : 
                                                  ((0x00000012U 
                                                    == __Vfunc_op_name__1__opcode)
                                                    ? 0U
                                                    : 
                                                   ((0x00000016U 
                                                     == __Vfunc_op_name__1__opcode)
                                                     ? 0x00524553U
                                                     : 0x00534f46U)))))))
                                : ((0x00000028U == __Vfunc_op_name__1__opcode)
                                    ? 0U : ((0x00000046U 
                                             == __Vfunc_op_name__1__opcode)
                                             ? 0x414e445fU
                                             : ((0x00000072U 
                                                 == __Vfunc_op_name__1__opcode)
                                                 ? 0x5155414eU
                                                 : 0x00554e4bU))));
                        vlSelfRef.__VlemCall_1__op_name[2U] 
                            = (((((((((0U == __Vfunc_op_name__1__opcode) 
                                      | (3U == __Vfunc_op_name__1__opcode)) 
                                     | (6U == __Vfunc_op_name__1__opcode)) 
                                    | (9U == __Vfunc_op_name__1__opcode)) 
                                   | (0x00000011U == __Vfunc_op_name__1__opcode)) 
                                  | (0x00000012U == __Vfunc_op_name__1__opcode)) 
                                 | (0x00000016U == __Vfunc_op_name__1__opcode)) 
                                | (0x00000019U == __Vfunc_op_name__1__opcode))
                                ? ((0U == __Vfunc_op_name__1__opcode)
                                    ? 0U : ((3U == __Vfunc_op_name__1__opcode)
                                             ? 0U : 
                                            ((6U == __Vfunc_op_name__1__opcode)
                                              ? 0x00004445U
                                              : ((9U 
                                                  == __Vfunc_op_name__1__opcode)
                                                  ? 0x4c595f43U
                                                  : 
                                                 ((0x00000011U 
                                                   == __Vfunc_op_name__1__opcode)
                                                   ? 0x004d4158U
                                                   : 0U)))))
                                : ((0x00000028U == __Vfunc_op_name__1__opcode)
                                    ? 0U : ((0x00000046U 
                                             == __Vfunc_op_name__1__opcode)
                                             ? 0x00455850U
                                             : 0U)));
                        vlSelfRef.__VlemCall_1__op_name[3U] 
                            = (((((((((0U == __Vfunc_op_name__1__opcode) 
                                      | (3U == __Vfunc_op_name__1__opcode)) 
                                     | (6U == __Vfunc_op_name__1__opcode)) 
                                    | (9U == __Vfunc_op_name__1__opcode)) 
                                   | (0x00000011U == __Vfunc_op_name__1__opcode)) 
                                  | (0x00000012U == __Vfunc_op_name__1__opcode)) 
                                 | (0x00000016U == __Vfunc_op_name__1__opcode)) 
                                | (0x00000019U == __Vfunc_op_name__1__opcode))
                                ? ((0U == __Vfunc_op_name__1__opcode)
                                    ? 0U : ((3U == __Vfunc_op_name__1__opcode)
                                             ? 0U : 
                                            ((6U == __Vfunc_op_name__1__opcode)
                                              ? 0U : 
                                             ((9U == __Vfunc_op_name__1__opcode)
                                               ? 0x0046554cU
                                               : 0U))))
                                : 0U);
                        vlSelfRef.__VlemCall_1__op_name[4U] = 0U;
                        VL_WRITEF_NX("[OP DONE] Sample=%0d Operator=%0d/193 Type=%0s\nOperator cycles: %0d\nMAC busy=%b MAC jobs=%0d\nMAC busy cycles: %0d\n",7
                                     , '~',32,vlSelfRef.__PVT__sample_index
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__current_op)
                                     , '#',160,vlSelfRef.__VlemCall_1__op_name.data()
                                     , '#',64,(((QData)((IData)(vlSelfRef.__PVT__op_cycle_high)) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.__PVT__op_cycle_low)))
                                     , '#',1,(0U != (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__mac0__DOT__accelerator__DOT__state))
                                     , '#',64,vlSelfRef.__PVT__mac_jobs
                                     , '#',64,(vlSelfRef.__PVT__mac_busy_cycles 
                                               - vlSelfRef.__PVT__op_mac_start));
                    } else if (VL_UNLIKELY(((0xbad00000U 
                                             == vlSelfRef.__PVT__word_data)))) {
                        VL_WRITEF_NX("[OP ERROR] Operator=%0d\n",1
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__current_op));
                        vlSelfRef.__PVT__active_op = 0U;
                    }
                }
            }
            if (VL_UNLIKELY((((IData)(vlSelfRef.__PVT__error_detected) 
                              & (0U != vlSelfRef.__PVT__sig_index))))) {
                VL_WRITEF_NX("Error sig[%0d] = %08h\n",2
                             , '~',32,vlSelfRef.__PVT__sig_index
                             , '#',32,vlSelfRef.__PVT__word_data);
            }
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.__PVT__error_detected) 
                          & (0x0000000000000040ULL 
                             <= (vlSelfRef.__PVT__cycle_count 
                                 - vlSelfRef.__PVT__error_cycle)))))) {
            VL_FINISH_MT("rtl/fpga_top_sca_mac_tb.v", 319, "");
        }
    }
}
