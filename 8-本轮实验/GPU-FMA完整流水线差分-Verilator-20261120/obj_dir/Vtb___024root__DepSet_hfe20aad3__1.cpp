// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval_triggers__act__1(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__act__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VactDidInit)))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.setBit(0U, 1U);
        vlSelfRef.__VactTriggered.setBit(1U, 1U);
        vlSelfRef.__VactTriggered.setBit(2U, 1U);
        vlSelfRef.__VactTriggered.setBit(3U, 1U);
        vlSelfRef.__VactTriggered.setBit(4U, 1U);
        vlSelfRef.__VactTriggered.setBit(5U, 1U);
        vlSelfRef.__VactTriggered.setBit(6U, 1U);
        vlSelfRef.__VactTriggered.setBit(7U, 1U);
        vlSelfRef.__VactTriggered.setBit(8U, 1U);
        vlSelfRef.__VactTriggered.setBit(9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x73U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x74U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x75U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x76U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x77U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x78U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x79U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x7fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x80U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x81U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x82U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x83U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x84U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x85U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x86U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x87U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x88U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x89U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x8fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x90U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x91U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x92U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x93U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x94U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x95U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x96U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x97U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x98U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x99U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x9fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xa9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xaaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xabU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xacU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xadU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xaeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xafU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xb9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xbfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xc9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xcaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xcbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xcdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xcfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xd9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xdfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xe9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xeaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xedU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xeeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xefU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xf9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xfeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0xffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x100U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x101U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x102U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x103U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x104U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x105U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x106U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x107U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x108U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x109U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x10fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x110U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x111U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x112U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x113U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x114U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x115U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x116U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x117U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x118U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x119U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x11fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x120U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x121U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x122U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x123U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x124U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x125U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x126U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x127U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x128U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x129U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x12fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x130U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x131U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x132U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x133U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x134U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x135U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x136U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x137U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x138U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x139U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x13fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x140U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x141U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x142U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x143U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x144U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x145U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x146U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x147U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x148U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x149U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x14fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x150U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x151U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x152U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x153U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x154U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x155U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x156U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x157U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x158U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x159U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x15fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x160U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x161U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x162U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x163U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x164U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x165U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x166U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x167U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x168U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x169U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x16fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x170U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x171U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x172U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x173U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x174U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x175U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x176U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x177U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x178U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x179U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x17fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x180U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x181U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x182U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x183U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x184U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x185U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x186U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x187U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x188U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x189U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x18fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x190U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x191U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x192U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x193U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x194U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x195U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x196U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x197U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x198U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x199U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x19fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x1ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x200U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x201U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x202U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x203U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x204U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x205U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x206U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x207U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x208U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x209U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x20fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x210U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x211U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x212U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x213U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x214U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x215U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x216U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x217U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x218U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x219U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x21fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x220U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x221U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x222U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x223U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x224U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x225U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x226U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x227U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x228U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x229U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x22fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x230U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x231U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x232U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x233U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x234U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x235U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x236U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x237U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x238U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x239U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x23fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x240U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x241U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x242U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x243U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x244U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x245U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x246U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x247U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x248U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x249U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x24fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x250U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x251U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x252U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x253U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x254U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x255U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x256U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x257U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x258U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x259U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x25fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x260U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x261U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x262U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x263U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x264U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x265U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x266U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x267U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x268U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x269U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x26fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x270U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x271U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x272U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x273U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x274U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x275U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x276U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x277U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x278U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x279U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x27fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x280U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x281U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x282U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x283U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x284U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x285U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x286U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x287U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x288U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x289U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x28fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x290U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x291U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x292U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x293U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x294U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x295U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x296U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x297U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x298U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x299U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x29fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x2ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x300U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x301U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x302U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x303U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x304U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x305U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x306U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x307U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x308U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x309U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x30fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x310U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x311U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x312U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x313U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x314U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x315U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x316U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x317U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x318U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x319U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x31fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x320U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x321U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x322U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x323U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x324U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x325U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x326U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x327U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x328U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x329U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x32fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x330U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x331U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x332U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x333U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x334U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x335U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x336U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x337U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x338U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x339U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x33fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x340U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x341U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x342U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x343U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x344U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x345U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x346U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x347U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x348U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x349U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x34fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x350U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x351U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x352U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x353U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x354U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x355U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x356U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x357U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x358U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x359U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x35fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x360U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x361U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x362U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x363U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x364U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x365U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x366U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x367U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x368U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x369U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x36fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x370U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x371U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x372U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x373U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x374U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x375U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x376U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x377U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x378U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x379U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x37fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x380U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x381U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x382U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x383U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x384U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x385U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x386U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x387U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x388U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x389U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x38fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x390U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x391U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x392U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x393U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x394U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x395U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x396U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x397U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x398U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x399U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x39fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x3ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x400U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x401U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x402U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x403U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x404U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x405U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x406U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x407U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x408U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x409U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x40fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x410U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x411U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x412U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x413U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x414U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x415U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x416U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x417U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x418U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x419U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x41fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x420U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x421U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x422U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x423U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x424U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x425U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x426U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x427U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x428U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x429U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x42fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x430U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x431U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x432U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x433U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x434U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x435U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x436U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x437U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x438U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x439U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x43fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x440U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x441U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x442U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x443U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x444U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x445U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x446U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x447U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x448U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x449U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x44fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x450U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x451U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x452U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x453U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x454U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x455U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x456U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x457U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x458U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x459U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x45fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x460U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x461U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x462U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x463U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x464U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x465U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x466U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x467U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x468U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x469U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x46fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x470U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x471U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x472U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x473U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x474U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x475U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x476U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x477U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x478U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x479U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x47fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x480U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x481U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x482U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x483U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x484U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x485U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x486U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x487U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x488U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x489U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x48fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x490U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x491U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x492U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x493U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x494U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x495U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x496U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x497U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x498U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x499U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x49fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x4ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x500U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x501U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x502U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x503U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x504U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x505U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x506U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x507U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x508U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x509U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x50fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x510U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x511U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x512U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x513U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x514U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x515U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x516U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x517U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x518U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x519U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x51fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x520U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x521U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x522U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x523U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x524U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x525U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x526U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x527U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x528U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x529U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x52fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x530U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x531U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x532U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x533U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x534U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x535U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x536U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x537U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x538U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x539U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x53fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x540U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x541U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x542U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x543U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x544U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x545U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x546U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x547U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x548U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x549U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x54fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x550U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x551U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x552U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x553U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x554U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x555U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x556U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x557U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x558U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x559U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x55fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x560U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x561U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x562U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x563U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x564U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x565U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x566U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x567U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x568U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x569U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x56fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x570U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x571U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x572U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x573U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x574U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x575U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x576U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x577U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x578U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x579U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x57fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x580U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x581U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x582U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x583U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x584U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x585U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x586U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x587U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x588U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x589U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x58fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x590U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x591U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x592U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x593U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x594U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x595U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x596U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x597U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x598U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x599U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x59fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x5ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x600U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x601U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x602U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x603U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x604U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x605U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x606U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x607U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x608U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x609U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x60fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x610U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x611U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x612U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x613U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x614U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x615U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x616U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x617U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x618U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x619U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x61fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x620U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x621U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x622U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x623U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x624U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x625U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x626U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x627U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x628U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x629U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x62fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x630U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x631U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x632U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x633U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x634U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x635U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x636U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x637U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x638U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x639U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x63fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x640U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x641U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x642U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x643U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x644U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x645U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x646U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x647U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x648U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x649U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x64fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x650U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x651U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x652U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x653U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x654U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x655U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x656U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x657U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x658U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x659U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x65fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x660U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x661U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x662U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x663U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x664U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x665U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x666U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x667U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x668U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x669U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x66fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x670U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x671U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x672U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x673U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x674U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x675U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x676U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x677U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x678U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x679U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x67fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x680U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x681U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x682U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x683U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x684U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x685U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x686U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x687U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x688U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x689U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x68fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x690U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x691U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x692U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x693U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x694U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x695U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x696U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x697U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x698U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x699U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x69fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6a9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6aaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6abU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6acU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6adU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6aeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6afU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6b9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6baU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6bbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6bcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6bdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6beU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6bfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6c9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6caU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6cbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ccU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6cdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ceU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6cfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6d9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6daU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6dbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6dcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ddU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6deU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6dfU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6e9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6eaU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ebU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ecU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6edU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6eeU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6efU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f0U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f1U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f2U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f3U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f4U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f5U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f6U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f7U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f8U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6f9U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6faU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6fbU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6fcU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6fdU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6feU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x6ffU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x700U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x701U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x702U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x703U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x704U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x705U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x706U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x707U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x708U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x709U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x70fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x710U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x711U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x712U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x713U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x714U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x715U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x716U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x717U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x718U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x719U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x71fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x720U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x721U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x722U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x723U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x724U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x725U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x726U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x727U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x728U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x729U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72aU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72bU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72cU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72dU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72eU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x72fU, 1U);
        vlSelfRef.__VactTriggered.setBit(0x730U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x731U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x732U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x733U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x734U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x735U, 1U);
        vlSelfRef.__VactTriggered.setBit(0x739U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtb___024root___act_sequent__TOP__0(Vtb___024root* vlSelf);
void Vtb___024root___act_sequent__TOP__1(Vtb___024root* vlSelf);
void Vtb___024root___act_sequent__TOP__2(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_ref_VX_csa_42__N16_W18* vlSelf);
void Vtb_dut_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf);
void Vtb___024root___act_sequent__TOP__3(Vtb___024root* vlSelf);
void Vtb___024root___act_sequent__TOP__4(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_sequent__TOP__5(Vtb___024root* vlSelf);
void Vtb___024root___act_sequent__TOP__6(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__0(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__1(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__2(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__3(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__4(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__5(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__6(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__7(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__8(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__9(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__2(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_ref_VX_csa_42__N16_W18* vlSelf);
void Vtb___024root___act_comb__TOP__10(Vtb___024root* vlSelf);
void Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf);
void Vtb___024root___act_comb__TOP__11(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_ref_VX_csa_42__N16_W18* vlSelf);
void Vtb___024root___act_comb__TOP__12(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__13(Vtb___024root* vlSelf);
void Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0(Vtb_dut_VX_csa_42__N16_W18* vlSelf);
void Vtb___024root___act_comb__TOP__14(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__15(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__3(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__4(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__5(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__16(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__17(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__18(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__19(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__20(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0(Vtb_ref_VX_csa_42__N38_W3a* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__21(Vtb___024root* vlSelf);
void Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0(Vtb_dut_VX_csa_42__N38_W3a* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_ref_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__22(Vtb___024root* vlSelf);
void Vtb_ref_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0(Vtb_ref_VX_csa_42__N38_W3a* vlSelf);
void Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__6(Vtb_dut_VX_csa_block__N6_W30_S38* vlSelf);
void Vtb___024root___act_comb__TOP__23(Vtb___024root* vlSelf);
void Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0(Vtb_dut_VX_csa_42__N38_W3a* vlSelf);
void Vtb___024root___act_comb__TOP__24(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__25(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__26(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__27(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__28(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__29(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__30(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__31(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__32(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__33(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__34(Vtb___024root* vlSelf);
void Vtb___024root___act_comb__TOP__35(Vtb___024root* vlSelf);

void Vtb___024root___eval_act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0xc0ULL & vlSelfRef.__VactTriggered.word(2U))) {
        Vtb___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x6000000ULL & vlSelfRef.__VactTriggered.word(4U))) {
        Vtb___024root___act_sequent__TOP__1(vlSelf);
    }
    if ((0x400000000000000ULL & vlSelfRef.__VactTriggered.word(0x1cU))) {
        Vtb___024root___act_sequent__TOP__2(vlSelf);
    }
    if ((0xc000000ULL & vlSelfRef.__VactTriggered.word(1U))) {
        Vtb_ref_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
    }
    if ((0x600000000000ULL & vlSelfRef.__VactTriggered.word(3U))) {
        Vtb_dut_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
    }
    if ((3ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_ref_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
    }
    if ((0x300000000000ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_sequent__TOP__3(vlSelf);
    }
    if ((0x180000ULL & vlSelfRef.__VactTriggered.word(2U))) {
        Vtb_dut_VX_csa_42__N16_W18___act_sequent__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
    }
    if (((1ULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0x8000000000000000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_sequent__TOP__4(vlSelf);
    }
    if ((0x300000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x3000ULL & vlSelfRef.__VactTriggered.word(0xfU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x30000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x300000ULL & vlSelfRef.__VactTriggered.word(0x1bU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc00ULL & vlSelfRef.__VactTriggered.word(0xcU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc0000ULL & vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x30000000000ULL & vlSelfRef.__VactTriggered.word(7U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x300ULL & vlSelfRef.__VactTriggered.word(9U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x3000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x30000ULL & vlSelfRef.__VactTriggered.word(0x15U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc0ULL & vlSelfRef.__VactTriggered.word(6U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0xc000ULL & vlSelfRef.__VactTriggered.word(0x12U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_sequent__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((0x7ffc0ULL & vlSelfRef.__VactTriggered.word(2U))) {
        Vtb___024root___act_sequent__TOP__5(vlSelf);
    }
    if ((0x3ffe000000ULL & vlSelfRef.__VactTriggered.word(4U))) {
        Vtb___024root___act_sequent__TOP__6(vlSelf);
    }
    if (((0xfffffffffc000000ULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0x2fULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__0(vlSelf);
    }
    if (((0xffffe00000000000ULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0x17fffffULL & vlSelfRef.__VactTriggered.word(4U)))) {
        Vtb___024root___act_comb__TOP__1(vlSelf);
    }
    if ((0xbffffffffffULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_comb__TOP__2(vlSelf);
    }
    if (((0x2ffffffULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        Vtb___024root___act_comb__TOP__3(vlSelf);
    }
    if ((0x5ffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U))) {
        Vtb___024root___act_comb__TOP__4(vlSelf);
    }
    if (((0x17ffffffffffULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0x8000000000000000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__5(vlSelf);
    }
    if ((((0xbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
          | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
         | vlSelfRef.__VactTriggered.word(0xeU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xfffffffffffff000ULL & vlSelfRef.__VactTriggered.word(0xfU)) 
         | (0x2fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U)))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0xbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
          | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
         | vlSelfRef.__VactTriggered.word(0x1aU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xfffffffffff00000ULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
         | (0x2fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU)))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU)) 
          | (0x2ffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
         | vlSelfRef.__VactTriggered.word(0xbU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xbffffffffffULL & vlSelfRef.__VactTriggered.word(0xdU)) 
         | (0xfffffffffffffc00ULL & vlSelfRef.__VactTriggered.word(0xcU)))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U)) 
          | (0x2ffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
         | vlSelfRef.__VactTriggered.word(0x17U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xbffffffffffffULL & vlSelfRef.__VactTriggered.word(0x19U)) 
         | (0xfffffffffffc0000ULL & vlSelfRef.__VactTriggered.word(0x18U)))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
          | (0xbfULL & vlSelfRef.__VactTriggered.word(9U))) 
         | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xffffffffffffff00ULL & vlSelfRef.__VactTriggered.word(9U)) 
         | (0x2ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU)))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
          | (0xbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xffffffffffff0000ULL & vlSelfRef.__VactTriggered.word(0x15U)) 
         | (0x2ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U)))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0x2fULL & vlSelfRef.__VactTriggered.word(6U)) 
          | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
         | vlSelfRef.__VactTriggered.word(5U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xbfffffffffULL & vlSelfRef.__VactTriggered.word(7U)) 
         | (0xffffffffffffffc0ULL & vlSelfRef.__VactTriggered.word(6U)))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0x2fffULL & vlSelfRef.__VactTriggered.word(0x12U)) 
          | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
         | vlSelfRef.__VactTriggered.word(0x11U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xbfffffffffffULL & vlSelfRef.__VactTriggered.word(0x13U)) 
         | (0xffffffffffffc000ULL & vlSelfRef.__VactTriggered.word(0x12U)))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__1((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xfffffffffc000000ULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0x7ffefULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__6(vlSelf);
    }
    if (((0xffffe00000000000ULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0x3fff7fffffULL & vlSelfRef.__VactTriggered.word(4U)))) {
        Vtb___024root___act_comb__TOP__7(vlSelf);
    }
    if (((0x2ffffffULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0xfffffbffffffffffULL & vlSelfRef.__VactTriggered.word(0U)))) {
        Vtb___024root___act_comb__TOP__8(vlSelf);
    }
    if (((0x17ffffffffffULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0xdffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__9(vlSelf);
    }
    if (((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
           | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
          | (0x2fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
         | vlSelfRef.__VactTriggered.word(0xeU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
           | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
          | (0x2fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
         | vlSelfRef.__VactTriggered.word(0x1aU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbffffffffffULL & vlSelfRef.__VactTriggered.word(0xdU)) 
           | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
          | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
         | vlSelfRef.__VactTriggered.word(0xbU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbffffffffffffULL & vlSelfRef.__VactTriggered.word(0x19U)) 
           | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
          | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
         | vlSelfRef.__VactTriggered.word(0x17U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
          | (0x2ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
         | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
          | (0x2ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbfffffffffULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
          | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
         | vlSelfRef.__VactTriggered.word(5U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbfffffffffffULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
          | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
         | vlSelfRef.__VactTriggered.word(0x11U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__2((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((0xfffffffffc000000ULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0x7ffffULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb_ref_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
        Vtb___024root___act_comb__TOP__10(vlSelf);
    }
    if (((0xffffe00000000000ULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0x3fffffffffULL & vlSelfRef.__VactTriggered.word(4U)))) {
        Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
        Vtb___024root___act_comb__TOP__11(vlSelf);
    }
    if (((0x2ffffffULL & vlSelfRef.__VactTriggered.word(1U)) 
         | vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_ref_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
        Vtb___024root___act_comb__TOP__12(vlSelf);
    }
    if (((0x3ffffffULL & vlSelfRef.__VactTriggered.word(1U)) 
         | (0xfffffbffffffffffULL & vlSelfRef.__VactTriggered.word(0U)))) {
        Vtb___024root___act_comb__TOP__13(vlSelf);
    }
    if (((0x17ffffffffffULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0xfffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb_dut_VX_csa_42__N16_W18___act_comb__TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42__0((&vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42));
        Vtb___024root___act_comb__TOP__14(vlSelf);
    }
    if (((0x1fffffffffffULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0xdffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__15(vlSelf);
    }
    if (((((0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU)) 
           | (0x2fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
          | vlSelfRef.__VactTriggered.word(0xfU)) | vlSelfRef.__VactTriggered.word(0xeU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
           | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
          | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
         | vlSelfRef.__VactTriggered.word(0xeU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U)) 
           | (0x2fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
          | vlSelfRef.__VactTriggered.word(0x1bU)) 
         | vlSelfRef.__VactTriggered.word(0x1aU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
           | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
          | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
         | vlSelfRef.__VactTriggered.word(0x1aU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbffffffffffULL & vlSelfRef.__VactTriggered.word(0xdU)) 
           | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
          | vlSelfRef.__VactTriggered.word(0xbU)) | vlSelfRef.__VactTriggered.word(0xcU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfffffffffffULL & vlSelfRef.__VactTriggered.word(0xdU)) 
           | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
          | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
         | vlSelfRef.__VactTriggered.word(0xbU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbffffffffffffULL & vlSelfRef.__VactTriggered.word(0x19U)) 
           | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
          | vlSelfRef.__VactTriggered.word(0x17U)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xfffffffffffffULL & vlSelfRef.__VactTriggered.word(0x19U)) 
           | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
          | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
         | vlSelfRef.__VactTriggered.word(0x17U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0x2ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
          | vlSelfRef.__VactTriggered.word(9U)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
          | (0x3ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
         | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0x2ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
          | vlSelfRef.__VactTriggered.word(0x15U)) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
          | (0x3ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbfffffffffULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
          | vlSelfRef.__VactTriggered.word(5U)) | vlSelfRef.__VactTriggered.word(6U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffffffffffULL & vlSelfRef.__VactTriggered.word(7U)) 
           | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
          | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
         | vlSelfRef.__VactTriggered.word(5U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xbfffffffffffULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
          | vlSelfRef.__VactTriggered.word(0x11U)) 
         | vlSelfRef.__VactTriggered.word(0x12U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__3((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__4((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if (((((0xffffffffffffULL & vlSelfRef.__VactTriggered.word(0x13U)) 
           | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
          | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
         | vlSelfRef.__VactTriggered.word(0x11U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__5((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((0x3ffffffULL & vlSelfRef.__VactTriggered.word(1U)) 
          | (0xfffffbffffffffffULL & vlSelfRef.__VactTriggered.word(0U))) 
         | vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_comb__TOP__16(vlSelf);
    }
    if (((((0x7ffffULL & vlSelfRef.__VactTriggered.word(2U)) 
           | (0xfffffbffffffffffULL & vlSelfRef.__VactTriggered.word(0U))) 
          | vlSelfRef.__VactTriggered.word(1U)) | vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_comb__TOP__17(vlSelf);
    }
    if (((0x1fffffffffffULL & vlSelfRef.__VactTriggered.word(3U)) 
         | (0xfffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U)))) {
        Vtb___024root___act_comb__TOP__18(vlSelf);
    }
    if ((((0xfffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U)) 
          | (0x3fffffffffULL & vlSelfRef.__VactTriggered.word(4U))) 
         | vlSelfRef.__VactTriggered.word(3U))) {
        Vtb___024root___act_comb__TOP__19(vlSelf);
    }
    if ((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
            | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
           | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
          | vlSelfRef.__VactTriggered.word(0xfU)) | vlSelfRef.__VactTriggered.word(0xeU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
            | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
           | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
          | vlSelfRef.__VactTriggered.word(0x1bU)) 
         | vlSelfRef.__VactTriggered.word(0x1aU))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((0xfffffffffffULL & vlSelfRef.__VactTriggered.word(0xdU)) 
            | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
           | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
          | vlSelfRef.__VactTriggered.word(0xbU)) | vlSelfRef.__VactTriggered.word(0xcU))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
                | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
               | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
              | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
             | vlSelfRef.__VactTriggered.word(0xfU)) 
            | vlSelfRef.__VactTriggered.word(0xbU)) 
           | vlSelfRef.__VactTriggered.word(0xdU)) 
          | vlSelfRef.__VactTriggered.word(0xeU)) | vlSelfRef.__VactTriggered.word(0xcU))) {
        Vtb___024root___act_comb__TOP__20(vlSelf);
        Vtb_ref_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa));
    }
    if ((((((0xfffffffffffffULL & vlSelfRef.__VactTriggered.word(0x19U)) 
            | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
           | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
          | vlSelfRef.__VactTriggered.word(0x17U)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
                | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
               | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
              | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
             | vlSelfRef.__VactTriggered.word(0x17U)) 
            | vlSelfRef.__VactTriggered.word(0x1bU)) 
           | vlSelfRef.__VactTriggered.word(0x19U)) 
          | vlSelfRef.__VactTriggered.word(0x1aU)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb___024root___act_comb__TOP__21(vlSelf);
        Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa));
    }
    if ((((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
            | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
           | (0x3ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
          | vlSelfRef.__VactTriggered.word(9U)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
            | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
           | (0x3ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
          | vlSelfRef.__VactTriggered.word(0x15U)) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((0xffffffffffULL & vlSelfRef.__VactTriggered.word(7U)) 
            | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
           | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
          | vlSelfRef.__VactTriggered.word(5U)) | vlSelfRef.__VactTriggered.word(6U))) {
        Vtb_ref_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((((((0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U)) 
                | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
               | (0x3ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
              | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
             | vlSelfRef.__VactTriggered.word(7U)) 
            | vlSelfRef.__VactTriggered.word(5U)) | vlSelfRef.__VactTriggered.word(9U)) 
          | vlSelfRef.__VactTriggered.word(6U)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb___024root___act_comb__TOP__22(vlSelf);
        Vtb_ref_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0((&vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa));
    }
    if ((((((0xffffffffffffULL & vlSelfRef.__VactTriggered.word(0x13U)) 
            | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
           | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
          | vlSelfRef.__VactTriggered.word(0x11U)) 
         | vlSelfRef.__VactTriggered.word(0x12U))) {
        Vtb_dut_VX_csa_block__N6_W30_S38___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__6((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear));
    }
    if ((((((((((0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U)) 
                | (0x3ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
               | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
              | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
             | vlSelfRef.__VactTriggered.word(0x13U)) 
            | vlSelfRef.__VactTriggered.word(0x15U)) 
           | vlSelfRef.__VactTriggered.word(0x11U)) 
          | vlSelfRef.__VactTriggered.word(0x12U)) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb___024root___act_comb__TOP__23(vlSelf);
        Vtb_dut_VX_csa_42__N38_W3a___act_comb__TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__0((&vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa));
    }
    if ((((((0xfffffffffc000000ULL & vlSelfRef.__VactTriggered.word(1U)) 
            | (0x7ffffULL & vlSelfRef.__VactTriggered.word(2U))) 
           | (0xfffffbffffffffffULL & vlSelfRef.__VactTriggered.word(0U))) 
          | vlSelfRef.__VactTriggered.word(1U)) | vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_comb__TOP__24(vlSelf);
    }
    if (((((0xffffe00000000000ULL & vlSelfRef.__VactTriggered.word(3U)) 
           | (0xfffffffffff80000ULL & vlSelfRef.__VactTriggered.word(2U))) 
          | (0x3fffffffffULL & vlSelfRef.__VactTriggered.word(4U))) 
         | vlSelfRef.__VactTriggered.word(3U))) {
        Vtb___024root___act_comb__TOP__25(vlSelf);
    }
    if (((((((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
                 | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
                | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
               | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
              | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
             | vlSelfRef.__VactTriggered.word(0xfU)) 
            | vlSelfRef.__VactTriggered.word(0xbU)) 
           | vlSelfRef.__VactTriggered.word(0xdU)) 
          | vlSelfRef.__VactTriggered.word(0xeU)) | vlSelfRef.__VactTriggered.word(0xcU))) {
        Vtb___024root___act_comb__TOP__26(vlSelf);
    }
    if (((((((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
                 | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
                | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
               | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
              | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
             | vlSelfRef.__VactTriggered.word(0x17U)) 
            | vlSelfRef.__VactTriggered.word(0x1bU)) 
           | vlSelfRef.__VactTriggered.word(0x19U)) 
          | vlSelfRef.__VactTriggered.word(0x1aU)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb___024root___act_comb__TOP__27(vlSelf);
    }
    if (((((((((((0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U)) 
                 | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
                | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
               | (0x3ffffffffffULL & vlSelfRef.__VactTriggered.word(0xaU))) 
              | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
             | vlSelfRef.__VactTriggered.word(7U)) 
            | vlSelfRef.__VactTriggered.word(5U)) | vlSelfRef.__VactTriggered.word(9U)) 
          | vlSelfRef.__VactTriggered.word(6U)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb___024root___act_comb__TOP__28(vlSelf);
    }
    if (((((((((((0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U)) 
                 | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
                | (0x3ffffffffffffULL & vlSelfRef.__VactTriggered.word(0x16U))) 
               | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
              | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
             | vlSelfRef.__VactTriggered.word(0x13U)) 
            | vlSelfRef.__VactTriggered.word(0x15U)) 
           | vlSelfRef.__VactTriggered.word(0x11U)) 
          | vlSelfRef.__VactTriggered.word(0x12U)) 
         | vlSelfRef.__VactTriggered.word(0x14U))) {
        Vtb___024root___act_comb__TOP__29(vlSelf);
    }
    if (((((((((((((((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
                         | (0xffffff0000000000ULL & vlSelfRef.__VactTriggered.word(7U))) 
                        | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
                       | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
                      | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
                     | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
                    | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0xfU)) 
                  | vlSelfRef.__VactTriggered.word(7U)) 
                 | vlSelfRef.__VactTriggered.word(0xbU)) 
                | vlSelfRef.__VactTriggered.word(0xdU)) 
               | vlSelfRef.__VactTriggered.word(5U)) 
              | vlSelfRef.__VactTriggered.word(9U)) 
             | vlSelfRef.__VactTriggered.word(0xeU)) 
            | vlSelfRef.__VactTriggered.word(6U)) | vlSelfRef.__VactTriggered.word(0xaU)) 
          | vlSelfRef.__VactTriggered.word(0xcU)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb___024root___act_comb__TOP__30(vlSelf);
    }
    if ((((((((((((((((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
                          | (0xffffff0000000000ULL 
                             & vlSelfRef.__VactTriggered.word(7U))) 
                         | (0xfffff00000000000ULL & vlSelfRef.__VactTriggered.word(0xdU))) 
                        | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
                       | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
                      | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
                     | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
                    | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0xfU)) 
                  | vlSelfRef.__VactTriggered.word(7U)) 
                 | vlSelfRef.__VactTriggered.word(0xbU)) 
                | vlSelfRef.__VactTriggered.word(0xdU)) 
               | vlSelfRef.__VactTriggered.word(5U)) 
              | vlSelfRef.__VactTriggered.word(9U)) 
             | vlSelfRef.__VactTriggered.word(0xeU)) 
            | vlSelfRef.__VactTriggered.word(6U)) | vlSelfRef.__VactTriggered.word(0xaU)) 
          | vlSelfRef.__VactTriggered.word(0xcU)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb___024root___act_comb__TOP__31(vlSelf);
    }
    if (((((((((((((((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
                         | (0xffff000000000000ULL & vlSelfRef.__VactTriggered.word(0x13U))) 
                        | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
                       | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
                      | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
                     | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
                    | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0x17U)) 
                  | vlSelfRef.__VactTriggered.word(0x1bU)) 
                 | vlSelfRef.__VactTriggered.word(0x13U)) 
                | vlSelfRef.__VactTriggered.word(0x15U)) 
               | vlSelfRef.__VactTriggered.word(0x19U)) 
              | vlSelfRef.__VactTriggered.word(0x11U)) 
             | vlSelfRef.__VactTriggered.word(0x16U)) 
            | vlSelfRef.__VactTriggered.word(0x1aU)) 
           | vlSelfRef.__VactTriggered.word(0x12U)) 
          | vlSelfRef.__VactTriggered.word(0x14U)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb___024root___act_comb__TOP__32(vlSelf);
    }
    if ((((((((((((((((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
                          | (0xffff000000000000ULL 
                             & vlSelfRef.__VactTriggered.word(0x13U))) 
                         | (0xffffffffffffbfffULL & vlSelfRef.__VactTriggered.word(0x15U))) 
                        | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
                       | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
                      | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
                     | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
                    | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0x17U)) 
                  | vlSelfRef.__VactTriggered.word(0x1bU)) 
                 | vlSelfRef.__VactTriggered.word(0x13U)) 
                | vlSelfRef.__VactTriggered.word(0x15U)) 
               | vlSelfRef.__VactTriggered.word(0x19U)) 
              | vlSelfRef.__VactTriggered.word(0x11U)) 
             | vlSelfRef.__VactTriggered.word(0x16U)) 
            | vlSelfRef.__VactTriggered.word(0x1aU)) 
           | vlSelfRef.__VactTriggered.word(0x12U)) 
          | vlSelfRef.__VactTriggered.word(0x14U)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb___024root___act_comb__TOP__33(vlSelf);
    }
    if (((((((((((((((((((((0xfffffffffffffbffULL & vlSelfRef.__VactTriggered.word(0xfU)) 
                           | (0xffffff0000000000ULL 
                              & vlSelfRef.__VactTriggered.word(7U))) 
                          | (0xfffff00000000000ULL 
                             & vlSelfRef.__VactTriggered.word(0xdU))) 
                         | (0xffffffffffffffbfULL & vlSelfRef.__VactTriggered.word(9U))) 
                        | (0xffffffffffffffefULL & vlSelfRef.__VactTriggered.word(6U))) 
                       | (0xfffffc0000000000ULL & vlSelfRef.__VactTriggered.word(0xaU))) 
                      | (0xfffffffffffffeffULL & vlSelfRef.__VactTriggered.word(0xcU))) 
                     | (0xffffffc000000000ULL & vlSelfRef.__VactTriggered.word(4U))) 
                    | (0x3fffffffffffULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0xfU)) 
                  | vlSelfRef.__VactTriggered.word(7U)) 
                 | vlSelfRef.__VactTriggered.word(0xbU)) 
                | vlSelfRef.__VactTriggered.word(0xdU)) 
               | vlSelfRef.__VactTriggered.word(5U)) 
              | vlSelfRef.__VactTriggered.word(9U)) 
             | vlSelfRef.__VactTriggered.word(0xeU)) 
            | vlSelfRef.__VactTriggered.word(6U)) | vlSelfRef.__VactTriggered.word(0xaU)) 
          | vlSelfRef.__VactTriggered.word(0xcU)) | vlSelfRef.__VactTriggered.word(8U))) {
        Vtb___024root___act_comb__TOP__34(vlSelf);
    }
    if (((((((((((((((((((((0xfffffffffffbffffULL & vlSelfRef.__VactTriggered.word(0x1bU)) 
                           | (0xffff000000000000ULL 
                              & vlSelfRef.__VactTriggered.word(0x13U))) 
                          | (0xffffffffffffbfffULL 
                             & vlSelfRef.__VactTriggered.word(0x15U))) 
                         | (0xfff0000000000000ULL & vlSelfRef.__VactTriggered.word(0x19U))) 
                        | (0xfffc000000000000ULL & vlSelfRef.__VactTriggered.word(0x16U))) 
                       | (0xffffffffffffefffULL & vlSelfRef.__VactTriggered.word(0x12U))) 
                      | (0x3fffffffffffffULL & vlSelfRef.__VactTriggered.word(0x1cU))) 
                     | (0xfffffffffffeffffULL & vlSelfRef.__VactTriggered.word(0x18U))) 
                    | (0xffffc00000000000ULL & vlSelfRef.__VactTriggered.word(0x10U))) 
                   | vlSelfRef.__VactTriggered.word(0x17U)) 
                  | vlSelfRef.__VactTriggered.word(0x1bU)) 
                 | vlSelfRef.__VactTriggered.word(0x13U)) 
                | vlSelfRef.__VactTriggered.word(0x15U)) 
               | vlSelfRef.__VactTriggered.word(0x19U)) 
              | vlSelfRef.__VactTriggered.word(0x11U)) 
             | vlSelfRef.__VactTriggered.word(0x16U)) 
            | vlSelfRef.__VactTriggered.word(0x1aU)) 
           | vlSelfRef.__VactTriggered.word(0x12U)) 
          | vlSelfRef.__VactTriggered.word(0x14U)) 
         | vlSelfRef.__VactTriggered.word(0x18U))) {
        Vtb___024root___act_comb__TOP__35(vlSelf);
    }
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__inp 
        = ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
            << 0x17U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                          << 0x16U) | (0x3fffffU & 
                                       VL_SHIFTL_III(22,22,32, 
                                                     ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                                                          << 0x15U) 
                                                         | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                             << 0x14U) 
                                                            | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0x13U))) 
                                                        | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0x12U) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0x11U) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0x10U)))) 
                                                       | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xfU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0xeU) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0xdU))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 0xcU) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4)) 
                                                                 | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                                    & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4) 
                                                                       | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                << 0xbU)))) 
                                                      | (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xaU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 9U) 
                                                              | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 8U))) 
                                                          | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                               & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                              << 7U) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 6U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 5U)))) 
                                                         | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                               & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                              << 4U) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 3U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 2U))) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 1U)))), 1U))));
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__Ct[1U] 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__105__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__1(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__1\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__inp 
        = ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
            << 0x17U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                          << 0x16U) | (0x3fffffU & 
                                       VL_SHIFTL_III(22,22,32, 
                                                     ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                                                          << 0x15U) 
                                                         | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                             << 0x14U) 
                                                            | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0x13U))) 
                                                        | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0x12U) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0x11U) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0x10U)))) 
                                                       | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xfU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 0xeU) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0xdU))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 0xcU) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4)) 
                                                                 | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                                    & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4) 
                                                                       | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                << 0xbU)))) 
                                                      | (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xaU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 9U) 
                                                              | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 8U))) 
                                                          | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                               & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                              << 7U) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 6U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 5U)))) 
                                                         | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                               & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                              << 4U) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 3U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 2U))) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 1U)))), 1U))));
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__Ct[1U] 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__215__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__2(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__2\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__inp 
        = ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
            << 0x17U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                          << 0x16U) | (0x3fffffU & 
                                       VL_SHIFTL_III(22,22,32, 
                                                     ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                                                          << 0x15U) 
                                                         | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                             << 0x14U) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0x13U))) 
                                                        | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                            << 0x12U) 
                                                           | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0x11U) 
                                                              | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 0x10U)))) 
                                                       | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                                             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                            << 0xfU) 
                                                           | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0xeU) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0xdU))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 0xcU) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4)) 
                                                                 | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                                    & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4) 
                                                                       | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                << 0xbU)))) 
                                                      | (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xaU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 9U) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 8U))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 7U) 
                                                             | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 6U) 
                                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4)) 
                                                                    | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                                       & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4) 
                                                                          | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                   << 5U)))) 
                                                         | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 4U) 
                                                             | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 2U))) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 1U)))), 1U))));
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__Ct[1U] 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__89__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__4(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__4\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__inp 
        = ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
            << 0x17U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout)) 
                          << 0x16U) | (0x3fffffU & 
                                       VL_SHIFTL_III(22,22,32, 
                                                     ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__carry) 
                                                          << 0x15U) 
                                                         | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                             << 0x14U) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0x13U))) 
                                                        | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                                             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                            << 0x12U) 
                                                           | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0x11U) 
                                                              | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                 << 0x10U)))) 
                                                       | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                                             & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                            << 0xfU) 
                                                           | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 0xeU) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 0xdU))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 0xcU) 
                                                             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                  & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4)) 
                                                                 | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                                                    & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4) 
                                                                       | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                << 0xbU)))) 
                                                      | (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                              & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4)) 
                                                             | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                                & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4) 
                                                                   | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                            << 0xaU) 
                                                           | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                 & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4)) 
                                                                | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                                   & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4) 
                                                                      | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                               << 9U) 
                                                              | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 8U))) 
                                                          | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 7U) 
                                                             | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 6U) 
                                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                     & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4)) 
                                                                    | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                                       & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4) 
                                                                          | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                   << 5U)))) 
                                                         | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4)) 
                                                               | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                                  & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4) 
                                                                     | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                              << 4U) 
                                                             | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                                   & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4)) 
                                                                  | ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                                     & ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4) 
                                                                        | (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1)))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                                                    & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                                   << 2U))) 
                                                            | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__) 
                                                                & (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1)) 
                                                               << 1U)))), 1U))));
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__Ct[1U] 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__199__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__10(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__10\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__inp = 0;
    IData/*21:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__Vfuncout = 0;
    IData/*21:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__inp = 0;
    IData/*22:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__Vfuncout = 0;
    IData/*22:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__inp 
        = (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
               << 0x15U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                             << 0x14U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4))) 
                                          << 0x13U))) 
             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4))) 
                 << 0x12U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4))) 
                               << 0x11U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4))) 
                                            << 0x10U)))) 
            | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4))) 
                 << 0xfU) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4))) 
                              << 0xeU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                                          << 0xdU))) 
               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                   << 0xcU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                               << 0xbU)))) | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                  ^ 
                                                  ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                                                 << 0xaU) 
                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                     ^ 
                                                     ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                                                    << 9U) 
                                                   | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                      << 8U))) 
                                               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                   << 7U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                      << 6U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                        << 5U)))) 
                                              | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                   << 4U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                      << 3U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                        << 2U))) 
                                                 | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__)) 
                                                     << 1U) 
                                                    | (1U 
                                                       & (vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                          ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[1U] 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__104__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__inp 
        = (0x3fffffU & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St
           [0U]);
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__111__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__inp 
        = (0x7fffffU & vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St
           [1U]);
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_final_3to2__DOT__csa_32__a 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__114__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__11(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__11\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__inp = 0;
    IData/*21:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__Vfuncout = 0;
    IData/*21:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__inp = 0;
    IData/*22:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__Vfuncout = 0;
    IData/*22:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__inp 
        = (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
               << 0x15U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                             << 0x14U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4))) 
                                          << 0x13U))) 
             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4))) 
                 << 0x12U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4))) 
                               << 0x11U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4))) 
                                            << 0x10U)))) 
            | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4))) 
                 << 0xfU) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4))) 
                              << 0xeU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                                          << 0xdU))) 
               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                   << 0xcU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                               << 0xbU)))) | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                  ^ 
                                                  ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                                                 << 0xaU) 
                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                     ^ 
                                                     ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                                                    << 9U) 
                                                   | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout)) 
                                                      << 8U))) 
                                               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout)) 
                                                   << 7U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout)) 
                                                      << 6U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout)) 
                                                        << 5U)))) 
                                              | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout)) 
                                                   << 4U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout)) 
                                                      << 3U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                        << 2U))) 
                                                 | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__)) 
                                                     << 1U) 
                                                    | (1U 
                                                       & (vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                          ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[1U] 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__214__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__inp 
        = (0x3fffffU & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St
           [0U]);
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__sv2v_cast_FD8B9__221__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__inp 
        = (0x7fffffU & vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__St
           [1U]);
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_final_3to2__DOT__csa_32__a 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_final_3to2__DOT__sv2v_cast_FD8B9__224__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__12(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__12\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__inp;
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__inp 
        = (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
               << 0x15U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                             << 0x14U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                          << 0x13U))) 
             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                 << 0x12U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                               << 0x11U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                                            << 0x10U)))) 
            | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                 << 0xfU) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                              << 0xeU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                                          << 0xdU))) 
               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                   << 0xcU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                               << 0xbU)))) | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                  ^ 
                                                  ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                                                 << 0xaU) 
                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                     ^ 
                                                     ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                                                    << 9U) 
                                                   | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4))) 
                                                      << 8U))) 
                                               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ 
                                                    ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4))) 
                                                   << 7U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4))) 
                                                      << 6U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ 
                                                         ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                          ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4))) 
                                                        << 5U)))) 
                                              | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ 
                                                    ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4))) 
                                                   << 4U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4))) 
                                                      << 3U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                        << 2U))) 
                                                 | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__)) 
                                                     << 1U) 
                                                    | (1U 
                                                       & (vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                          ^ vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__inp;
    vlSelfRef.tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[1U] 
        = __Vfunc_tb__DOT__h__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__88__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__14(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__14\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__Vfuncout;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__Vfuncout = 0;
    IData/*29:0*/ __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__inp;
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__inp = 0;
    // Body
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__inp 
        = (((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout)) 
               << 0x15U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout)) 
                             << 0x14U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout)) 
                                          << 0x13U))) 
             | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout)) 
                 << 0x12U) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout)) 
                               << 0x11U) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                                             ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout)) 
                                            << 0x10U)))) 
            | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                  ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout)) 
                 << 0xfU) | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                               ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout)) 
                              << 0xeU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                                           ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                              ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4))) 
                                          << 0xdU))) 
               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                    ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                       ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4))) 
                   << 0xcU) | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                                ^ ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4))) 
                               << 0xbU)))) | ((((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                                                  ^ 
                                                  ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                                   ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4))) 
                                                 << 0xaU) 
                                                | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                                                     ^ 
                                                     ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4))) 
                                                    << 9U) 
                                                   | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4))) 
                                                      << 8U))) 
                                               | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ 
                                                    ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4))) 
                                                   << 7U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4))) 
                                                      << 6U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ 
                                                         ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                                          ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4))) 
                                                        << 5U)))) 
                                              | (((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                                                    ^ 
                                                    ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                                     ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4))) 
                                                   << 4U) 
                                                  | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                                                       ^ 
                                                       ((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                                        ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4))) 
                                                      << 3U) 
                                                     | (((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                                                         ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout)) 
                                                        << 2U))) 
                                                 | ((((IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                                                      ^ (IData)(vlSymsp->TOP__tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__g_4to2_levels__BRA__0__KET____DOT__csa_42.__PVT__cout__BRA__0__KET__)) 
                                                     << 1U) 
                                                    | (1U 
                                                       & (vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__a 
                                                          ^ vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT____Vcellinp__g_4to2_levels__BRA__0__KET____DOT__csa_42__b))))));
    __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__Vfuncout 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__inp;
    vlSelfRef.tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__St[1U] 
        = __Vfunc_tb__DOT__h__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear__DOT__sv2v_cast_5954E__198__Vfuncout;
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__20(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__20\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x3 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2fU)) ^ ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2fU)) 
                                              ^ (IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                         [2U] 
                                                         >> 0x2fU)))) 
                 ^ ((((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                               [2U] >> 0x2eU)) & (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                          [2U] 
                                                          >> 0x2eU))) 
                     | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                 [2U] >> 0x2eU)) & 
                        ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                  [2U] >> 0x2eU)) | (IData)(
                                                            (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U] 
                                                             >> 0x2eU))))) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2fU)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__21(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__21\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x3 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2fU)) ^ ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2fU)) 
                                              ^ (IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                         [2U] 
                                                         >> 0x2fU)))) 
                 ^ ((((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                               [2U] >> 0x2eU)) & (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                          [2U] 
                                                          >> 0x2eU))) 
                     | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                 [2U] >> 0x2eU)) & 
                        ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                  [2U] >> 0x2eU)) | (IData)(
                                                            (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__2__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U] 
                                                             >> 0x2eU))))) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2fU)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__22(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__22\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x1 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2fU)) ^ ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2fU)) 
                                              ^ (IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                         [2U] 
                                                         >> 0x2fU)))) 
                 ^ ((((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                               [2U] >> 0x2eU)) & (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                          [2U] 
                                                          >> 0x2eU))) 
                     | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                 [2U] >> 0x2eU)) & 
                        ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                  [2U] >> 0x2eU)) | (IData)(
                                                            (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U] 
                                                             >> 0x2eU))))) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2fU)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__23(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__23\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x1 
        = (1U & (((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                           [2U] >> 0x2fU)) ^ ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2fU)) 
                                              ^ (IData)(
                                                        (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                         [2U] 
                                                         >> 0x2fU)))) 
                 ^ ((((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                               [2U] >> 0x2eU)) & (IData)(
                                                         (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                          [2U] 
                                                          >> 0x2eU))) 
                     | ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                 [2U] >> 0x2eU)) & 
                        ((IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                  [2U] >> 0x2eU)) | (IData)(
                                                            (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__0__KET____DOT__g_lin__DOT__cluster_linear.__PVT__St
                                                             [2U] 
                                                             >> 0x2eU))))) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2fU)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__26(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__26\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x4 
        = ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
           & (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                     [2U]));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                           [2U])));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2eU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2dU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2cU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2bU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2aU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x29U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x29U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x29U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x28U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x28U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x28U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x27U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x27U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x27U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x26U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x26U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x26U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x25U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x25U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x25U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x24U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x24U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x24U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x23U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x23U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x23U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x22U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x22U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x22U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x21U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x21U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x21U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x20U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x20U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x20U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1fU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1fU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1fU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1eU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1dU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1cU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1bU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1aU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 1U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 1U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 1U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x19U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x19U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x19U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x18U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x18U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x18U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x17U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x17U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x17U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x16U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x16U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x16U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 2U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 2U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 2U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x15U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x15U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x15U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x14U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x14U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x14U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x13U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x13U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x13U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x12U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x12U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x12U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 3U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 3U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 3U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x11U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x11U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x11U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x10U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x10U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x10U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xfU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xfU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xfU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 4U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 4U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 4U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xeU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xeU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xeU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xdU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xdU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xdU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 5U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 5U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 5U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xcU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xcU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xcU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 6U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 6U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 6U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xbU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xbU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xbU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xaU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xaU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xaU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 7U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 7U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 7U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 9U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 9U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 9U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 8U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 8U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 8U)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__27(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__27\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x4 
        = ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
           & (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                     [2U]));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                           [2U])));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2eU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2dU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2cU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2bU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2aU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x29U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x29U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x29U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x28U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x28U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x28U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x27U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x27U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x27U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x26U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x26U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x26U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x25U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x25U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x25U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x24U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x24U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x24U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x23U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x23U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x23U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x22U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x22U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x22U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x21U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x21U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x21U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x20U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x20U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x20U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1fU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1fU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1fU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1eU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1dU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1cU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1bU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1aU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 1U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 1U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 1U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x19U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x19U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x19U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x18U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x18U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x18U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x17U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x17U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x17U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x16U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x16U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x16U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 2U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 2U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 2U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x15U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x15U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x15U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x14U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x14U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x14U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x13U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x13U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x13U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x12U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x12U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x12U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 3U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 3U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 3U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x11U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x11U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x11U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x10U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x10U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x10U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xfU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xfU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xfU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 4U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 4U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 4U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xeU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xeU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xeU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xdU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xdU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xdU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 5U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 5U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 5U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xcU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xcU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xcU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 6U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 6U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 6U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xbU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xbU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xbU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xaU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xaU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xaU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 7U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 7U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 7U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 9U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 9U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 9U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x4 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 8U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 8U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x3 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__1__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__3__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 8U)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__28(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__28\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2eU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                           [2U])));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x2 
        = ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
           & (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                     [2U]));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2dU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2cU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2bU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2aU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x29U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x29U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x29U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x28U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x28U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x28U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x27U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x27U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x27U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x26U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x26U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x26U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x25U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x25U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x25U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x24U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x24U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x24U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x23U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x23U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x23U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x22U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x22U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x22U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x21U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x21U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x21U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x20U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x20U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x20U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1fU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1fU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1fU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1eU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1dU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1cU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1bU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1aU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x19U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x19U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x19U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x18U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x18U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x18U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 1U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 1U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 1U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x17U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x17U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x17U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x16U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x16U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x16U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x15U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x15U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x15U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x14U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x14U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x14U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 2U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 2U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 2U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x13U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x13U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x13U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x12U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x12U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x12U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x11U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x11U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x11U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 3U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 3U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 3U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x10U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x10U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x10U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xfU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xfU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xfU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xeU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xeU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xeU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 4U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 4U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 4U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xdU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xdU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xdU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 5U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 5U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 5U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xcU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xcU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xcU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xbU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xbU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xbU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 6U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 6U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 6U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xaU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xaU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xaU)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 9U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 9U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 9U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 7U)))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 7U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 7U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 8U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 8U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__r__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 8U)))));
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__29(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__29\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__47__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2eU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                           [2U])));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x2 
        = ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__0__KET____DOT__u_counter_5to3__DOT__s1) 
           & (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                     [2U]));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__46__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2dU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__45__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2cU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__44__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2bU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__43__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x2aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x2aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x2aU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__42__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x29U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x29U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x29U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__41__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x28U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x28U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x28U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__40__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x27U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x27U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x27U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__39__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x26U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x26U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x26U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__38__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x25U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x25U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x25U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__37__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x24U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x24U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x24U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__36__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x23U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x23U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x23U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__35__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x22U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x22U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x22U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__34__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x21U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x21U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x21U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__33__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x20U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x20U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x20U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__32__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1fU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1fU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1fU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__31__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1eU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1eU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1eU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__30__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1dU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1dU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1dU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__29__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1cU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1cU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1cU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__28__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1bU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1bU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1bU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__27__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x1aU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x1aU)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x1aU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__26__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x19U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x19U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x19U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__25__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x18U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x18U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x18U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 1U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 1U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__cout__BRA__0__KET__) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 1U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__24__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x17U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x17U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x17U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__23__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x16U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x16U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x16U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__22__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x15U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x15U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x15U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__21__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x14U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x14U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x14U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 2U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 2U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__1__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 2U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__20__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x13U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x13U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x13U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__19__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x12U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x12U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x12U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__18__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x11U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x11U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x11U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 3U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 3U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__2__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 3U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__17__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0x10U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                                           & ((IData)(
                                                      (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                       [2U] 
                                                       >> 0x10U)) 
                                              | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0x10U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__16__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xfU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xfU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xfU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__15__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xeU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xeU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xeU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 4U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 4U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__3__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 4U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__14__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xdU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xdU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xdU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 5U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 5U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__4__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 5U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__13__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xcU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xcU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xcU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__12__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xbU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xbU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xbU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 6U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 6U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__5__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 6U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__11__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 0xaU))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                                          & ((IData)(
                                                     (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                      [2U] 
                                                      >> 0xaU)) 
                                             | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 0xaU)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__10__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 9U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 9U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 9U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 7U)))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 7U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__6__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 7U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__9__KET____DOT__u_counter_5to3__x2 
        = (((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
            & (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                       [2U] >> 8U))) | ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                                        & ((IData)(
                                                   (vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                                                    [2U] 
                                                    >> 8U)) 
                                           | (IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1))));
    vlSelfRef.tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__1__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa__DOT____Vcellinp__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__x1 
        = (1U & ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__PVT__g_compress_4_2__BRA__8__KET____DOT__u_counter_5to3__DOT__s1) 
                 ^ ((IData)(vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_levels__BRA__0__KET____DOT__g_balanced__DOT__g_core__BRA__0__KET____DOT__csa.__Vcellout__g_compress_4_2__BRA__7__KET____DOT__u_counter_5to3__cout) 
                    ^ (IData)((vlSymsp->TOP__tb__DOT__s__DOT__d__DOT__g_mul_wallace__DOT__u_mul__DOT__pp_acc__DOT__g_do_cluster__DOT__g_clusters__BRA__1__KET____DOT__g_lin__DOT__cluster_linear.__PVT__Ct
                               [2U] >> 8U)))));
}
