#!/bin/bash
G=/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c1e1b1d8acda2a2a4a03f2c8b6fb4f/soc/gateware
if [ ! -f "$G/sim.v" ]; then
  echo "NOT FOUND, searching..."
  find /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付 -name "sim.v" -path "*gateware*" 2>/dev/null | head -5
  exit 0
fi
echo "=== sim.v 基本信息 ==="
wc -l "$G/sim.v"
echo "=== bankmodel 实例 ==="
grep -n "coursesimsoc_bankmodel" "$G/sim.v" | head -20
echo "=== module 定义 ==="
grep -n "^module " "$G/sim.v" | head -20
echo "=== DFI 相关信号 ==="
grep -n "dfi_" "$G/sim.v" | head -10
