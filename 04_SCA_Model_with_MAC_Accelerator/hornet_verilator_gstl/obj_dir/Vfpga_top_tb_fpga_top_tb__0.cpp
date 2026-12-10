// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_tb.h for the primary calling header

#include "Vfpga_top_tb__pch.h"

void Vfpga_top_tb___024root____VbeforeTrig_h2b0b6980__0(Vfpga_top_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__0(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__0\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ unnamedblk1_1__DOT____Vrepeat0;
    unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.__PVT__reset_i = 0U;
    vlSelfRef.__PVT__rx_i = 1U;
    co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000030d40ULL, 
                                            nullptr, 
                                            "rtl/fpga_top_tb.v", 
                                            74);
    VL_READMEM_N(true, 32, 134217728, 0, "key_recovery_bare_256shard_1trace_rv32f_nofma_progress_safe.mem"s
                 ,  &(vlSymsp->TOP__fpga_top_tb__uut__memory.mem)
                 , 0, ~0ULL);
    VL_WRITEF_NX("[INIT] Memory loaded\n",0);
    unnamedblk1_1__DOT____Vrepeat0 = 5U;
    while (VL_LTS_III(32, 0U, unnamedblk1_1__DOT____Vrepeat0)) {
        Vfpga_top_tb___024root____VbeforeTrig_h2b0b6980__0((&vlSymsp->TOP), 
                                                           "@(negedge fpga_top_tb.uut.clk_i)");
        co_await vlSymsp->TOP.__VtrigSched_h2b0b6980__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(negedge fpga_top_tb.uut.clk_i)", 
                                                                "rtl/fpga_top_tb.v", 
                                                                85);
        unnamedblk1_1__DOT____Vrepeat0 = (unnamedblk1_1__DOT____Vrepeat0 
                                          - (IData)(1U));
    }
    vlSelfRef.__PVT__reset_i = 1U;
    VL_WRITEF_NX("[INIT] Reset released\n",0);
    co_return;
}

