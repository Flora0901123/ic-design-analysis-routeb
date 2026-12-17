#!/bin/bash
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
echo "=== make_lib.tcl ==="
cat $BK/make_lib.tcl 2>/dev/null
echo "=== mk.log ==="
cat $BK/mk.log 2>/dev/null | head -25
echo "=== search PDK for rcx/rules ==="
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
for P in "$B/9-GPU复现/downloads/openram-b2b069c/pdk" "$B/8-本轮实验"; do
  [ -d "$P" ] && find "$P" -maxdepth 8 \( -name '*.rcx' -o -name '*.rules' -o -name '*rcx*' \) 2>/dev/null | head -10
done
echo "=== techlef ==="
find "$B/9-GPU复现/downloads/openram-b2b069c/pdk" -name '*techlef*' -o -name '*.tlef' 2>/dev/null | head -5
