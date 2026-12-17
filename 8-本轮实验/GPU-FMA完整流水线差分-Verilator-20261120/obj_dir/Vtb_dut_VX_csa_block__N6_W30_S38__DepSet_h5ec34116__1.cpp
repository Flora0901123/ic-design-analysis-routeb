// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb_dut_VX_csa_block__N6_W30_S38.h"

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__Vfuncout = 0;
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__inp;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__inp = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__Vfuncout = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__inp;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__inp = 0;
    // Body
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__inp 
        = (0xffffffffffffULL & vlSelfRef.__PVT__St[0U]);
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__45__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__inp 
        = (0x1ffffffffffffULL & vlSelfRef.__PVT__St
           [1U]);
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__49__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__cout 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    & vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    ^ vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2dU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2dU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2dU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2cU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2cU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2cU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2bU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2bU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2bU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2aU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2aU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2aU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x29U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x29U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x29U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x29U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x28U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x28U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x28U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x28U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                 & (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x27U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x27U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x27U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x27U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x26U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x26U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x26U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x26U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x25U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x25U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x25U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x25U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x24U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x24U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x24U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x24U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x23U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x23U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x23U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x23U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x22U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x22U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x22U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x22U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x21U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x21U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x21U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x21U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x20U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x20U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x20U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x20U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1fU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1fU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1fU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1eU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1eU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1eU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x19U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x19U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x19U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x19U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x18U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x18U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x18U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x18U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x17U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x17U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x17U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x17U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x16U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x16U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x16U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x16U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x15U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x15U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x15U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x15U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x15U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x15U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x14U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x14U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x14U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x14U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x14U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x14U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x13U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x13U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x13U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x13U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x13U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x13U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x12U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x12U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x12U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x12U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x12U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x12U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x11U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x11U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x11U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x11U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x11U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x11U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x10U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x10U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x10U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x10U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x10U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x10U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__40__Vfuncout;
    __Vfunc_sv2v_cast_5954E__40__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__40__inp;
    __Vfunc_sv2v_cast_5954E__40__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__40__inp = (((QData)((IData)(
                                                         (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1) 
                                                               ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout)) 
                                                              << 0x10U) 
                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xfU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 0xeU))) 
                                                            | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout)) 
                                                                << 0xdU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 0xcU))) 
                                                           | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout)) 
                                                                << 0xbU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 0xaU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 9U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 8U)))) 
                                                          | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4))) 
                                                                << 7U) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 6U)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 5U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 4U))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4))))))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0x1fU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1eU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1dU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1cU))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1bU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1aU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x19U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x18U)))) 
                                                            | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x17U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x16U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x15U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x14U))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x13U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x12U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x11U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 0x10U))))) 
                                                           | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 0xfU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xeU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xdU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xcU))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xbU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xaU)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 9U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 8U)))) 
                                                              | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 7U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 6U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 5U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 4U))) 
                                                                 | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 3U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 2U)) 
                                                                    | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                                        << 1U) 
                                                                       | (1U 
                                                                          & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                                                             ^ (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)))))))))));
    __Vfunc_sv2v_cast_5954E__40__Vfuncout = __Vfunc_sv2v_cast_5954E__40__inp;
    vlSelfRef.__PVT__St[2U] = __Vfunc_sv2v_cast_5954E__40__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__57__Vfuncout;
    __Vfunc_sv2v_cast_5954E__57__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__57__inp;
    __Vfunc_sv2v_cast_5954E__57__inp = 0;
    // Body
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__ct 
        = (((QData)((IData)(((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__carry) 
                             & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout)))) 
            << 0x31U) | (((QData)((IData)(((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__carry) 
                                           ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout)))) 
                          << 0x30U) | (0xffffffffffffULL 
                                       & VL_SHIFTL_QQI(48,48,32, 
                                                       (((QData)((IData)(
                                                                         (((((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__carry) 
                                                                               << 0x1fU) 
                                                                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x1eU)) 
                                                                             | ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x1dU) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1cU))) 
                                                                            | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1bU) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1aU)) 
                                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x19U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x18U)))) 
                                                                           | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x17U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x16U)) 
                                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x15U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x14U))) 
                                                                              | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x13U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x12U)) 
                                                                                | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x11U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x10U))))) 
                                                                          | ((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xfU) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xeU)) 
                                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xdU) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xcU))) 
                                                                              | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xbU) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xaU)) 
                                                                                | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 9U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 8U)))) 
                                                                             | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 7U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 6U)) 
                                                                                | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 4U))) 
                                                                                | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 2U)) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 1U) 
                                                                                | ((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout))))))))) 
                                                         << 0x10U) 
                                                        | (QData)((IData)(
                                                                          (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                                                                               << 0xfU) 
                                                                              | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 0xeU)) 
                                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 0xcU))) 
                                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 0xaU)) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 8U)))) 
                                                                           | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 6U)) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 4U))) 
                                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                                                << 2U)) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                                                << 1U))))))), 1U))));
    __Vfunc_sv2v_cast_5954E__57__inp = vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__ct;
    __Vfunc_sv2v_cast_5954E__57__Vfuncout = __Vfunc_sv2v_cast_5954E__57__inp;
    vlSelfRef.__PVT__Ct[1U] = __Vfunc_sv2v_cast_5954E__57__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*50:0*/ __PVT__g_4to2_levels__BRA__1__KET____DOT__ct;
    __PVT__g_4to2_levels__BRA__1__KET____DOT__ct = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__59__Vfuncout;
    __Vfunc_sv2v_cast_5954E__59__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__59__inp;
    __Vfunc_sv2v_cast_5954E__59__inp = 0;
    // Body
    __PVT__g_4to2_levels__BRA__1__KET____DOT__ct = 
        (((QData)((IData)(((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__carry) 
                           & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__cout)))) 
          << 0x32U) | (((QData)((IData)(((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__carry) 
                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__cout)))) 
                        << 0x31U) | (0x1ffffffffffffULL 
                                     & VL_SHIFTL_QQI(49,49,32, 
                                                     (((QData)((IData)(
                                                                       ((((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__carry) 
                                                                            << 0x10U) 
                                                                           | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout)) 
                                                                               << 0xfU) 
                                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xeU))) 
                                                                          | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4)) 
                                                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                              << 0xdU) 
                                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xcU))) 
                                                                         | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4)) 
                                                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                              << 0xbU) 
                                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0xaU)) 
                                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 9U) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 8U)))) 
                                                                        | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4)) 
                                                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                              << 7U) 
                                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 6U)) 
                                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 5U) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 4U))) 
                                                                           | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 3U) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 2U)) 
                                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 1U) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1)))))))))) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        (((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4)) 
                                                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                              << 0x1fU) 
                                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1eU)) 
                                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1dU) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1cU))) 
                                                                           | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1bU) 
                                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x1aU)) 
                                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x19U) 
                                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x18U)))) 
                                                                          | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                                & (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4)) 
                                                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                                & ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4) 
                                                                                | (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                                << 0x17U) 
                                                                               | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x16U)) 
                                                                              | ((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x14U))) 
                                                                             | (((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x12U)) 
                                                                                | ((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0x10U))))) 
                                                                         | (((((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xfU) 
                                                                               | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xeU)) 
                                                                              | ((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xcU))) 
                                                                             | (((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 0xaU)) 
                                                                                | ((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 8U)))) 
                                                                            | ((((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 6U)) 
                                                                                | ((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 4U))) 
                                                                               | (((((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 2U)) 
                                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__) 
                                                                                & (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                                << 1U)))))))), 1U))));
    __Vfunc_sv2v_cast_5954E__59__inp = __PVT__g_4to2_levels__BRA__1__KET____DOT__ct;
    __Vfunc_sv2v_cast_5954E__59__Vfuncout = __Vfunc_sv2v_cast_5954E__59__inp;
    vlSelfRef.__PVT__Ct[2U] = __Vfunc_sv2v_cast_5954E__59__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__Vfuncout = 0;
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__inp;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__inp = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__Vfuncout = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__inp;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__inp = 0;
    // Body
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__inp 
        = (0xffffffffffffULL & vlSelfRef.__PVT__Ct[0U]);
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__62__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__inp 
        = (0x1ffffffffffffULL & vlSelfRef.__PVT__Ct
           [1U]);
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__66__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                    & vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                   >> 0x2fU));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                    ^ vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b) 
                   >> 0x2fU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2eU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2dU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2dU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2dU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2cU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2cU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x2cU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x13U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x13U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x12U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x12U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x11U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x11U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x10U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x10U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xfU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xfU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xeU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xeU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xdU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xdU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xcU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xcU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xbU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xbU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xaU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0xaU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 9U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 9U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 8U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 8U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 7U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 7U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 6U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 6U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 5U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 5U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 4U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 4U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 3U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 3U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 2U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 2U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 1U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 1U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                 & (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x2bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x2bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x2bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x2bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x2bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x2aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x2aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x2aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x2aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x2aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x2aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x29U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x29U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x29U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x29U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x29U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x29U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x28U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x28U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x28U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x28U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x28U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x28U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x27U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x27U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x27U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x27U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x27U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x27U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x26U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x26U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x26U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x26U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x26U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x26U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x25U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x25U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x25U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x25U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x25U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x25U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x24U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x24U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x24U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x24U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x24U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x24U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x23U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x23U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x23U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x23U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x23U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x23U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x22U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x22U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x22U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x22U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x22U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x22U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x21U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x21U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x21U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x21U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x21U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x21U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x20U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x20U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x20U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x20U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x20U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x20U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1fU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1fU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1fU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1fU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1fU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1eU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1eU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1eU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1eU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1eU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x1aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x1aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x1aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x1aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x1aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x19U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x19U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x19U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x19U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x19U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x19U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x18U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x18U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x18U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x18U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x18U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x18U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x17U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x17U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x17U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x17U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x17U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x17U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x16U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x16U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x16U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x16U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x16U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x16U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x15U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x15U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x15U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x15U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x15U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x15U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                           >> 0x14U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x14U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                >> 0x14U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                      >> 0x14U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                          >> 0x14U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b 
                                                 >> 0x14U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__56__Vfuncout;
    __Vfunc_sv2v_cast_5954E__56__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__56__inp;
    __Vfunc_sv2v_cast_5954E__56__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__56__inp = (((QData)((IData)(
                                                         ((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout)) 
                                                               << 0x1fU) 
                                                              | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0x1eU)) 
                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0x1dU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x1cU))) 
                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ 
                                                                  ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4))) 
                                                                 << 0x1bU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x1aU)) 
                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x19U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0x18U)))) 
                                                           | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ 
                                                                  ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4))) 
                                                                 << 0x17U) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x16U)) 
                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x15U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0x14U))) 
                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0x13U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0x12U)) 
                                                                 | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0x11U) 
                                                                    | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                        ^ 
                                                                        ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4))) 
                                                                       << 0x10U))))) 
                                                          | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ 
                                                                  ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4))) 
                                                                 << 0xfU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0xeU)) 
                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0xdU) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0xcU))) 
                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0xbU) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 0xaU)) 
                                                                 | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 9U) 
                                                                    | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                        ^ 
                                                                        ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4))) 
                                                                       << 8U)))) 
                                                             | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 7U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 6U)) 
                                                                 | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4))) 
                                                                     << 5U) 
                                                                    | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                                                       << 4U))) 
                                                                | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                                                     << 3U) 
                                                                    | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                                                                       << 2U)) 
                                                                   | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                                                       << 1U) 
                                                                      | ((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout))))))))) 
                                         << 0x10U) 
                                        | (QData)((IData)(
                                                          (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                                                               << 0xfU) 
                                                              | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xeU)) 
                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xdU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 0xcU))) 
                                                            | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xbU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 0xaU)) 
                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 9U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                                     << 8U)))) 
                                                           | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 7U) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 6U)) 
                                                               | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 5U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                                     << 4U))) 
                                                              | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                                   << 3U) 
                                                                  | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                                     << 2U)) 
                                                                 | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                                     << 1U) 
                                                                    | (1U 
                                                                       & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a) 
                                                                          ^ (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b))))))))));
    __Vfunc_sv2v_cast_5954E__56__Vfuncout = __Vfunc_sv2v_cast_5954E__56__inp;
    vlSelfRef.__PVT__St[1U] = __Vfunc_sv2v_cast_5954E__56__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__58__Vfuncout;
    __Vfunc_sv2v_cast_5954E__58__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__58__inp;
    __Vfunc_sv2v_cast_5954E__58__inp = 0;
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__cout 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    & vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    ^ vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x15U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x15U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x15U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x15U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x14U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x14U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x14U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x14U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x13U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x13U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x12U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x12U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x11U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x11U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x10U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x10U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                 & (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x29U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x29U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x29U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x29U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x29U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x29U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x28U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x28U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x28U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x28U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x28U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x28U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x27U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x27U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x27U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x27U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x26U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x26U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x26U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x26U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x25U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x25U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x25U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x25U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x24U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x24U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x24U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x24U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x23U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x23U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x23U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x23U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x22U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x22U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x22U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x22U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x21U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x21U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x21U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x21U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x20U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x20U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x20U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x20U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1fU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1fU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1fU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1eU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1eU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1eU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x19U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x19U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x19U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x19U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x18U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x18U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x18U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x18U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x17U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x17U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x17U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x17U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x16U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x16U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x16U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x16U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3))));
    __Vfunc_sv2v_cast_5954E__58__inp = (((QData)((IData)(
                                                         (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1) 
                                                               ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout)) 
                                                              << 0x10U) 
                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xfU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0xeU))) 
                                                            | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0xdU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0xcU))) 
                                                           | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0xbU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0xaU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 9U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 8U)))) 
                                                          | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4))) 
                                                                << 7U) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 6U)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 5U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 4U))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4))))))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0x1fU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1eU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1dU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1cU))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1bU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1aU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x19U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x18U)))) 
                                                            | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x17U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x16U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x15U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x14U))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x13U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x12U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x11U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 0x10U))))) 
                                                           | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 0xfU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xeU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xdU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xcU))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xbU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xaU)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 9U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 8U)))) 
                                                              | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 7U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 6U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 5U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 4U))) 
                                                                 | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 3U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 2U)) 
                                                                    | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                                        << 1U) 
                                                                       | (1U 
                                                                          & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                                                             ^ (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)))))))))));
    __Vfunc_sv2v_cast_5954E__58__Vfuncout = __Vfunc_sv2v_cast_5954E__58__inp;
    vlSelfRef.__PVT__St[2U] = __Vfunc_sv2v_cast_5954E__58__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__Vfuncout = 0;
    QData/*47:0*/ __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__inp;
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__inp = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__Vfuncout = 0;
    QData/*48:0*/ __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__inp;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__inp = 0;
    // Body
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__inp 
        = (0xffffffffffffULL & vlSelfRef.__PVT__St[0U]);
    __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
        = __Vfunc_g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__63__Vfuncout;
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__inp 
        = (0x1ffffffffffffULL & vlSelfRef.__PVT__St
           [1U]);
    __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__Vfuncout 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__inp;
    vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
        = __Vfunc_g_4to2_levels__BRA__1__KET____DOT__sv2v_cast_FD8B9__67__Vfuncout;
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__cout 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    & vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1 
        = (IData)(((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                    ^ vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b) 
                   >> 0x30U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2fU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2fU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2eU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x2eU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x15U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x15U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x15U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x15U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x14U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x14U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x14U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x14U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x13U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x13U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x13U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x12U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x12U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x12U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x11U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x11U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x11U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x10U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x10U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                >> 0x10U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xfU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xfU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xeU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xeU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xdU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xdU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xcU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xcU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xbU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xbU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0xaU)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                               >> 0xaU))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 9U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 9U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 8U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 8U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 7U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 7U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 6U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 6U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 5U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 5U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 4U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 4U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 3U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 3U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 2U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 2U))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 1U)) ^ (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                             >> 1U))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__ 
        = (1U & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                 & (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x2aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x2aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x2aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x2aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x2aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x29U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x29U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x29U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x29U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x29U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x29U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x28U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x28U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x28U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x28U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x28U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x28U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x27U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x27U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x27U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x27U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x27U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x26U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x26U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x26U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x26U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x26U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x25U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x25U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x25U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x25U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x25U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x24U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x24U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x24U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x24U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x24U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x23U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x23U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x23U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x23U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x23U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x22U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x22U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x22U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x22U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x22U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x21U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x21U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x21U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x21U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x21U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x20U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x20U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x20U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x20U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x20U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1fU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1fU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1fU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1fU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1fU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1eU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1eU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1eU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1eU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1eU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1dU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1dU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1dU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1dU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1dU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1cU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1cU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1cU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1cU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1cU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1bU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1bU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1bU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1bU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1bU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x1aU)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x1aU)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x1aU))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x1aU)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x1aU)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x19U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x19U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x19U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x19U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x19U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x18U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x18U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x18U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x18U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x18U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x17U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x17U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x17U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x17U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x17U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3))));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout 
        = (1U & (((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                           >> 0x16U)) & (IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U))) 
                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                    & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                >> 0x16U)) | (IData)(
                                                     (vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                                                      >> 0x16U))))));
    vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1 
        = (1U & ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a 
                          >> 0x16U)) ^ ((IData)((vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b 
                                                 >> 0x16U)) 
                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_dut_VX_csa_block__N6_W30_S38___nba_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__58__Vfuncout;
    __Vfunc_sv2v_cast_5954E__58__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__58__inp;
    __Vfunc_sv2v_cast_5954E__58__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__58__inp = (((QData)((IData)(
                                                         (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__48__KET____DOT__u_counter_5to3__DOT__s1) 
                                                               ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__cout)) 
                                                              << 0x10U) 
                                                             | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__cout)) 
                                                                 << 0xfU) 
                                                                | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                    ^ 
                                                                    ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4))) 
                                                                   << 0xeU))) 
                                                            | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0xdU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0xcU))) 
                                                           | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0xbU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0xaU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 9U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 8U)))) 
                                                          | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4))) 
                                                                << 7U) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 6U)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 5U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 4U))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                      ^ 
                                                                      ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4))))))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 ^ 
                                                                 ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                                                  ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4))) 
                                                                << 0x1fU) 
                                                               | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1eU)) 
                                                              | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1dU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1cU))) 
                                                             | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x1bU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x1aU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ 
                                                                     ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                                                      ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4))) 
                                                                    << 0x19U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ 
                                                                       ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                                                        ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4))) 
                                                                      << 0x18U)))) 
                                                            | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ 
                                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                                                    ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4))) 
                                                                  << 0x17U) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x16U)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x15U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x14U))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0x13U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x12U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0x11U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 0x10U))))) 
                                                           | (((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                                                                  << 0xfU) 
                                                                 | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xeU)) 
                                                                | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xdU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xcU))) 
                                                               | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 0xbU) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 0xaU)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 9U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 8U)))) 
                                                              | ((((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                                    << 7U) 
                                                                   | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 6U)) 
                                                                  | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 5U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 4U))) 
                                                                 | (((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                       ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                                      << 3U) 
                                                                     | (((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                                        << 2U)) 
                                                                    | ((((IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                         ^ (IData)(vlSelfRef.__PVT__g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT__cout__BRA__0__KET__)) 
                                                                        << 1U) 
                                                                       | (1U 
                                                                          & ((IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__a) 
                                                                             ^ (IData)(vlSelfRef.__Vcellinp__g_4to2_levels__BRA__1__KET____DOT__csa_42__b)))))))))));
    __Vfunc_sv2v_cast_5954E__58__Vfuncout = __Vfunc_sv2v_cast_5954E__58__inp;
    vlSelfRef.__PVT__St[2U] = __Vfunc_sv2v_cast_5954E__58__Vfuncout;
}
