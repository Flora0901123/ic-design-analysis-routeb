#!/bin/bash
L=/root/chk2.txt
{
echo "=== proc ==="
ps -eo pid,etime,pcpu,args | grep "route3.tcl" | grep -v grep | head -2 || echo "NOT_RUNNING"
echo "=== done markers ==="
grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr3.log 2>/dev/null
echo "=== violation progression ==="
grep -E "Completing 100%|Number of violations|DRC_REPORT_DONE|Total wire length|Start [0-9]+th" /root/pr-bank0/pr3.log 2>/dev/null | tail -12
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc 2>/dev/null
echo "=== antenna ==="
head -20 /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== slack ==="
grep -A1 "POST_DR_SLACK" /root/pr-bank0/pr3.log 2>/dev/null | head -6
echo "=== tail 6 ==="
tail -6 /root/pr-bank0/pr3.log 2>/dev/null
} > $L 2>&1
cat $L
