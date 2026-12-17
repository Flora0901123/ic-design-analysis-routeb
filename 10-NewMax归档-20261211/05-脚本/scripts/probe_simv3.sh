#!/bin/bash
V="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
echo "=== bankmodel 实例(行首空白+模块名) ==="
grep -nE "^\s+coursesimsoc_bankmodel[0-9]" "$V" | head -6
echo "=== mem_1..4 相关行范围 ==="
grep -nE "^reg \[127:0\] mem_[1-4]\[" "$V"
echo "=== bankmodel 声明块起止 ==="
grep -nE "coursesimsoc_bankmodel[0-9]_" "$V" | head -2
grep -nE "coursesimsoc_bankmodel[0-9]_" "$V" | tail -2
echo "=== sys_clk_1 声明 ==="
grep -n "sys_clk_1" "$V" | head -4