VlCoroutine Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__1(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb__Vtiming__1\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x0000000000001388ULL, 
                                                nullptr, 
                                                "rtl/fpga_top_tb.v", 
                                                65);
        vlSelfRef.__PVT__clk_i = (1U & (~ (IData)(vlSelfRef.__PVT__clk_i)));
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
    // Body
    if (vlSymsp->TOP__fpga_top_tb__uut.__PVT__reset) {
        vlSelfRef.__PVT__cycle_count = (1ULL + vlSelfRef.__PVT__cycle_count);
        if ((vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i 
             != vlSelfRef.__PVT__previous_pc)) {
            vlSelfRef.__PVT__pc_changes = ((IData)(1U) 
                                           + vlSelfRef.__PVT__pc_changes);
            vlSelfRef.__PVT__previous_pc = vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i;
        }
        if ((((((((IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__data_wb_cyc_o) 
                  & (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_req_o)) 
                 & (~ (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX))) 
                & (IData)(vlSymsp->TOP__fpga_top_tb__uut.__PVT__r_data_wb_ack_i)) 
               & (0x813b4ac0U <= vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o)) 
              & (0x813b6ac0U > vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o)) 
             & (0U == (3U & vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o)))) {
            vlSelfRef.__PVT__sig_index = VL_SHIFTR_III(32,32,32, 
                                                       (vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                        - (IData)(0x813b4ac0U)), 2U);
            vlSelfRef.__PVT__word_data = vlSymsp->TOP__fpga_top_tb__uut.__PVT__core0__DOT__data_o;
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
                        VL_WRITEF_NX("\n[INFERENCE START] Sample %0d/256\n",1
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__sample_index));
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
                        VL_WRITEF_NX("\n[INFERENCE COMPLETED]\n",0);
                        vlSelfRef.__PVT__waiting_prediction = 0U;
                        VL_WRITEF_NX("Sample    : %0d/256\nPrediction: %0d (0x%02h)\n",3
                                     , '~',32,vlSelfRef.__PVT__completed_samples
                                     , '#',32,vlSelfRef.__PVT__word_data
                                     , '#',8,(0x000000ffU 
                                              & vlSelfRef.__PVT__word_data));
                    }
                } else if ((0x000000c9U == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__header_index = vlSelfRef.__PVT__word_data;
                } else if ((0x000000caU == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__header_opcode 
                        = vlSelfRef.__PVT__word_data;
                } else if ((0x000000cbU == vlSelfRef.__PVT__sig_index)) {
                    vlSelfRef.__PVT__header_subgraph 
                        = vlSelfRef.__PVT__word_data;
                } else {
                    vlSelfRef.__PVT__header_total = vlSelfRef.__PVT__word_data;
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
                    vlSelfRef.__PVT__current_op = vlSelfRef.__PVT__header_index;
                    vlSelfRef.__PVT__current_opcode 
                        = vlSelfRef.__PVT__header_opcode;
                    vlSelfRef.__PVT__active_op = 1U;
                    vlSelfRef.__PVT__op_start_cycle 
                        = vlSelfRef.__PVT__cycle_count;
                    vlSelfRef.__PVT__op_cycle_low = 0U;
                    vlSelfRef.__PVT__op_cycle_high = 0U;
                    vlSelfRef.__PVT__op_inst_low = 0U;
                    vlSelfRef.__PVT__op_inst_high = 0U;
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
                    VL_WRITEF_NX("\n[OP START] %0d/193 %0s\n",2
                                 , '~',32,((IData)(1U) 
                                           + vlSelfRef.__PVT__current_op)
                                 , '#',160,vlSelfRef.__VlemCall_0__op_name.data());
                    if (VL_UNLIKELY(((3U == vlSelfRef.__PVT__current_opcode)))) {
                        vlSelfRef.__PVT__started_convs 
                            = ((IData)(1U) + vlSelfRef.__PVT__started_convs);
                        VL_WRITEF_NX("[CONV START] %0d/46\n",1
                                     , '~',32,vlSelfRef.__PVT__started_convs);
                    }
                }
            } else if (((((IData)(vlSelfRef.__PVT__active_op) 
                          & VL_LTES_III(32, 0x0000012cU, vlSelfRef.__PVT__sig_index)) 
                         & VL_GTS_III(32, 0x00000734U, vlSelfRef.__PVT__sig_index)) 
                        & (VL_DIVS_III(32, (vlSelfRef.__PVT__sig_index 
                                            - (IData)(0x0000012cU)), (IData)(8U)) 
                           == vlSelfRef.__PVT__current_op))) {
                if ((3U == VL_MODDIVS_III(32, (vlSelfRef.__PVT__sig_index 
                                               - (IData)(0x0000012cU)), (IData)(8U)))) {
                    vlSelfRef.__PVT__op_cycle_low = vlSelfRef.__PVT__word_data;
                } else if ((4U == VL_MODDIVS_III(32, 
                                                 (vlSelfRef.__PVT__sig_index 
                                                  - (IData)(0x0000012cU)), (IData)(8U)))) {
                    vlSelfRef.__PVT__op_cycle_high 
                        = vlSelfRef.__PVT__word_data;
                } else if ((5U == VL_MODDIVS_III(32, 
                                                 (vlSelfRef.__PVT__sig_index 
                                                  - (IData)(0x0000012cU)), (IData)(8U)))) {
                    vlSelfRef.__PVT__op_inst_low = vlSelfRef.__PVT__word_data;
                } else if ((6U == VL_MODDIVS_III(32, 
                                                 (vlSelfRef.__PVT__sig_index 
                                                  - (IData)(0x0000012cU)), (IData)(8U)))) {
                    vlSelfRef.__PVT__op_inst_high = vlSelfRef.__PVT__word_data;
                } else if ((2U == VL_MODDIVS_III(32, 
                                                 (vlSelfRef.__PVT__sig_index 
                                                  - (IData)(0x0000012cU)), (IData)(8U)))) {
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
                        VL_WRITEF_NX("[OP DONE] %0d/193 %0s\nCycles       : %0d\nInstructions : %0d\n",4
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__current_op)
                                     , '#',160,vlSelfRef.__VlemCall_1__op_name.data()
                                     , '#',64,(((QData)((IData)(vlSelfRef.__PVT__op_cycle_high)) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.__PVT__op_cycle_low)))
                                     , '#',64,(((QData)((IData)(vlSelfRef.__PVT__op_inst_high)) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.__PVT__op_inst_low))));
                        if (VL_UNLIKELY(((3U == vlSelfRef.__PVT__current_opcode)))) {
                            vlSelfRef.__PVT__completed_convs 
                                = ((IData)(1U) + vlSelfRef.__PVT__completed_convs);
                            VL_WRITEF_NX("[CONV DONE] %0d/46\n",1
                                         , '~',32,vlSelfRef.__PVT__completed_convs);
                        }
                    } else if (VL_UNLIKELY(((0xbad00000U 
                                             == vlSelfRef.__PVT__word_data)))) {
                        vlSelfRef.__PVT__active_op = 0U;
                        VL_WRITEF_NX("[OP ERROR] %0d\n",1
                                     , '~',32,((IData)(1U) 
                                               + vlSelfRef.__PVT__current_op));
                    }
                }
            }
        }
        if (VL_UNLIKELY(((0ULL == VL_MODDIV_QQQ(64, vlSelfRef.__PVT__cycle_count, 0x00000000000f4240ULL))))) {
            VL_WRITEF_NX("\n[PROGRESS] Time=%0.2f ms | Cycles=%0d\nStage=%08h | PC=%08h | PC changes=%0d\nSample=%0d/256 | Ops=%0d/193 | Convs=%0d/46\n",8
                         , 'D',(VL_TIME_UNITED_D(1000) 
                                / 1.00000000000000000e+06)
                         , '#',64,vlSelfRef.__PVT__cycle_count
                         , '#',32,vlSelfRef.__PVT__stage
                         , '#',32,vlSelfRef.__PVT__previous_pc
                         , '~',32,vlSelfRef.__PVT__pc_changes
                         , '~',32,((IData)(1U) + vlSelfRef.__PVT__sample_index)
                         , '~',32,vlSelfRef.__PVT__completed_ops
                         , '~',32,vlSelfRef.__PVT__completed_convs);
            if (VL_UNLIKELY((vlSelfRef.__PVT__active_op))) {
                VL_WRITEF_NX("Current operator cycles: %0d\n",1
                             , '#',64,(vlSelfRef.__PVT__cycle_count 
                                       - vlSelfRef.__PVT__op_start_cycle));
            }
            vlSelfRef.__PVT__pc_changes = 0U;
            Verilated::runFlushCallbacks();
        }
    }
}
