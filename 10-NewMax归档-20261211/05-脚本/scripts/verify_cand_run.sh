#!/bin/bash
echo "=== candidate 进程 ==="
ps -eo pid,etime,pcpu,args | grep "gate-cand-full" | grep -v grep | head -4
echo "=== cand 日志 ==="
ls -l /root/gate_cand_1000_run.log 2>/dev/null || echo NO_LOG
head -8 /root/gate_cand_1000_run.log 2>/dev/null
echo "=== 全部 Vsim ==="
ps -eo pid,etime,pcpu,args | grep "obj_dir/Vsim" | grep -v grep | head -6
echo "=== parent gate1000 ==="
grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log
