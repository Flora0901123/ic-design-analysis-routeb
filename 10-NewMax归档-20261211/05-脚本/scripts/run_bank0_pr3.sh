#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
cd $W
# 先诊断：网表里 one_ 从哪来
echo "=== one_ in netlist ==="
grep -n "one_" bank.v | head -5
echo "=== conb/tie cells ==="
grep -oE "sky130_fd_sc_hd__conb_[0-9]" bank.v | sort | uniq -c | head
echo "=== top module ports ==="
head -3 bank.v
grep -n "^module" bank.v | head -3
