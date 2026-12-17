// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb_ref_VX_csa_42__N16_W18.h"

VL_INLINE_OPT void Vtb_ref_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_ref_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_ref_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry 
        = ((IData)(vlSelfRef.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
           & (IData)(vlSelfRef.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1));
}
