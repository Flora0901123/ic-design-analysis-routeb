#!/bin/bash
F="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
echo "=== size ==="
ls -la "$F" 2>/dev/null
echo "=== modules ==="
grep -n "^module" "$F" 2>/dev/null | head -10
echo "=== DUT 例化 ==="
grep -n "cpu_student_mini_dut" "$F" 2>/dev/null | head -5
echo "=== 顶层端口 ==="
grep -A5 "^module sim" "$F" 2>/dev/null | head -8
