#!/bin/bash
echo "=== candidate 回放进程 ==="
ps -eo pid,etime,pcpu,args | grep -E "gate-cand-full/obj_dir/Vsim|obj_dir/Vsim" | grep -v grep | head -4
echo "=== cand 日志 ==="
ls -l /root/gate_cand_1000_run.log 2>/dev/null
head -5 /root/gate_cand_1000_run.log 2>/dev/null
echo "cand_ordinals: $(grep -ac 'STUDENT_CPU ordinal' /root/gate_cand_1000_run.log 2>/dev/null || echo 0)"
echo "=== parent 千条 ==="
echo "parent_ordinals: $(grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log)"
echo "=== 全部 Vsim ==="
ps -eo pid,etime,pcpu,comm | grep Vsim | head -6
