// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb_ref_VX_csa_42__N16_W18.h"

VL_ATTR_COLD void Vtb_ref_VX_csa_42__N16_W18___ctor_var_reset(Vtb_ref_VX_csa_42__N16_W18* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+                  Vtb_ref_VX_csa_42__N16_W18___ctor_var_reset\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->a = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 510903276987443985ull);
    vlSelf->b = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 16900879642891266615ull);
    vlSelf->c = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 15598372446745583797ull);
    vlSelf->d = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 1720370409040345145ull);
    vlSelf->sum = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 17823321413984766096ull);
    vlSelf->carry = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 16970673489425401941ull);
    vlSelf->__PVT__cout__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10188315564258553647ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16424156535164494710ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1281126745778879015ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7504454223380550564ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6958187306745244921ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6341002549700028637ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3220240450053835499ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 672283151022891520ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14940508780559744883ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5205538258926916232ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16023495950466992510ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 933890204246846861ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8986144192323338539ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5206203489669030971ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11497998490996866591ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9271752708311266674ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 870724754237997288ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4993961252031916561ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5735848241798545081ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4719163456574658915ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15211059817323901982ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11146417811567657328ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12717944827410682406ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15663899573762478690ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18013060497353260507ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7450885650064809984ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4232082074767439443ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3409467870262805204ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1228555300982907551ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9704514695005323216ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17737158622298145972ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14933209215274765944ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17193463525707803875ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9328032756378589634ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1639409169786768899ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17375342879807793012ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3003324918608002679ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11789608699147698299ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13151770411654454508ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8780223104323945045ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12234992055945469335ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6043421140393269377ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18252178001167547830ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6798097035655072018ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 649589114353160052ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12120685887036458481ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13646093005869613614ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10555241744369813605ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14715631044787228673ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7453837896266960846ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11109283301780787444ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1831512481811625064ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7660827758192894261ull);
    vlSelf->__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8416584433425070225ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6599178156250927652ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10687582848175428021ull);
    vlSelf->__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16027195013075939656ull);
    vlSelf->__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10498455063879679011ull);
    vlSelf->__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5600592695673739587ull);
    vlSelf->__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14658149684787573467ull);
    vlSelf->__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5518237901303562339ull);
    vlSelf->__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1187683045962378941ull);
    vlSelf->__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7302997818968615808ull);
    vlSelf->__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3329773881688100841ull);
    vlSelf->__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14385950013124522046ull);
    vlSelf->__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4148537218116053067ull);
    vlSelf->__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1876504507263654572ull);
    vlSelf->__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11506736678480403862ull);
    vlSelf->__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7486791994305539466ull);
    vlSelf->__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13875918579325887864ull);
    vlSelf->__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 820376650684642909ull);
    vlSelf->__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14724165134861352115ull);
    vlSelf->__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9845303230691181338ull);
    vlSelf->__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17250358522326893237ull);
    vlSelf->__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3454910695732755772ull);
    vlSelf->__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11750311809214526709ull);
    vlSelf->__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15709934420411696164ull);
    vlSelf->__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13955033345638884786ull);
    VL_SCOPED_RAND_RESET_W(115, vlSelf->__VdfgRegularize_h1ea0c1a1_0_0, __VscopeHash, 4628438081293919897ull);
}
