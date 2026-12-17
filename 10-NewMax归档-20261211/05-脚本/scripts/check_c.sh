#!/bin/bash
L=/root/check_c.txt
{
echo "=== parent 千条 ==="
echo "parent_ordinals: $(grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log 2>/dev/null || echo 0)"
echo "=== candidate 千条 ==="
echo "cand_ordinals: $(grep -ac 'STUDENT_CPU ordinal' /root/gate_cand_1000_run.log 2>/dev/null || echo 0)"
echo "=== Vsim procs ==="
ps -eo pid,etime,pcpu,args | grep "obj_dir/Vsim" | grep -v grep | head -4
echo "=== bank mapped.v count ==="
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks"
echo "parent banks: $(ls $R/parent 2>/dev/null | wc -l)"
echo "candidate banks: $(ls $R/candidate 2>/dev/null | wc -l)"
echo "=== mem/usb ==="
free -g | head -2
} > $L 2>&1
cat $L
