// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__10(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__10\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__pipe_nrm__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 4U));
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__pipe_rnd__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 6U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__pipe_nrm__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 4U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__pipe_rnd__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 6U));
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__pipe_rnd1__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 5U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__pipe_rnd1__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 5U));
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__pipe_acc__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 3U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__pipe_acc__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 3U));
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__pipe_aln__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 2U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__pipe_aln__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 2U));
    vlSelfRef.tb__DOT__d__DOT__r__DOT____Vcellinp__g_align_split__DOT__pipe_aln1__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__r__DOT__mask_pipe) 
              >> 1U));
    vlSelfRef.tb__DOT__d__DOT__d__DOT____Vcellinp__g_align_split__DOT__pipe_aln1__enable 
        = ((IData)(vlSelfRef.tb__DOT__d__DOT__enable) 
           & ((IData)(vlSelfRef.tb__DOT__d__DOT__d__DOT__mask_pipe) 
              >> 1U));
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__17(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__17\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x16U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x16U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & (vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                 & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xeU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xeU))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xeU) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xeU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xdU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xdU))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xdU) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xdU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xcU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xcU))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xcU) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xcU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xbU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xbU))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xbU) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xbU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xaU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xaU))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xaU) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xaU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 9U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 9U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 9U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 9U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 8U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 8U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 8U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 8U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 7U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 7U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 7U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 7U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 6U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 6U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 6U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 6U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 5U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 5U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 5U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 5U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 4U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 4U))));
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 4U) ^ ((vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 4U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__18(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__18\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__inp 
        = (((((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
               << 0x16U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
                             << 0x15U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                          << 0x14U))) 
             | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                 << 0x13U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                               << 0x12U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                            << 0x11U)))) 
            | (((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                 << 0x10U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4))) 
                               << 0xfU) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                            ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                               ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4))) 
                                           << 0xeU))) 
               | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                   << 0xdU) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                 ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                    ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                                << 0xcU) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                                            << 0xbU))))) 
           | ((((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                 << 0xaU) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                              << 9U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                         ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                            ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4))) 
                                        << 8U))) | 
               ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4))) 
                 << 7U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                             ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4))) 
                            << 6U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                       ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                          ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4))) 
                                      << 5U)))) | (
                                                   ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                     << 4U) 
                                                    | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                        << 3U) 
                                                       | (((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                           ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                          << 2U))) 
                                                   | ((((IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                        ^ (IData)(vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                       << 1U) 
                                                      | (1U 
                                                         & (vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                            ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[2U] 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__90__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__21(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__21\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x16U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x16U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & (vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                 & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xeU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xeU))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xeU) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xeU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xdU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xdU))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xdU) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xdU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xcU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xcU))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xcU) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xcU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xbU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xbU))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xbU) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xbU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 0xaU) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                  | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                 >> 0xaU))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 0xaU) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                               >> 0xaU) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 9U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 9U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 9U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 9U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 8U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 8U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 8U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 8U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 7U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 7U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 7U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 7U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 6U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 6U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 6U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 6U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 5U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 5U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 5U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 5U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                   & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                  >> 4U) | ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                | vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                               >> 4U))));
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                  >> 4U) ^ ((vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                             >> 4U) ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__22(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__22\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__inp 
        = (((((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
               << 0x16U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
                             << 0x15U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                          << 0x14U))) 
             | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                 << 0x13U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                               << 0x12U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                            << 0x11U)))) 
            | (((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                 << 0x10U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4))) 
                               << 0xfU) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                            ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                               ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4))) 
                                           << 0xeU))) 
               | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                   << 0xdU) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                 ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                    ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                                << 0xcU) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                                            << 0xbU))))) 
           | ((((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                 << 0xaU) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                  ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                              << 9U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                         ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                            ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4))) 
                                        << 8U))) | 
               ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4))) 
                 << 7U) | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                             ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4))) 
                            << 6U) | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                       ^ ((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                          ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4))) 
                                      << 5U)))) | (
                                                   ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                     << 4U) 
                                                    | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                        << 3U) 
                                                       | (((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                           ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                          << 2U))) 
                                                   | ((((IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                        ^ (IData)(vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                       << 1U) 
                                                      | (1U 
                                                         & (vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                            ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[2U] 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__200__Vfuncout;
}

void Vtb___024root___timing_resume(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_resume\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x200000000000000ULL & vlSelfRef.__VactTriggered.word(0x1cU))) {
        vlSelfRef.__VtrigSched_hb6cd3ed3__0.resume(
                                                   "@( ((tb.a & tb.b) & tb.c))");
    }
    if ((0x400000000000000ULL & vlSelfRef.__VactTriggered.word(0x1cU))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb___024root___timing_commit(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_commit\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (0x200000000000000ULL & vlSelfRef.__VactTriggered.word(0x1cU)))) {
        vlSelfRef.__VtrigSched_hb6cd3ed3__0.commit(
                                                   "@( ((tb.a & tb.b) & tb.c))");
    }
}

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf);
void Vtb___024root___eval_act(Vtb___024root* vlSelf);

bool Vtb___024root___eval_phase__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1851> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb___024root___eval_triggers__act(vlSelf);
    Vtb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb___024root___timing_resume(vlSelf);
        Vtb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vtb___024root___eval_nba(Vtb___024root* vlSelf);

bool Vtb___024root___eval_phase__nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__nba(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb.sv", 34, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb.sv", 34, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb___024root___eval_debug_assertions(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_debug_assertions\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
