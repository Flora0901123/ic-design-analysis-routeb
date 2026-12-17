#!/bin/bash
V="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
echo "FILE=$V"
ls -l "$V"
echo "=== bankmodel 实例 ==="
grep -n "coursesimsoc_bankmodel" "$V" | head -8
echo "=== dfi 端口 ==="
grep -n "dfi_p0" "$V" | head -14
echo "=== module 头 ==="
sed -n '1,30p' "$V" | cut -c1-130
echo "=== mem_1 声明 ==="
grep -n "reg \[127:0\] mem_[1-4]\|mem_1 " "$V" | head -6
