// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb_dut_VX_csa_42__N16_W18.h"

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x12U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x11U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x10U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xfU));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xeU));
    vlSelfRef.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xeU));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xdU));
    vlSelfRef.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0xdU));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.__PVT__cout__BRA__0__KET__ = (1U & (vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xcU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xcU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xcU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xcU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xbU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xbU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xbU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xbU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xaU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xaU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xaU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xaU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 9U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 9U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 9U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 9U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 8U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 8U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 8U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 8U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 7U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 7U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 7U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 7U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 6U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 6U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 6U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 6U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 5U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 5U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 5U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 5U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 4U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 4U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 4U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 4U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 3U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 3U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 3U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 3U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 2U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 2U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 2U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 2U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N16_W18___nba_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N16_W18___nba_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_9;
    // Body
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x201000000000ULL == (0x201000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x401000000000ULL == (0x401000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x801000000000ULL == (0x801000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1001000000000ULL == (0x1001000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2001000000000ULL == (0x2001000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4001000000000ULL == (0x4001000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8001000000000ULL == (0x8001000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10001000000000ULL == (0x10001000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20001000000000ULL == (0x20001000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40001000000000ULL == (0x40001000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80001000000000ULL == (0x80001000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80002000000000ULL == (0x80002000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40002000000000ULL == (0x40002000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20002000000000ULL == (0x20002000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10002000000000ULL == (0x10002000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8002000000000ULL == (0x8002000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4002000000000ULL == (0x4002000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2002000000000ULL == (0x2002000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1002000000000ULL == (0x1002000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x802000000000ULL == (0x802000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x402000000000ULL == (0x402000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x202000000000ULL == (0x202000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    __Vtemp_1[0U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                                                 << 5U) 
                                                | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                                                    << 4U) 
                                                   | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                                                      << 3U))) 
                                               | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                                                   << 2U) 
                                                  | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                                                      << 1U) 
                                                     | (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3)))))) 
                              << 0x33U) | (((QData)((IData)(
                                                            (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                                                              << 2U) 
                                                             | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                                                                 << 1U) 
                                                                | (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3))))) 
                                            << 0x30U) 
                                           | (((QData)((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3)) 
                                               << 0x2fU) 
                                              | (((QData)((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3)) 
                                                  << 0x2eU) 
                                                 | (((QData)((IData)(
                                                                     (((IData)(
                                                                               (0x80000800000000ULL 
                                                                                == 
                                                                                (0x80000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                       << 1U) 
                                                                      | (IData)(
                                                                                (0x40000800000000ULL 
                                                                                == 
                                                                                (0x40000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      (((((IData)(
                                                                                (0x20000800000000ULL 
                                                                                == 
                                                                                (0x20000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                          << 0x1fU) 
                                                                         | (((IData)(
                                                                                (0x10000800000000ULL 
                                                                                == 
                                                                                (0x10000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                             << 0x1eU) 
                                                                            | ((IData)(
                                                                                (0x8000800000000ULL 
                                                                                == 
                                                                                (0x8000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                               << 0x1dU))) 
                                                                        | (((IData)(
                                                                                (0x4000800000000ULL 
                                                                                == 
                                                                                (0x4000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                            << 0x1cU) 
                                                                           | ((IData)(
                                                                                (0x2000800000000ULL 
                                                                                == 
                                                                                (0x2000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                              << 0x1bU))) 
                                                                       | ((((IData)(
                                                                                (0x1000800000000ULL 
                                                                                == 
                                                                                (0x1000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                            << 0x1aU) 
                                                                           | ((IData)(
                                                                                (0x800800000000ULL 
                                                                                == 
                                                                                (0x800800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                              << 0x19U)) 
                                                                          | (((IData)(
                                                                                (0x400800000000ULL 
                                                                                == 
                                                                                (0x400800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                              << 0x18U) 
                                                                             | (((IData)(
                                                                                (0x200800000000ULL 
                                                                                == 
                                                                                (0x200800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(
                                                                                (0x80000400000000ULL 
                                                                                == 
                                                                                (0x80000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 0xaU) 
                                                                                | (((IData)(
                                                                                (0x40000400000000ULL 
                                                                                == 
                                                                                (0x40000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 9U) 
                                                                                | ((IData)(
                                                                                (0x20000400000000ULL 
                                                                                == 
                                                                                (0x20000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 8U))) 
                                                                                | (((IData)(
                                                                                (0x10000400000000ULL 
                                                                                == 
                                                                                (0x10000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 7U) 
                                                                                | (((IData)(
                                                                                (0x8000400000000ULL 
                                                                                == 
                                                                                (0x8000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 6U) 
                                                                                | ((IData)(
                                                                                (0x4000400000000ULL 
                                                                                == 
                                                                                (0x4000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 5U)))) 
                                                                                | ((((IData)(
                                                                                (0x2000400000000ULL 
                                                                                == 
                                                                                (0x2000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 4U) 
                                                                                | (((IData)(
                                                                                (0x1000400000000ULL 
                                                                                == 
                                                                                (0x1000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 3U) 
                                                                                | ((IData)(
                                                                                (0x800400000000ULL 
                                                                                == 
                                                                                (0x800400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 2U))) 
                                                                                | (((IData)(
                                                                                (0x400400000000ULL 
                                                                                == 
                                                                                (0x400400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 1U) 
                                                                                | (IData)(
                                                                                (0x200400000000ULL 
                                                                                == 
                                                                                (0x200400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))))))))))))))))));
    __Vtemp_1[1U] = (IData)(((((QData)((IData)(((((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                                                  << 5U) 
                                                 | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                                                     << 4U) 
                                                    | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                                                       << 3U))) 
                                                | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                                                    << 2U) 
                                                   | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                                                       << 1U) 
                                                      | (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3)))))) 
                               << 0x33U) | (((QData)((IData)(
                                                             (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                                                               << 2U) 
                                                              | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3))))) 
                                             << 0x30U) 
                                            | (((QData)((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3)) 
                                                << 0x2fU) 
                                               | (((QData)((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3)) 
                                                   << 0x2eU) 
                                                  | (((QData)((IData)(
                                                                      (((IData)(
                                                                                (0x80000800000000ULL 
                                                                                == 
                                                                                (0x80000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                        << 1U) 
                                                                       | (IData)(
                                                                                (0x40000800000000ULL 
                                                                                == 
                                                                                (0x40000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)))))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       (((((IData)(
                                                                                (0x20000800000000ULL 
                                                                                == 
                                                                                (0x20000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                           << 0x1fU) 
                                                                          | (((IData)(
                                                                                (0x10000800000000ULL 
                                                                                == 
                                                                                (0x10000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                              << 0x1eU) 
                                                                             | ((IData)(
                                                                                (0x8000800000000ULL 
                                                                                == 
                                                                                (0x8000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 0x1dU))) 
                                                                         | (((IData)(
                                                                                (0x4000800000000ULL 
                                                                                == 
                                                                                (0x4000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                             << 0x1cU) 
                                                                            | ((IData)(
                                                                                (0x2000800000000ULL 
                                                                                == 
                                                                                (0x2000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                               << 0x1bU))) 
                                                                        | ((((IData)(
                                                                                (0x1000800000000ULL 
                                                                                == 
                                                                                (0x1000800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                             << 0x1aU) 
                                                                            | ((IData)(
                                                                                (0x800800000000ULL 
                                                                                == 
                                                                                (0x800800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                               << 0x19U)) 
                                                                           | (((IData)(
                                                                                (0x400800000000ULL 
                                                                                == 
                                                                                (0x400800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                               << 0x18U) 
                                                                              | (((IData)(
                                                                                (0x200800000000ULL 
                                                                                == 
                                                                                (0x200800000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(
                                                                                (0x80000400000000ULL 
                                                                                == 
                                                                                (0x80000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 0xaU) 
                                                                                | (((IData)(
                                                                                (0x40000400000000ULL 
                                                                                == 
                                                                                (0x40000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 9U) 
                                                                                | ((IData)(
                                                                                (0x20000400000000ULL 
                                                                                == 
                                                                                (0x20000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 8U))) 
                                                                                | (((IData)(
                                                                                (0x10000400000000ULL 
                                                                                == 
                                                                                (0x10000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 7U) 
                                                                                | (((IData)(
                                                                                (0x8000400000000ULL 
                                                                                == 
                                                                                (0x8000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 6U) 
                                                                                | ((IData)(
                                                                                (0x4000400000000ULL 
                                                                                == 
                                                                                (0x4000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 5U)))) 
                                                                                | ((((IData)(
                                                                                (0x2000400000000ULL 
                                                                                == 
                                                                                (0x2000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 4U) 
                                                                                | (((IData)(
                                                                                (0x1000400000000ULL 
                                                                                == 
                                                                                (0x1000400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 3U) 
                                                                                | ((IData)(
                                                                                (0x800400000000ULL 
                                                                                == 
                                                                                (0x800400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 2U))) 
                                                                                | (((IData)(
                                                                                (0x400400000000ULL 
                                                                                == 
                                                                                (0x400400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))) 
                                                                                << 1U) 
                                                                                | (IData)(
                                                                                (0x200400000000ULL 
                                                                                == 
                                                                                (0x200400000000ULL 
                                                                                & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe))))))))))))))))) 
                             >> 0x20U));
    __Vtemp_9[2U] = ((0xc0000000U & (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3) 
                                      << 0x1fU) | ((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                                                   << 0x1eU))) 
                     | (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                         << 0x1dU) | (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3) 
                                       << 0x1cU) | 
                                      ((0xfffffc00U 
                                        & ((((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4) 
                                             << 0xfU) 
                                            | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4) 
                                                << 0xeU) 
                                               | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4) 
                                                  << 0xdU))) 
                                           | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4) 
                                               << 0xcU) 
                                              | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4) 
                                                  << 0xbU) 
                                                 | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4) 
                                                    << 0xaU))))) 
                                       | ((0xffffff80U 
                                           & (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4) 
                                               << 9U) 
                                              | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4) 
                                                  << 8U) 
                                                 | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4) 
                                                    << 7U)))) 
                                          | (((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4) 
                                              << 6U) 
                                             | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4) 
                                                << 5U)))))));
    vlSelfRef.__VdfgRegularize_h92b32a33_0_0[0U] = 
        __Vtemp_1[0U];
    vlSelfRef.__VdfgRegularize_h92b32a33_0_0[1U] = 
        __Vtemp_1[1U];
    vlSelfRef.__VdfgRegularize_h92b32a33_0_0[2U] = 
        __Vtemp_9[2U];
    vlSelfRef.__VdfgRegularize_h92b32a33_0_0[3U] = 
        (((((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
            << 6U) | ((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                      << 5U)) | (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                                  << 4U) | ((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                                            << 3U))) 
         | (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
             << 2U) | (((IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                        << 1U) | (IData)(vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x15U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x14U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 0x13U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 7U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 7U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 6U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 6U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 5U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 5U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 4U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 4U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 3U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 2U));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  ^ vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                 >> 1U));
    vlSelfRef.__PVT__cout__BRA__0__KET__ = (1U & (vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                  & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0x12U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3) 
                               & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                   | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                  >> 0x12U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0x12U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x12U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0x11U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3) 
                               & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                   | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                  >> 0x11U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0x11U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x11U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0x10U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3) 
                               & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                   | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                  >> 0x10U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0x10U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x10U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xfU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xfU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xfU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xfU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xeU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xeU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xeU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xeU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xdU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xdU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xdU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xdU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xcU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xcU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xcU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xcU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xbU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xbU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xbU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xbU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 0xaU) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                              & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                  | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                 >> 0xaU))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 0xaU) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                               >> 0xaU) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 9U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 9U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 9U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 9U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                   & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                  >> 8U) | ((IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                            & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                | vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                               >> 8U))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                  >> 8U) ^ ((vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                             >> 8U) ^ (IData)(vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N16_W18___nba_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N16_W18___nba_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x240000000000ULL == (0x240000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x440000000000ULL == (0x440000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x840000000000ULL == (0x840000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1040000000000ULL == (0x1040000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2040000000000ULL == (0x2040000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4040000000000ULL == (0x4040000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8040000000000ULL == (0x8040000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10040000000000ULL == (0x10040000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20040000000000ULL == (0x20040000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40040000000000ULL == (0x40040000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80040000000000ULL == (0x80040000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80080000000000ULL == (0x80080000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40080000000000ULL == (0x40080000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20080000000000ULL == (0x20080000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10080000000000ULL == (0x10080000000000ULL 
                                           & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8080000000000ULL == (0x8080000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4080000000000ULL == (0x4080000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2080000000000ULL == (0x2080000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1080000000000ULL == (0x1080000000000ULL 
                                          & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x880000000000ULL == (0x880000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x480000000000ULL == (0x480000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
    vlSelfRef.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x280000000000ULL == (0x280000000000ULL 
                                         & vlSymsp->TOP.tb__DOT__h__DOT__d__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe)));
}
