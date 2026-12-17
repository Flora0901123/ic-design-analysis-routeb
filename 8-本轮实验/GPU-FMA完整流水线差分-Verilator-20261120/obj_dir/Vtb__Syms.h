// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB__SYMS_H_
#define VERILATED_VTB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb.h"

// INCLUDE MODULE CLASSES
#include "Vtb___024root.h"
#include "Vtb_dut_routeb_fma_prefix_add__W6e.h"
#include "Vtb_ref_VX_csa_block__N6_W30_S38.h"
#include "Vtb_dut_VX_csa_block__N6_W30_S38.h"
#include "Vtb_ref_VX_csa_42__N38_W3a.h"
#include "Vtb_dut_VX_csa_42__N38_W3a.h"
#include "Vtb_ref_VX_csa_42__N16_W18.h"
#include "Vtb_dut_VX_csa_42__N16_W18.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb___024root                  TOP;
    Vtb_dut_routeb_fma_prefix_add__W6e TOP__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__add_u;
    Vtb_dut_routeb_fma_prefix_add__W6e TOP__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ab_u;
    Vtb_dut_routeb_fma_prefix_add__W6e TOP__tb__DOT__d__DOT__d__DOT__routeb_accumulator__DOT__sub_ba_u;
    Vtb_dut_VX_csa_42__N16_W18     TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42;
    Vtb_dut_VX_csa_42__N16_W18     TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42;
    Vtb_ref_VX_csa_42__N16_W18     TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42;
    Vtb_ref_VX_csa_42__N16_W18     TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42;
    Vtb_dut_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_dut_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_dut_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_dut_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_dut_VX_csa_42__N38_W3a     TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa;
    Vtb_dut_VX_csa_42__N38_W3a     TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa;
    Vtb_ref_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_ref_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_ref_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_ref_VX_csa_block__N6_W30_S38 TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear;
    Vtb_ref_VX_csa_42__N38_W3a     TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa;
    Vtb_ref_VX_csa_42__N38_W3a     TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa;

    // CONSTRUCTORS
    Vtb__Syms(VerilatedContext* contextp, const char* namep, Vtb* modelp);
    ~Vtb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
