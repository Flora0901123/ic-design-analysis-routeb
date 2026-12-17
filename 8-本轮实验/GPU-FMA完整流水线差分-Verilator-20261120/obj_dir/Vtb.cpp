// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb__pch.h"

//============================================================
// Constructors

Vtb::Vtb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb__Syms(contextp(), _vcname__, this)}
    , __PVT__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42{vlSymsp->TOP.__PVT__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42}
    , __PVT__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42{vlSymsp->TOP.__PVT__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42}
    , __PVT__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42{vlSymsp->TOP.__PVT__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42}
    , __PVT__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42{vlSymsp->TOP.__PVT__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa}
    , __PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa}
    , __PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa{vlSymsp->TOP.__PVT__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa}
    , __PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__add_u{vlSymsp->TOP.__PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__add_u}
    , __PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ab_u{vlSymsp->TOP.__PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ab_u}
    , __PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ba_u{vlSymsp->TOP.__PVT__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ba_u}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb::Vtb(const char* _vcname__)
    : Vtb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb::~Vtb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb___024root___eval_debug_assertions(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb___024root___eval_static(Vtb___024root* vlSelf);
void Vtb___024root___eval_initial(Vtb___024root* vlSelf);
void Vtb___024root___eval_settle(Vtb___024root* vlSelf);
void Vtb___024root___eval(Vtb___024root* vlSelf);

void Vtb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb___024root___eval_static(&(vlSymsp->TOP));
        Vtb___024root___eval_initial(&(vlSymsp->TOP));
        Vtb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb___024root___eval_final(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb::final() {
    Vtb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb::hierName() const { return vlSymsp->name(); }
const char* Vtb::modelName() const { return "Vtb"; }
unsigned Vtb::threads() const { return 1; }
void Vtb::prepareClone() const { contextp()->prepareClone(); }
void Vtb::atClone() const {
    contextp()->threadPoolpOnClone();
}
