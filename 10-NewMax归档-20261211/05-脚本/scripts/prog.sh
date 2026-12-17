#!/bin/bash
cd /root/pr-bank0
echo "PROC=$(ps -eo pid,etime,pcpu,comm | grep openroad | head -1 || echo NONE)"
echo "FILES=$(ls routed.odb 2>/dev/null || echo none)"
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr6.log 2>/dev/null)"
echo "PROGRESS=$(grep -oE 'Completing [0-9]+%' pr6.log 2>/dev/null | tail -1)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr6.log 2>/dev/null)"
echo "VIOL=$(grep -E 'Number of violations' pr6.log 2>/dev/null | tail -2 | tr '\n' ' ')"
echo "TAIL:"; tail -3 pr6.log 2>/dev/null
echo "=== CPU replay ==="
echo "parent=$(grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log 2>/dev/null || echo 0)"
echo "cand=$(grep -ac 'STUDENT_CPU ordinal' /root/gate_cand_1000_run.log 2>/dev/null || echo 0)"
