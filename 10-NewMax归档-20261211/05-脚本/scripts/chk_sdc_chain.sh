#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210"
echo "=== constraint.sdc ==="
cat /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/constraint.sdc 2>/dev/null
echo "=== auto_chain.sh top 部分 ==="
grep -n -A6 "top_pnr\|top_pr\|SPEF\|spef" "$D/scripts/auto_chain.sh" 2>/dev/null | head -30
