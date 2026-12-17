#!/bin/bash
L=/tmp/analyze_dfi.txt
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
{
echo "=== DFI signal drivers/uses (p0_rddata, wrdata, address) ==="
grep -n "dfi_p0_rddata\b\|dfi_p0_wrdata\b\|dfi_p0_address\b\|dfi_p0_bank\b" "$G" 2>/dev/null | head -20
echo "=== bankmodel0 instantiation region (always blocks) ==="
sed -n '2580,2640p' "$G" 2>/dev/null
echo "=== sdrphy module ==="
grep -n "sdrphy\|coursesimsoc_sdrphy" "$G" 2>/dev/null | head -10
} > $L 2>&1
cat $L
