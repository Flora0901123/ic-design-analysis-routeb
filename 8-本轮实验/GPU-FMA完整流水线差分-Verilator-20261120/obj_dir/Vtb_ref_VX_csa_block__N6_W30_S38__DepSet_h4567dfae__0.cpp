// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb_ref_VX_csa_block__N6_W30_S38.h"

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_8;
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x19U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x19U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x17U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x17U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x18U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x18U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x1aU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1aU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1aU)));
    __Vtemp_1[0U] = (IData)((((QData)((IData)(((((0x80U 
                                                  & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                      >> 0x14U) 
                                                     & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                        >> 0xfU))) 
                                                 | (0x40U 
                                                    & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                        >> 0x14U) 
                                                       & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                          >> 0x10U)))) 
                                                | ((0x20U 
                                                    & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                        >> 0x14U) 
                                                       & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                          >> 0x11U))) 
                                                   | (0x10U 
                                                      & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                          >> 0x14U) 
                                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                            >> 0x12U))))) 
                                               | (((8U 
                                                    & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                        >> 0x14U) 
                                                       & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                          >> 0x13U))) 
                                                   | (4U 
                                                      & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                                         >> 0x14U))) 
                                                  | ((2U 
                                                      & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                          >> 0x14U) 
                                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                            >> 0x15U))) 
                                                     | (1U 
                                                        & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                            >> 0x14U) 
                                                           & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                              >> 0x16U)))))))) 
                              << 0x38U) | (((QData)((IData)(
                                                            (((8U 
                                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                   >> 0x10U) 
                                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                     >> 0x13U))) 
                                                              | (4U 
                                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                     >> 0x10U) 
                                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                       >> 0x14U)))) 
                                                             | ((2U 
                                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                     >> 0x10U) 
                                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                       >> 0x15U))) 
                                                                | (1U 
                                                                   & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                       >> 0x10U) 
                                                                      & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                         >> 0x16U))))))) 
                                            << 0x34U) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                    >> 0xfU) 
                                                                   & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                      >> 0x16U))))) 
                                               << 0x33U) 
                                              | (((QData)((IData)(
                                                                  (1U 
                                                                   & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                       >> 0xeU) 
                                                                      & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                         >> 0x16U))))) 
                                                  << 0x32U) 
                                                 | (((QData)((IData)(
                                                                     (1U 
                                                                      & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                          >> 0xdU) 
                                                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                            >> 0x16U))))) 
                                                     << 0x31U) 
                                                    | (QData)((IData)(
                                                                      (((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                             >> 0x15U) 
                                                                            & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                               >> 4U)) 
                                                                           << 0x17U) 
                                                                          | ((0x400000U 
                                                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                << 1U))) 
                                                                             | (0x200000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U])))) 
                                                                         | ((0x100000U 
                                                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 1U))) 
                                                                            | ((0x80000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 2U))) 
                                                                               | (0x40000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 3U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU)))))) 
                                                                        | (((0x20000U 
                                                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 4U))) 
                                                                            | ((0x10000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 5U))) 
                                                                               | (0x8000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 6U))))) 
                                                                           | ((0x4000U 
                                                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 7U))) 
                                                                              | ((0x2000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 8U))) 
                                                                                | (0x1000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 9U))))))) 
                                                                       | ((((0x800U 
                                                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xaU))) 
                                                                            | ((0x400U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xbU))) 
                                                                               | (0x200U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xcU))))) 
                                                                           | ((0x100U 
                                                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                                                                >> 0xdU)) 
                                                                              | ((0x80U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xeU))) 
                                                                                | (0x40U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xfU)))))) 
                                                                          | (((0x20U 
                                                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x10U))) 
                                                                              | ((0x10U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x11U))) 
                                                                                | (8U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x12U))))) 
                                                                             | ((4U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x13U))) 
                                                                                | ((2U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x14U))) 
                                                                                | (1U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x15U))))))))))))))));
    __Vtemp_1[1U] = (IData)(((((QData)((IData)(((((0x80U 
                                                   & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                       >> 0x14U) 
                                                      & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                         >> 0xfU))) 
                                                  | (0x40U 
                                                     & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                         >> 0x14U) 
                                                        & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                           >> 0x10U)))) 
                                                 | ((0x20U 
                                                     & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                         >> 0x14U) 
                                                        & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                           >> 0x11U))) 
                                                    | (0x10U 
                                                       & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                           >> 0x14U) 
                                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                             >> 0x12U))))) 
                                                | (((8U 
                                                     & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                         >> 0x14U) 
                                                        & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                           >> 0x13U))) 
                                                    | (4U 
                                                       & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                           & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                                          >> 0x14U))) 
                                                   | ((2U 
                                                       & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                           >> 0x14U) 
                                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                             >> 0x15U))) 
                                                      | (1U 
                                                         & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                             >> 0x14U) 
                                                            & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                               >> 0x16U)))))))) 
                               << 0x38U) | (((QData)((IData)(
                                                             (((8U 
                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                    >> 0x10U) 
                                                                   & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                      >> 0x13U))) 
                                                               | (4U 
                                                                  & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                      >> 0x10U) 
                                                                     & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                        >> 0x14U)))) 
                                                              | ((2U 
                                                                  & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                      >> 0x10U) 
                                                                     & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                        >> 0x15U))) 
                                                                 | (1U 
                                                                    & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                        >> 0x10U) 
                                                                       & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                          >> 0x16U))))))) 
                                             << 0x34U) 
                                            | (((QData)((IData)(
                                                                (1U 
                                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                     >> 0xfU) 
                                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                       >> 0x16U))))) 
                                                << 0x33U) 
                                               | (((QData)((IData)(
                                                                   (1U 
                                                                    & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                        >> 0xeU) 
                                                                       & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                          >> 0x16U))))) 
                                                   << 0x32U) 
                                                  | (((QData)((IData)(
                                                                      (1U 
                                                                       & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                           >> 0xdU) 
                                                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                             >> 0x16U))))) 
                                                      << 0x31U) 
                                                     | (QData)((IData)(
                                                                       (((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                              >> 0x15U) 
                                                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                >> 4U)) 
                                                                            << 0x17U) 
                                                                           | ((0x400000U 
                                                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                << 1U))) 
                                                                              | (0x200000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U])))) 
                                                                          | ((0x100000U 
                                                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 1U))) 
                                                                             | ((0x80000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                                                << 0x13U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 2U))) 
                                                                                | (0x40000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 3U) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU)))))) 
                                                                         | (((0x20000U 
                                                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 4U))) 
                                                                             | ((0x10000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 5U))) 
                                                                                | (0x8000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 6U))))) 
                                                                            | ((0x4000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 7U))) 
                                                                               | ((0x2000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 8U))) 
                                                                                | (0x1000U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 9U))))))) 
                                                                        | ((((0x800U 
                                                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xaU))) 
                                                                             | ((0x400U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xbU))) 
                                                                                | (0x200U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xcU))))) 
                                                                            | ((0x100U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                                                                >> 0xdU)) 
                                                                               | ((0x80U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xeU))) 
                                                                                | (0x40U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0xfU)))))) 
                                                                           | (((0x20U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x10U))) 
                                                                               | ((0x10U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x11U))) 
                                                                                | (8U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x12U))))) 
                                                                              | ((4U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x13U))) 
                                                                                | ((2U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x14U))) 
                                                                                | (1U 
                                                                                & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                                                >> 0xdU) 
                                                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                                                >> 0x15U))))))))))))))) 
                             >> 0x20U));
    __Vtemp_1[2U] = ((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                          >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                       >> 4U)) << 8U) 
                       | ((0x80U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                     << 4U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                               >> 0xfU))) 
                          | (0x40U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                       << 4U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                 >> 0x10U))))) 
                      | ((0x20U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                    << 4U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                              >> 0x11U))) 
                         | (0x10U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                      << 4U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 0x12U))))) 
                     | (((8U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                 >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              >> 0x1cU))) 
                         | (4U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                   >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 0x14U)))) 
                        | ((2U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                   >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 0x15U))) 
                           | (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                     >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                  >> 0x16U))))));
    __Vtemp_8[3U] = ((0xffffc000U & (((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                                        << 0x19U) | 
                                       (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                                         << 0x18U) 
                                        | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                                           << 0x17U))) 
                                      | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                                          << 0x16U) 
                                         | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                                             << 0x15U) 
                                            | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                                               << 0x14U)))) 
                                     | ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3) 
                                          << 0x13U) 
                                         | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3) 
                                             << 0x12U) 
                                            | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3) 
                                               << 0x11U))) 
                                        | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3) 
                                            << 0x10U) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3) 
                                               << 0xfU) 
                                              | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                                                 << 0xeU)))))) 
                     | ((0xffffff00U & ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                                          << 0xdU) 
                                         | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                                             << 0xcU) 
                                            | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                                               << 0xbU))) 
                                        | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                                            << 0xaU) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                                               << 9U) 
                                              | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                                                 << 8U))))) 
                        | ((0xffffffe0U & (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3) 
                                            << 7U) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3) 
                                               << 6U) 
                                              | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3) 
                                                 << 5U)))) 
                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3) 
                               << 4U) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3) 
                                          << 3U) | 
                                         ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3) 
                                          << 2U))))));
    vlSelfRef.__VdfgRegularize_h11ad3622_0_5[0U] = 
        __Vtemp_1[0U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_5[1U] = 
        __Vtemp_1[1U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_5[2U] = 
        __Vtemp_1[2U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_5[3U] = 
        __Vtemp_8[3U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_5[4U] = 0U;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__0__Vfuncout;
    __Vfunc_sv2v_cast_5954E__0__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__0__inp;
    __Vfunc_sv2v_cast_5954E__0__inp = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__1__Vfuncout;
    __Vfunc_sv2v_cast_5954E__1__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__1__inp;
    __Vfunc_sv2v_cast_5954E__1__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__0__inp = (0xffffffffffffULL 
                                       & (((QData)((IData)(
                                                           vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[1U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[0U]))));
    __Vfunc_sv2v_cast_5954E__0__Vfuncout = __Vfunc_sv2v_cast_5954E__0__inp;
    vlSelfRef.__PVT__St[0U] = __Vfunc_sv2v_cast_5954E__0__Vfuncout;
    __Vfunc_sv2v_cast_5954E__1__inp = (0xffffffffffffULL 
                                       & (((QData)((IData)(
                                                           vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[2U])) 
                                           << 0x10U) 
                                          | ((QData)((IData)(
                                                             vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[1U])) 
                                             >> 0x10U)));
    __Vfunc_sv2v_cast_5954E__1__Vfuncout = __Vfunc_sv2v_cast_5954E__1__inp;
    vlSelfRef.__PVT__Ct[0U] = __Vfunc_sv2v_cast_5954E__1__Vfuncout;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0xdU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0xeU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0xfU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x10U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x11U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x12U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x13U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x14U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x15U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x16U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x17U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x18U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x19U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1aU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1bU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1cU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1dU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1eU));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
           >> 0x1fU);
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U]);
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 1U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 2U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 3U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1fU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x1dU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1dU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                         >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                            >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                    >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
            >> 0x1eU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                         >> 0x1fU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                 >> 0x1eU));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1dU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1bU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x1aU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x19U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x18U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x17U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x16U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x15U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x14U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x13U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x12U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x11U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0x10U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                               >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xfU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xeU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                  >> 0xdU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1eU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
           & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
              >> 4U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80000001U == (0x80000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40000001U == (0x40000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20000001U == (0x20000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10000001U == (0x10000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8000001U == (0x8000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4000001U == (0x4000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2000001U == (0x2000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1000001U == (0x1000001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x800001U == (0x800001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x400001U == (0x400001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x200001U == (0x200001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x100001U == (0x100001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80001U == (0x80001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40001U == (0x40001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20001U == (0x20001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10001U == (0x10001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8001U == (0x8001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4001U == (0x4001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2001U == (0x2001U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<10>/*319:0*/ __Vtemp_4;
    VlWide<10>/*319:0*/ __Vtemp_5;
    VlWide<10>/*319:0*/ __Vtemp_6;
    VlWide<11>/*351:0*/ __Vtemp_11;
    VlWide<12>/*383:0*/ __Vtemp_12;
    VlWide<13>/*415:0*/ __Vtemp_19;
    // Body
    __Vtemp_4[9U] = ((0xfffffe00U & ((0x800U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 >> 7U) 
                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 0x10U))) 
                                     | ((0x400U & (
                                                   (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                    >> 7U) 
                                                   & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                      >> 0x11U))) 
                                        | (0x200U & 
                                           ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                             >> 7U) 
                                            & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                               >> 0x12U)))))) 
                     | ((0x100U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                    >> 7U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                              >> 0x13U))) 
                        | ((0x80U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                      >> 7U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 0x14U))) 
                           | ((0x40U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                         >> 7U) & (
                                                   vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 0x15U))) 
                              | vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[9U]))));
    __Vtemp_5[9U] = ((0xfffff000U & (((0x20000U & (
                                                   (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                    >> 7U) 
                                                   & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                      >> 0xaU))) 
                                      | ((0x10000U 
                                          & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              >> 7U) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 0xbU))) 
                                         | (0x8000U 
                                            & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                >> 7U) 
                                               & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                  >> 0xcU))))) 
                                     | ((0x4000U & 
                                         ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                           >> 7U) & 
                                          (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                           >> 0xdU))) 
                                        | ((0x2000U 
                                            & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                >> 7U) 
                                               & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                  >> 0xeU))) 
                                           | (0x1000U 
                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                  >> 7U) 
                                                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                    >> 0xfU))))))) 
                     | __Vtemp_4[9U]);
    __Vtemp_6[9U] = ((0xfffc0000U & ((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                          >> 0x1bU) 
                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                            >> 4U)) 
                                        << 0x1dU) | 
                                       ((0x10000000U 
                                         & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                             << 0x19U) 
                                            & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                               << 1U))) 
                                        | (0x8000000U 
                                           & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                               << 0x19U) 
                                              & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U])))) 
                                      | ((0x4000000U 
                                          & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                              << 0x19U) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 1U))) 
                                         | ((0x2000000U 
                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                 << 0x19U) 
                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 2U))) 
                                            | (0x1000000U 
                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 3U) 
                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                     >> 7U)))))) 
                                     | (((0x800000U 
                                          & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              >> 7U) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 4U))) 
                                         | ((0x400000U 
                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 >> 7U) 
                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 5U))) 
                                            | (0x200000U 
                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   >> 7U) 
                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                     >> 6U))))) 
                                        | ((0x100000U 
                                            & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                               >> 7U)) 
                                           | ((0x80000U 
                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   >> 7U) 
                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                     >> 8U))) 
                                              | (0x40000U 
                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                     >> 7U) 
                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                       >> 9U)))))))) 
                     | __Vtemp_5[9U]);
    __Vtemp_11[0xaU] = ((0xf8000000U & (((0x80000000U 
                                          & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              << 0xaU) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                << 3U))) 
                                         | ((0x40000000U 
                                             & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 << 0xaU) 
                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   << 2U))) 
                                            | (0x20000000U 
                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   << 0xaU) 
                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                     << 1U))))) 
                                        | ((0x10000000U 
                                            & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                << 0xaU) 
                                               & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U])) 
                                           | (0x8000000U 
                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                  << 0xaU) 
                                                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                    >> 1U)))))) 
                        | ((0xfe000000U & ((0x4000000U 
                                            & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                << 0xaU) 
                                               & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                  >> 2U))) 
                                           | (0x2000000U 
                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                  << 0xaU) 
                                                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                    >> 3U))))) 
                           | ((0x1000000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              << 0xaU) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                >> 4U))) 
                              | (0x800000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                               << 0xaU) 
                                              & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                 >> 5U))))));
    __Vtemp_12[0xbU] = (((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                              >> 0x1cU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                           >> 4U)) 
                            << 0xeU) | (0x2000U & (
                                                   (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                    << 0xaU) 
                                                   & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                      >> 0xfU)))) 
                          | ((0x1000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                          << 0xaU) 
                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                            >> 0x10U))) 
                             | (0x800U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                           << 0xaU) 
                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                             >> 0x11U))))) 
                         | (((0x400U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                         << 0xaU) & 
                                        (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                         >> 0x12U))) 
                             | (0x200U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                           >> 0x13U) 
                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                             >> 0x16U)))) 
                            | ((0x100U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                           >> 0x16U) 
                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                             >> 0x14U))) 
                               | (0x80U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                            >> 0x16U) 
                                           & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                              >> 0x15U)))))) 
                        | ((((0x40U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U]) 
                                       >> 0x16U)) | 
                             (0x20U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                        >> 0x16U) & 
                                       (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                        >> 0x17U)))) 
                            | ((0x10U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                          >> 0x16U) 
                                         & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                            >> 0x18U))) 
                               | (8U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                         >> 0x16U) 
                                        & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                           >> 0x19U))))) 
                           | ((4U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                      >> 0x16U) & (
                                                   vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                                   >> 0x1aU))) 
                              | ((2U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                         >> 0x16U) 
                                        & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                           >> 0x1bU))) 
                                 | (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                           >> 0x16U) 
                                          & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[1U] 
                                             >> 0x1cU)))))));
    __Vtemp_19[0xcU] = ((0xfff00000U & (((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                                           << 0x1fU) 
                                          | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                                              << 0x1eU) 
                                             | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                                                << 0x1dU))) 
                                         | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                                             << 0x1cU) 
                                            | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                                                << 0x1bU) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x1aU)))) 
                                        | ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                                             << 0x19U) 
                                            | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                                                << 0x18U) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x17U))) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                                               << 0x16U) 
                                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x15U) 
                                                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                                                    << 0x14U)))))) 
                        | ((0xffffc000U & ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3) 
                                             << 0x13U) 
                                            | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3) 
                                                << 0x12U) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x11U))) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3) 
                                               << 0x10U) 
                                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3) 
                                                  << 0xfU) 
                                                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                                                    << 0xeU))))) 
                           | ((0xfffff800U & (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3) 
                                               << 0xdU) 
                                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3) 
                                                  << 0xcU) 
                                                 | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3) 
                                                    << 0xbU)))) 
                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3) 
                                  << 0xaU) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3) 
                                               << 9U) 
                                              | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3) 
                                                 << 8U))))));
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[0U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[0U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[1U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[1U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[2U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[2U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[3U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[3U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[4U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[4U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[5U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[5U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[6U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[6U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[7U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[7U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[8U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_0[8U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[9U] = 
        __Vtemp_6[9U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[0xaU] 
        = __Vtemp_11[0xaU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[0xbU] 
        = __Vtemp_12[0xbU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[0xcU] 
        = __Vtemp_19[0xcU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_2[0xdU] = 0U;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__18__Vfuncout;
    __Vfunc_sv2v_cast_5954E__18__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__18__inp;
    __Vfunc_sv2v_cast_5954E__18__inp = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__19__Vfuncout;
    __Vfunc_sv2v_cast_5954E__19__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__19__inp;
    __Vfunc_sv2v_cast_5954E__19__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__18__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xaU])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[9U]))));
    __Vfunc_sv2v_cast_5954E__18__Vfuncout = __Vfunc_sv2v_cast_5954E__18__inp;
    vlSelfRef.__PVT__St[0U] = __Vfunc_sv2v_cast_5954E__18__Vfuncout;
    __Vfunc_sv2v_cast_5954E__19__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xbU])) 
                                            << 0x10U) 
                                           | ((QData)((IData)(
                                                              vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xaU])) 
                                              >> 0x10U)));
    __Vfunc_sv2v_cast_5954E__19__Vfuncout = __Vfunc_sv2v_cast_5954E__19__inp;
    vlSelfRef.__PVT__Ct[0U] = __Vfunc_sv2v_cast_5954E__19__Vfuncout;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2020U == (0x2020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4020U == (0x4020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8020U == (0x8020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10020U == (0x10020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20020U == (0x20020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40020U == (0x40020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80020U == (0x80020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x100020U == (0x100020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x200020U == (0x200020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x400020U == (0x400020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x800020U == (0x800020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1000020U == (0x1000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2000020U == (0x2000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4000020U == (0x4000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8000020U == (0x8000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10000020U == (0x10000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20000020U == (0x20000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40000020U == (0x40000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80000020U == (0x80000020U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 5U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 5U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 5U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 5U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 5U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                      >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2008U == (0x2008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4008U == (0x4008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8008U == (0x8008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10008U == (0x10008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20008U == (0x20008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40008U == (0x40008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80008U == (0x80008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x100008U == (0x100008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x200008U == (0x200008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x400008U == (0x400008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x800008U == (0x800008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1000008U == (0x1000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2000008U == (0x2000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4000008U == (0x4000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8000008U == (0x8000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10000008U == (0x10000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20000008U == (0x20000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40000008U == (0x40000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80000008U == (0x80000008U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 3U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 3U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 3U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]) 
                 >> 3U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                      >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]) 
                 >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 4U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 4U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 4U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 4U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80000010U == (0x80000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40000010U == (0x40000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20000010U == (0x20000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10000010U == (0x10000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8000010U == (0x8000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4000010U == (0x4000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2000010U == (0x2000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1000010U == (0x1000010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x800010U == (0x800010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x400010U == (0x400010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x200010U == (0x200010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x100010U == (0x100010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80010U == (0x80010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40010U == (0x40010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20010U == (0x20010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10010U == (0x10010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8010U == (0x8010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4010U == (0x4010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2010U == (0x2010U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 6U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                      >> 4U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 6U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 6U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 6U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 6U)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80000040U == (0x80000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40000040U == (0x40000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20000040U == (0x20000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10000040U == (0x10000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8000040U == (0x8000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4000040U == (0x4000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2000040U == (0x2000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1000040U == (0x1000040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x800040U == (0x800040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x400040U == (0x400040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x200040U == (0x200040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x100040U == (0x100040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80040U == (0x80040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40040U == (0x40040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20040U == (0x20040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10040U == (0x10040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8040U == (0x8040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4040U == (0x4040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2040U == (0x2040U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<19>/*607:0*/ __Vtemp_4;
    VlWide<19>/*607:0*/ __Vtemp_5;
    VlWide<20>/*639:0*/ __Vtemp_10;
    VlWide<21>/*671:0*/ __Vtemp_11;
    VlWide<22>/*703:0*/ __Vtemp_17;
    // Body
    __Vtemp_4[0x12U] = ((0xfffe0000U & ((((IData)((0x400002U 
                                                   == 
                                                   (0x400002U 
                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                          << 0x15U) 
                                         | (((IData)(
                                                     (0x200002U 
                                                      == 
                                                      (0x200002U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x14U) 
                                            | ((IData)(
                                                       (0x100002U 
                                                        == 
                                                        (0x100002U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0x13U))) 
                                        | (((IData)(
                                                    (0x80002U 
                                                     == 
                                                     (0x80002U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0x12U) 
                                           | ((IData)(
                                                      (0x40002U 
                                                       == 
                                                       (0x40002U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 0x11U)))) 
                        | ((0xffffc000U & (((IData)(
                                                    (0x20002U 
                                                     == 
                                                     (0x20002U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0x10U) 
                                           | (((IData)(
                                                       (0x10002U 
                                                        == 
                                                        (0x10002U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0xfU) 
                                              | ((IData)(
                                                         (0x8002U 
                                                          == 
                                                          (0x8002U 
                                                           & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                 << 0xeU)))) 
                           | (((IData)((0x4002U == 
                                        (0x4002U & 
                                         vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                               << 0xdU) | (((IData)(
                                                    (0x2002U 
                                                     == 
                                                     (0x2002U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0xcU) 
                                           | vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0x12U]))));
    __Vtemp_5[0x12U] = ((0xffc00000U & ((((0x80000000U 
                                           & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                               << 0x1fU) 
                                              & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 << 0x1eU))) 
                                          | (((IData)(
                                                      (0x80000002U 
                                                       == 
                                                       (0x80000002U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 0x1eU) 
                                             | ((IData)(
                                                        (0x40000002U 
                                                         == 
                                                         (0x40000002U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 0x1dU))) 
                                         | (((IData)(
                                                     (0x20000002U 
                                                      == 
                                                      (0x20000002U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x1cU) 
                                            | ((IData)(
                                                       (0x10000002U 
                                                        == 
                                                        (0x10000002U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0x1bU))) 
                                        | ((((IData)(
                                                     (0x8000002U 
                                                      == 
                                                      (0x8000002U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x1aU) 
                                            | (((IData)(
                                                        (0x4000002U 
                                                         == 
                                                         (0x4000002U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 0x19U) 
                                               | ((IData)(
                                                          (0x2000002U 
                                                           == 
                                                           (0x2000002U 
                                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                  << 0x18U))) 
                                           | (((IData)(
                                                       (0x1000002U 
                                                        == 
                                                        (0x1000002U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0x17U) 
                                              | ((IData)(
                                                         (0x800002U 
                                                          == 
                                                          (0x800002U 
                                                           & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                 << 0x16U))))) 
                        | __Vtemp_4[0x12U]);
    __Vtemp_10[0x13U] = (((IData)((0x8004U == (0x8004U 
                                               & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                          << 0x1fU) | (((IData)((0x4004U 
                                                 == 
                                                 (0x4004U 
                                                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                        << 0x1eU) | 
                                       (((IData)((0x2004U 
                                                  == 
                                                  (0x2004U 
                                                   & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                         << 0x1dU) 
                                        | (((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                               >> 1U) 
                                              & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                 >> 4U)) 
                                             << 3U) 
                                            | (4U & 
                                               ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                 >> 1U) 
                                                & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   << 1U)))) 
                                           | ((2U & 
                                               ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                 >> 1U) 
                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])) 
                                              | (1U 
                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]) 
                                                    >> 1U)))))));
    __Vtemp_11[0x14U] = (((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                               >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                         >> 4U)) << 0x14U) 
                            | ((0x80000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                             << 0x10U) 
                                            & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                               << 0x11U))) 
                               | (0x40000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                               & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]) 
                                              << 0x10U)))) 
                           | ((0x20000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                            << 0x10U) 
                                           & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              << 0xfU))) 
                              | ((0x10000U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                               << 0x10U) 
                                              & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 << 0xeU))) 
                                 | ((IData)((0x80000004U 
                                             == (0x80000004U 
                                                 & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                    << 0xfU)))) | (
                                                   (((IData)(
                                                             (0x40000004U 
                                                              == 
                                                              (0x40000004U 
                                                               & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                     << 0xeU) 
                                                    | (((IData)(
                                                                (0x20000004U 
                                                                 == 
                                                                 (0x20000004U 
                                                                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                        << 0xdU) 
                                                       | ((IData)(
                                                                  (0x10000004U 
                                                                   == 
                                                                   (0x10000004U 
                                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                          << 0xcU))) 
                                                   | (((IData)(
                                                               (0x8000004U 
                                                                == 
                                                                (0x8000004U 
                                                                 & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                       << 0xbU) 
                                                      | ((IData)(
                                                                 (0x4000004U 
                                                                  == 
                                                                  (0x4000004U 
                                                                   & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                         << 0xaU)))) 
                         | (((((IData)((0x2000004U 
                                        == (0x2000004U 
                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                               << 9U) | (((IData)((0x1000004U 
                                                   == 
                                                   (0x1000004U 
                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                          << 8U) | 
                                         ((IData)((0x800004U 
                                                   == 
                                                   (0x800004U 
                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                          << 7U))) 
                             | (((IData)((0x400004U 
                                          == (0x400004U 
                                              & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                 << 6U) | ((IData)(
                                                   (0x200004U 
                                                    == 
                                                    (0x200004U 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                           << 5U))) 
                            | ((((IData)((0x100004U 
                                          == (0x100004U 
                                              & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                 << 4U) | (((IData)(
                                                    (0x80004U 
                                                     == 
                                                     (0x80004U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 3U) 
                                           | ((IData)(
                                                      (0x40004U 
                                                       == 
                                                       (0x40004U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 2U))) 
                               | (((IData)((0x20004U 
                                            == (0x20004U 
                                                & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                   << 1U) | (IData)(
                                                    (0x10004U 
                                                     == 
                                                     (0x10004U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])))))));
    __Vtemp_17[0x15U] = ((0xff800000U & (((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                                               << 0x1eU) 
                                              | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                                                 << 0x1dU))) 
                                          | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                                              << 0x1cU) 
                                             | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                                                << 0x1bU))) 
                                         | ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                                              << 0x1aU) 
                                             | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                                                << 0x19U)) 
                                            | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                                                << 0x18U) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x17U))))) 
                         | ((0xfffc0000U & ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                                              << 0x16U) 
                                             | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                                                 << 0x15U) 
                                                | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                                                   << 0x14U))) 
                                            | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3) 
                                                << 0x13U) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x12U)))) 
                            | ((0xffff0000U & (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3) 
                                                << 0x11U) 
                                               | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3) 
                                                  << 0x10U))) 
                               | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3) 
                                   << 0xfU) | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3) 
                                               << 0xeU)))));
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[1U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[1U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[2U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[2U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[3U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[3U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[4U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[4U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[5U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[5U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[6U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[6U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[7U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[7U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[8U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[8U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[9U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[9U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xaU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xaU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xbU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xbU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xcU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xcU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xdU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xdU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xeU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xeU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0xfU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0xfU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x10U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0x10U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x11U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_1[0x11U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x12U] 
        = __Vtemp_5[0x12U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x13U] 
        = __Vtemp_10[0x13U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x14U] 
        = __Vtemp_11[0x14U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x15U] 
        = __Vtemp_17[0x15U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_8[0x16U] 
        = ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
             << 5U) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                        << 4U) | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                                  << 3U))) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                                               << 2U) 
                                              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3))));
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__36__Vfuncout;
    __Vfunc_sv2v_cast_5954E__36__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__36__inp;
    __Vfunc_sv2v_cast_5954E__36__inp = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__37__Vfuncout;
    __Vfunc_sv2v_cast_5954E__37__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__37__inp;
    __Vfunc_sv2v_cast_5954E__37__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__36__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x13U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x12U]))));
    __Vfunc_sv2v_cast_5954E__36__Vfuncout = __Vfunc_sv2v_cast_5954E__36__inp;
    vlSelfRef.__PVT__St[0U] = __Vfunc_sv2v_cast_5954E__36__Vfuncout;
    __Vfunc_sv2v_cast_5954E__37__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x14U])) 
                                            << 0x10U) 
                                           | ((QData)((IData)(
                                                              vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x13U])) 
                                              >> 0x10U)));
    __Vfunc_sv2v_cast_5954E__37__Vfuncout = __Vfunc_sv2v_cast_5954E__37__inp;
    vlSelfRef.__PVT__Ct[0U] = __Vfunc_sv2v_cast_5954E__37__Vfuncout;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2800U == (0x2800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4800U == (0x4800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8800U == (0x8800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10800U == (0x10800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20800U == (0x20800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40800U == (0x40800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80800U == (0x80800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x100800U == (0x100800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x200800U == (0x200800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x400800U == (0x400800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x800800U == (0x800800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1000800U == (0x1000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2000800U == (0x2000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4000800U == (0x4000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8000800U == (0x8000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10000800U == (0x10000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20000800U == (0x20000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40000800U == (0x40000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80000800U == (0x80000800U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 0xbU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xbU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xbU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xbU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 0xbU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                        >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2200U == (0x2200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4200U == (0x4200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8200U == (0x8200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10200U == (0x10200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20200U == (0x20200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40200U == (0x40200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80200U == (0x80200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x100200U == (0x100200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x200200U == (0x200200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x400200U == (0x400200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x800200U == (0x800200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x1000200U == (0x1000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x2000200U == (0x2000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x4000200U == (0x4000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x8000200U == (0x8000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x10000200U == (0x10000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x20000200U == (0x20000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x40000200U == (0x40000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3 
        = (IData)((0x80000200U == (0x80000200U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 9U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 9U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 9U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 9U)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 9U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                      >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 0xaU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                        >> 4U));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xaU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xaU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xaU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 0xaU)));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80000400U == (0x80000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40000400U == (0x40000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20000400U == (0x20000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10000400U == (0x10000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8000400U == (0x8000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4000400U == (0x4000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2000400U == (0x2000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1000400U == (0x1000400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x800400U == (0x800400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x400400U == (0x400400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x200400U == (0x200400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x100400U == (0x100400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80400U == (0x80400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40400U == (0x40400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20400U == (0x20400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10400U == (0x10400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8400U == (0x8400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4400U == (0x4400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2400U == (0x2400U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4 
        = ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
            >> 0xcU) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                        >> 4U));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 3U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xcU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 2U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xcU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4 
        = (1U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                  >> 1U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                            >> 0xcU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4 
        = (1U & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                    >> 0xcU)));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x80001000U == (0x80001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x40001000U == (0x40001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x20001000U == (0x20001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x10001000U == (0x10001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x8001000U == (0x8001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x4001000U == (0x4001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x2001000U == (0x2001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x1001000U == (0x1001000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x801000U == (0x801000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x401000U == (0x401000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x201000U == (0x201000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x101000U == (0x101000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x81000U == (0x81000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x41000U == (0x41000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x21000U == (0x21000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x11000U == (0x11000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x9000U == (0x9000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x5000U == (0x5000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
    vlSelfRef.g_4to2_levels__BRA__1__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (IData)((0x3000U == (0x3000U & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])));
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<28>/*895:0*/ __Vtemp_4;
    VlWide<28>/*895:0*/ __Vtemp_5;
    VlWide<29>/*927:0*/ __Vtemp_6;
    VlWide<30>/*959:0*/ __Vtemp_12;
    VlWide<30>/*959:0*/ __Vtemp_13;
    // Body
    __Vtemp_4[0x1bU] = ((0xffe00000U & ((((IData)((0x80080U 
                                                   == 
                                                   (0x80080U 
                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                          << 0x18U) 
                                         | ((IData)(
                                                    (0x40080U 
                                                     == 
                                                     (0x40080U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0x17U)) 
                                        | (((IData)(
                                                    (0x20080U 
                                                     == 
                                                     (0x20080U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0x16U) 
                                           | ((IData)(
                                                      (0x10080U 
                                                       == 
                                                       (0x10080U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 0x15U)))) 
                        | (((IData)((0x8080U == (0x8080U 
                                                 & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                            << 0x14U) | (((IData)((0x4080U 
                                                   == 
                                                   (0x4080U 
                                                    & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                          << 0x13U) 
                                         | (((IData)(
                                                     (0x2080U 
                                                      == 
                                                      (0x2080U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x12U) 
                                            | vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x1bU]))));
    __Vtemp_5[0x1bU] = ((0xfe000000U & (((((IData)(
                                                   (0x4000080U 
                                                    == 
                                                    (0x4000080U 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                           << 0x1fU) 
                                          | ((IData)(
                                                     (0x2000080U 
                                                      == 
                                                      (0x2000080U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x1eU)) 
                                         | (((IData)(
                                                     (0x1000080U 
                                                      == 
                                                      (0x1000080U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0x1dU) 
                                            | ((IData)(
                                                       (0x800080U 
                                                        == 
                                                        (0x800080U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0x1cU))) 
                                        | (((IData)(
                                                    (0x400080U 
                                                     == 
                                                     (0x400080U 
                                                      & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                            << 0x1bU) 
                                           | (((IData)(
                                                       (0x200080U 
                                                        == 
                                                        (0x200080U 
                                                         & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                               << 0x1aU) 
                                              | ((IData)(
                                                         (0x100080U 
                                                          == 
                                                          (0x100080U 
                                                           & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                 << 0x19U))))) 
                        | __Vtemp_4[0x1bU]);
    __Vtemp_6[0x1cU] = ((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                             >> 7U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                       >> 4U)) << 9U) 
                          | ((0x100U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                         << 5U) & (
                                                   vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   << 1U))) 
                             | (0x80U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                          << 5U) & 
                                         vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U])))) 
                         | ((0x40U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                       << 5U) & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                 >> 1U))) 
                            | (0x20U & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                         << 5U) & (
                                                   vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                   >> 2U))))) 
                        | ((((IData)((0x80000080U == 
                                      (0x80000080U 
                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                             << 4U) | (((IData)((0x40000080U 
                                                 == 
                                                 (0x40000080U 
                                                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                        << 3U) | ((IData)(
                                                          (0x20000080U 
                                                           == 
                                                           (0x20000080U 
                                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                  << 2U))) 
                           | (((IData)((0x10000080U 
                                        == (0x10000080U 
                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                               << 1U) | (IData)((0x8000080U 
                                                 == 
                                                 (0x8000080U 
                                                  & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))))));
    __Vtemp_12[0x1dU] = ((0xfffffe00U & ((((IData)(
                                                   (0x1000100U 
                                                    == 
                                                    (0x1000100U 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                           << 0xeU) 
                                          | (((IData)(
                                                      (0x800100U 
                                                       == 
                                                       (0x800100U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 0xdU) 
                                             | ((IData)(
                                                        (0x400100U 
                                                         == 
                                                         (0x400100U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 0xcU))) 
                                         | (((IData)(
                                                     (0x200100U 
                                                      == 
                                                      (0x200100U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 0xbU) 
                                            | (((IData)(
                                                        (0x100100U 
                                                         == 
                                                         (0x100100U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 0xaU) 
                                               | ((IData)(
                                                          (0x80100U 
                                                           == 
                                                           (0x80100U 
                                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                  << 9U))))) 
                         | ((0xffffffc0U & (((IData)(
                                                     (0x40100U 
                                                      == 
                                                      (0x40100U 
                                                       & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                             << 8U) 
                                            | (((IData)(
                                                        (0x20100U 
                                                         == 
                                                         (0x20100U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 7U) 
                                               | ((IData)(
                                                          (0x10100U 
                                                           == 
                                                           (0x10100U 
                                                            & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                  << 6U)))) 
                            | (((IData)((0x8100U == 
                                         (0x8100U & 
                                          vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                << 5U) | (((IData)(
                                                   (0x4100U 
                                                    == 
                                                    (0x4100U 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                           << 4U) | 
                                          ((IData)(
                                                   (0x2100U 
                                                    == 
                                                    (0x2100U 
                                                     & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                           << 3U)))));
    __Vtemp_13[0x1dU] = ((0xffff8000U & ((((((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                              >> 8U) 
                                             & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                >> 4U)) 
                                            << 0x1aU) 
                                           | ((0x2000000U 
                                               & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                   << 0x16U) 
                                                  & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                     << 0x11U))) 
                                              | (0x1000000U 
                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                     << 0x16U) 
                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                       << 0x10U))))) 
                                          | ((0x800000U 
                                              & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                  << 0x16U) 
                                                 & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                    << 0xfU))) 
                                             | ((0x400000U 
                                                 & ((vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[3U] 
                                                     << 0x16U) 
                                                    & (vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U] 
                                                       << 0xeU))) 
                                                | ((IData)(
                                                           (0x80000100U 
                                                            == 
                                                            (0x80000100U 
                                                             & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                   << 0x15U)))) 
                                         | ((((IData)(
                                                      (0x40000100U 
                                                       == 
                                                       (0x40000100U 
                                                        & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                              << 0x14U) 
                                             | (((IData)(
                                                         (0x20000100U 
                                                          == 
                                                          (0x20000100U 
                                                           & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                 << 0x13U) 
                                                | ((IData)(
                                                           (0x10000100U 
                                                            == 
                                                            (0x10000100U 
                                                             & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                   << 0x12U))) 
                                            | (((IData)(
                                                        (0x8000100U 
                                                         == 
                                                         (0x8000100U 
                                                          & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                << 0x11U) 
                                               | (((IData)(
                                                           (0x4000100U 
                                                            == 
                                                            (0x4000100U 
                                                             & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                   << 0x10U) 
                                                  | ((IData)(
                                                             (0x2000100U 
                                                              == 
                                                              (0x2000100U 
                                                               & vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__pipe_ini__DOT__g_pipe__DOT__g_no_reset__DOT__pipe[2U]))) 
                                                     << 0xfU)))))) 
                         | __Vtemp_12[0x1dU]);
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[1U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[1U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[2U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[2U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[3U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[3U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[4U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[4U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[5U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[5U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[6U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[6U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[7U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[7U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[8U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[8U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[9U] = 
        vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[9U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xaU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xaU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xbU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xbU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xcU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xcU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xdU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xdU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xeU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xeU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0xfU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0xfU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x10U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x10U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x11U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x11U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x12U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x12U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x13U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x13U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x14U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x14U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x15U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x15U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x16U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x16U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x17U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x17U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x18U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x18U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x19U] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x19U];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1aU] 
        = vlSymsp->TOP.__VdfgRegularize_hde73d7c0_0_2[0x1aU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1bU] 
        = __Vtemp_5[0x1bU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1cU] 
        = __Vtemp_6[0x1cU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1dU] 
        = __Vtemp_13[0x1dU];
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1eU] 
        = ((0xfc000000U & ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3) 
                             << 0x1fU) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3) 
                                           << 0x1eU) 
                                          | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3) 
                                             << 0x1dU))) 
                           | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3) 
                               << 0x1cU) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3) 
                                             << 0x1bU) 
                                            | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3) 
                                               << 0x1aU))))) 
           | ((0xff800000U & (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3) 
                               << 0x19U) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3) 
                                             << 0x18U) 
                                            | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3) 
                                               << 0x17U)))) 
              | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3) 
                  << 0x16U) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3) 
                                << 0x15U) | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3) 
                                             << 0x14U)))));
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x1fU] 
        = (((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3) 
              << 0xbU) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3) 
                           << 0xaU) | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3) 
                                       << 9U))) | (
                                                   ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3) 
                                                    << 8U) 
                                                   | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3) 
                                                       << 7U) 
                                                      | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3) 
                                                         << 6U)))) 
           | ((((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3) 
                << 5U) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3) 
                           << 4U) | ((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3) 
                                     << 3U))) | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3) 
                                                  << 2U) 
                                                 | (((IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.g_4to2_levels__BRA__0__KET____DOT__csa_42__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3)))));
    vlSelfRef.__VdfgRegularize_h11ad3622_0_11[0x20U] = 0U;
}

VL_INLINE_OPT void Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                Vtb_ref_VX_csa_block__N6_W30_S38___nba_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__54__Vfuncout;
    __Vfunc_sv2v_cast_5954E__54__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__54__inp;
    __Vfunc_sv2v_cast_5954E__54__inp = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__55__Vfuncout;
    __Vfunc_sv2v_cast_5954E__55__Vfuncout = 0;
    QData/*55:0*/ __Vfunc_sv2v_cast_5954E__55__inp;
    __Vfunc_sv2v_cast_5954E__55__inp = 0;
    // Body
    __Vfunc_sv2v_cast_5954E__54__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp[0x1cU])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp[0x1bU]))));
    __Vfunc_sv2v_cast_5954E__54__Vfuncout = __Vfunc_sv2v_cast_5954E__54__inp;
    vlSelfRef.__PVT__St[0U] = __Vfunc_sv2v_cast_5954E__54__Vfuncout;
    __Vfunc_sv2v_cast_5954E__55__inp = (0xffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp[0x1dU])) 
                                            << 0x10U) 
                                           | ((QData)((IData)(
                                                              vlSymsp->TOP.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp[0x1cU])) 
                                              >> 0x10U)));
    __Vfunc_sv2v_cast_5954E__55__Vfuncout = __Vfunc_sv2v_cast_5954E__55__inp;
    vlSelfRef.__PVT__Ct[0U] = __Vfunc_sv2v_cast_5954E__55__Vfuncout;
}
