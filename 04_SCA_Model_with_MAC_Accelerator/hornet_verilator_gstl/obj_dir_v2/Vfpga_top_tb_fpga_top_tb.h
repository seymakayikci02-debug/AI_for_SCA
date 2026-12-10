// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfpga_top_tb.h for the primary calling header

#ifndef VERILATED_VFPGA_TOP_TB_FPGA_TOP_TB_H_
#define VERILATED_VFPGA_TOP_TB_FPGA_TOP_TB_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vfpga_top_tb_fpga_top;


class Vfpga_top_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_tb_fpga_top_tb final {
  public:
    // CELLS
    Vfpga_top_tb_fpga_top* uut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__reset_i;
    CData/*0:0*/ __PVT__clk_i;
    CData/*0:0*/ __PVT__rx_i;
    CData/*0:0*/ __PVT__active_op;
    CData/*0:0*/ __PVT__waiting_sample;
    CData/*0:0*/ __PVT__waiting_prediction;
    CData/*0:0*/ __PVT__host_warning;
    VlWide<5>/*159:0*/ __VlemCall_2__op_name;
    VlWide<5>/*159:0*/ __VlemCall_1__op_name;
    VlWide<5>/*159:0*/ __VlemCall_0__op_name;
    IData/*31:0*/ __PVT__current_pc;
    IData/*31:0*/ __PVT__previous_pc;
    IData/*31:0*/ __PVT__last_data_address;
    IData/*31:0*/ __PVT__stage;
    IData/*31:0*/ __PVT__word_data;
    IData/*31:0*/ __PVT__op_cycle_low;
    IData/*31:0*/ __PVT__op_cycle_high;
    IData/*31:0*/ __PVT__op_inst_low;
    IData/*31:0*/ __PVT__op_inst_high;
    IData/*31:0*/ __PVT__sig_index;
    IData/*31:0*/ __PVT__sample_index;
    IData/*31:0*/ __PVT__completed_samples;
    IData/*31:0*/ __PVT__header_index;
    IData/*31:0*/ __PVT__header_opcode;
    IData/*31:0*/ __PVT__header_subgraph;
    IData/*31:0*/ __PVT__header_total;
    IData/*31:0*/ __PVT__current_op;
    IData/*31:0*/ __PVT__current_opcode;
    IData/*31:0*/ __PVT__completed_ops;
    IData/*31:0*/ __PVT__started_convs;
    IData/*31:0*/ __PVT__completed_convs;
    IData/*31:0*/ __PVT__record_offset;
    IData/*31:0*/ __PVT__host_seconds__Vstatic__fd;
    IData/*31:0*/ __PVT__host_seconds__Vstatic__status;
    QData/*63:0*/ __PVT__cycle_count;
    QData/*63:0*/ __PVT__previous_cycle_count;
    QData/*63:0*/ __PVT__pc_change_count;
    QData/*63:0*/ __PVT__previous_pc_change_count;
    QData/*63:0*/ __PVT__last_pc_change_cycle;
    QData/*63:0*/ __PVT__data_bus_cycles;
    QData/*63:0*/ __PVT__previous_data_bus_cycles;
    QData/*63:0*/ __PVT__op_start_cycle;
    double __PVT__current_host_time;
    double __PVT__start_host_time;
    double __PVT__last_report_time;
    double __PVT__simulation_speed;
    double __PVT__host_seconds__Vstatic__seconds;

    // INTERNAL VARIABLES
    Vfpga_top_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfpga_top_tb_fpga_top_tb();
    ~Vfpga_top_tb_fpga_top_tb();
    void ctor(Vfpga_top_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vfpga_top_tb_fpga_top_tb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
