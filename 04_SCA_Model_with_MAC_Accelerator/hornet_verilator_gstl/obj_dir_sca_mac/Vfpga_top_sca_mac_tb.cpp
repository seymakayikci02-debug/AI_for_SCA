// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vfpga_top_sca_mac_tb__pch.h"

//============================================================
// Constructors

Vfpga_top_sca_mac_tb::Vfpga_top_sca_mac_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vfpga_top_sca_mac_tb__Syms(contextp(), _vcname__, this)}
    , fpga_top_sca_mac_tb{vlSymsp->TOP.fpga_top_sca_mac_tb}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vfpga_top_sca_mac_tb::Vfpga_top_sca_mac_tb(const char* _vcname__)
    : Vfpga_top_sca_mac_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vfpga_top_sca_mac_tb::~Vfpga_top_sca_mac_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vfpga_top_sca_mac_tb___024root___eval_debug_assertions(Vfpga_top_sca_mac_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vfpga_top_sca_mac_tb___024root___eval_static(Vfpga_top_sca_mac_tb___024root* vlSelf);
void Vfpga_top_sca_mac_tb___024root___eval_initial(Vfpga_top_sca_mac_tb___024root* vlSelf);
void Vfpga_top_sca_mac_tb___024root___eval_settle(Vfpga_top_sca_mac_tb___024root* vlSelf);
void Vfpga_top_sca_mac_tb___024root___eval(Vfpga_top_sca_mac_tb___024root* vlSelf);

void Vfpga_top_sca_mac_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vfpga_top_sca_mac_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vfpga_top_sca_mac_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vfpga_top_sca_mac_tb___024root___eval_static(&(vlSymsp->TOP));
        Vfpga_top_sca_mac_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vfpga_top_sca_mac_tb___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vfpga_top_sca_mac_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vfpga_top_sca_mac_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vfpga_top_sca_mac_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vfpga_top_sca_mac_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vfpga_top_sca_mac_tb___024root___eval_final(Vfpga_top_sca_mac_tb___024root* vlSelf);

VL_ATTR_COLD void Vfpga_top_sca_mac_tb::final() {
    contextp()->executingFinal(true);
    Vfpga_top_sca_mac_tb___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vfpga_top_sca_mac_tb::hierName() const { return vlSymsp->name(); }
const char* Vfpga_top_sca_mac_tb::modelName() const { return "Vfpga_top_sca_mac_tb"; }
unsigned Vfpga_top_sca_mac_tb::threads() const { return 1; }
void Vfpga_top_sca_mac_tb::prepareClone() const { contextp()->prepareClone(); }
void Vfpga_top_sca_mac_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
