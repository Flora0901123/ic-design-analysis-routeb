// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb_dut_VX_csa_42__N38_W3a.h"

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0(Vtb_dut_VX_csa_42__N38_W3a* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2eU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2eU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2eU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2dU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2dU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2dU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2dU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2dU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                         [2U]) ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                          [2U]) ^ (IData)(
                                                          vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U]))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2dU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2dU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2dU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2cU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2cU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2cU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2cU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2cU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2cU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2cU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2cU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2bU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2bU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2bU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2bU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2bU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2bU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2bU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2bU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2aU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2aU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2aU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2aU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2aU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2aU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2aU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2aU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x29U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x29U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x29U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x29U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x29U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x29U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x29U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x29U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x28U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x28U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x28U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x28U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x28U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x28U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x28U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x28U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x27U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x27U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x27U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x27U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x27U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x27U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x27U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x27U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x26U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x26U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x26U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x26U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x26U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x26U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x26U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x26U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x25U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x25U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x25U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x25U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x25U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x25U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x25U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x25U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x24U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x24U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x24U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x24U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x24U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x24U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x24U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x24U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x23U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x23U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x23U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x23U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x23U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x23U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x23U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x23U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x22U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x22U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x22U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x22U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x22U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x22U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x22U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x22U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x21U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x21U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x21U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x21U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x21U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x21U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x21U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x21U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x20U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x20U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x20U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x20U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x20U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x20U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x20U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x20U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1fU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1fU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1fU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1fU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1fU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1fU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1fU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1fU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1eU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1eU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1eU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1eU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1eU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1eU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1eU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1eU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1dU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1dU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1dU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1dU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1dU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1dU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1dU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1dU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1cU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1cU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1cU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1cU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1cU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1cU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1cU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1cU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1bU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1bU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1bU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1bU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1bU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1bU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1bU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1bU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1aU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1aU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1aU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1aU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1aU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1aU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1aU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1aU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x19U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x19U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x19U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x19U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x19U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x19U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x19U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x19U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x18U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x18U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x18U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x18U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x18U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x18U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x18U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x18U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x17U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x17U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x17U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x17U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x17U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 1U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 1U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 1U)))));
    vlSelfRef.__PVT__cout__BRA__0__KET__ = (1U & (((IData)(
                                                           vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U]) 
                                                   & (IData)(
                                                             vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                             [2U])) 
                                                  | ((IData)(
                                                             vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U]) 
                                                     & ((IData)(
                                                                vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                                [2U]) 
                                                        | (IData)(
                                                                  vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                                  [2U])))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x17U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x17U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x17U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x16U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x16U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x16U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x16U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x16U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x16U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x16U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x16U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x15U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x15U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x15U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x15U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x15U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x15U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x15U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x15U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x14U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x14U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x14U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x14U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x14U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x14U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x14U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x14U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x13U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x13U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x13U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x13U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x13U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 2U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 2U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 2U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 1U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 1U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 1U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 1U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 1U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x13U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x13U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x13U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x12U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x12U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x12U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x12U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x12U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x12U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x12U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x12U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x11U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x11U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x11U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x11U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x11U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x11U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x11U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x11U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x10U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x10U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x10U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x10U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x10U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 3U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 3U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 3U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 2U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 2U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 2U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 2U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 2U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x10U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x10U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x10U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xfU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xfU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xfU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xfU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xfU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xfU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xfU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xfU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xeU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xeU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xeU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xeU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xeU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xeU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xeU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xeU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xdU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xdU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xdU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xdU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xdU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 4U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 4U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 4U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 3U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 3U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 3U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 3U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 3U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xdU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xdU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xdU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xcU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xcU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xcU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xcU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xcU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 5U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 5U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 5U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 4U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 4U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 4U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 4U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 4U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xcU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xcU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xcU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xbU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xbU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xbU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xbU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xbU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xbU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xbU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xbU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xaU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xaU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xaU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xaU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xaU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 6U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 6U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 6U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 5U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 5U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 5U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 5U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 5U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xaU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xaU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xaU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 9U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 9U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 9U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 9U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 9U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 9U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 9U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 9U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 8U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 8U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 8U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 8U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 8U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 7U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 7U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 7U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 6U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 6U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 6U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 6U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 6U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 8U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 8U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 8U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 7U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 7U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 7U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 7U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 7U))))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0(Vtb_dut_VX_csa_42__N38_W3a* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                         [2U]) ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                          [2U]) ^ (IData)(
                                                          vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U]))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2eU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2eU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2eU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2dU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2dU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2dU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2dU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2dU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2dU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2dU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2dU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2cU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2cU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2cU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2cU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2cU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2cU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2cU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2cU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2bU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2bU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2bU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2bU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2bU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2bU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2bU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2bU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2aU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2aU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x2aU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x2aU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x2aU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x2aU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x2aU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x2aU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x29U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x29U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x29U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x29U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x29U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x29U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x29U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x29U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x28U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x28U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x28U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x28U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x28U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x28U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x28U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x28U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x27U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x27U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x27U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x27U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x27U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x27U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x27U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x27U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x26U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x26U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x26U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x26U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x26U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x26U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x26U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x26U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x25U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x25U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x25U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x25U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x25U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x25U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x25U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x25U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x24U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x24U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x24U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x24U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x24U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x24U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x24U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x24U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x23U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x23U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x23U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x23U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x23U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x23U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x23U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x23U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x22U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x22U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x22U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x22U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x22U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x22U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x22U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x22U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x21U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x21U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x21U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x21U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x21U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x21U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x21U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x21U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x20U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x20U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x20U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x20U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x20U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x20U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x20U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x20U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1fU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1fU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1fU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1fU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1fU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1fU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1fU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1fU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1eU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1eU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1eU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1eU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1eU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1eU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1eU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1eU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1dU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1dU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1dU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1dU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1dU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1dU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1dU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1dU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1cU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1cU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1cU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1cU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1cU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1cU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1cU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1cU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1bU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1bU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1bU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1bU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1bU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1bU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1bU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1bU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x1aU)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1aU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x1aU)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x1aU)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x1aU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x1aU)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x1aU)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x1aU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x19U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x19U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x19U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x19U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x19U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 1U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 1U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 1U)))));
    vlSelfRef.__PVT__cout__BRA__0__KET__ = (1U & (((IData)(
                                                           vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U]) 
                                                   & (IData)(
                                                             vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                             [2U])) 
                                                  | ((IData)(
                                                             vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U]) 
                                                     & ((IData)(
                                                                vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                                [2U]) 
                                                        | (IData)(
                                                                  vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                                  [2U])))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x19U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x19U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x19U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x18U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x18U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x18U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x18U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x18U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x18U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x18U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x18U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x17U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x17U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x17U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x17U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x17U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x17U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x17U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x17U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x16U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x16U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x16U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x16U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x16U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x16U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x16U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x16U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x15U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x15U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x15U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x15U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x15U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 2U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 2U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 2U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 1U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 1U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 1U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 1U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 1U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x15U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x15U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x15U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x14U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x14U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x14U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x14U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x14U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x14U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x14U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x14U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x13U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x13U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x13U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x13U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x13U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x13U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x13U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x13U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x12U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x12U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x12U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x12U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x12U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x12U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x12U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x12U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x11U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x11U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x11U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x11U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x11U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 3U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 3U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 3U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 2U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 2U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 2U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 2U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 2U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x11U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x11U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x11U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x10U)) & (IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x10U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0x10U)) & ((IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                         [2U] 
                                                         >> 0x10U)) 
                                                | (IData)(
                                                          (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                           [2U] 
                                                           >> 0x10U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0x10U)) ^ ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0x10U)) 
                                             ^ (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 0x10U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xfU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xfU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xfU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xfU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xfU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xfU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xfU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xfU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xeU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xeU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xeU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xeU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xeU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 4U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 4U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 4U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 3U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 3U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 3U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 3U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 3U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xeU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xeU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xeU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xdU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xdU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xdU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xdU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xdU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xdU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xdU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xdU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xcU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xcU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xcU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xcU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xcU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 5U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 5U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 5U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 4U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 4U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 4U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 4U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 4U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xcU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xcU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xcU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xbU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xbU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xbU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xbU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xbU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 6U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 6U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 6U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 5U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 5U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 5U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 5U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 5U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xbU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xbU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xbU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0xaU)) & (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xaU))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 0xaU)) & ((IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                        [2U] 
                                                        >> 0xaU)) 
                                               | (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                          [2U] 
                                                          >> 0xaU))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 0xaU)) ^ ((IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                     [2U] 
                                                     >> 0xaU)) 
                                            ^ (IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                       [2U] 
                                                       >> 0xaU)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 9U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 9U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 9U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 9U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 9U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 7U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 7U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 7U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 6U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 6U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 6U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 6U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 6U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 9U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 9U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 9U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 8U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 8U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 8U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 8U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 8U))))));
    vlSelfRef.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                          [2U] >> 8U)) ^ ((IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 8U)) 
                                          ^ (IData)(
                                                    (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                     [2U] 
                                                     >> 8U)))));
    vlSelfRef.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 7U)) & (IData)((
                                                   vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                   [2U] 
                                                   >> 7U))) 
                 | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                             [2U] >> 7U)) & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 7U)) 
                                             | (IData)(
                                                       (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                        [2U] 
                                                        >> 7U))))));
}
