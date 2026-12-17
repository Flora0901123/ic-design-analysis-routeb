#!/bin/bash
# 停止已完成用途的 Vsim（日志保留），释放 CPU 给 candidate
echo "=== 停止前 ==="
ps -eo pid,etime,pcpu,args | grep Vsim | grep -v grep | head -5
# gate-fix: native 4 条已完整产出并验证 (58 行, CPU_COMPLETE)，用途已完成
kill -TERM 41265 41264 28100 2>/dev/null
sleep 2
pkill -f "gate-fix/obj_dir/Vsim" 2>/dev/null
pkill -f "gate-1000/obj_dir/Vsim" 2>/dev/null
echo "=== 停止后 ==="
ps -eo pid,etime,pcpu,comm | grep Vsim | head -5
echo "=== 保留的日志 ==="
ls -l /root/gate_fix_full.log /root/gate_1000_final.log /root/gate_1000fix_run.log 2>/dev/null
