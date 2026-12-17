#!/bin/bash
L=/root/chk3.txt
{
echo "=== proc ==="
ps -eo pid,etime,pcpu,args | grep "route4.tcl" | grep -v grep | head -2 || echo NOT_RUNNING
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null || echo NO_ARTIFACTS
echo "=== iterations ==="
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE|DRC violations|Total wire length|ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null | tail -14
echo "=== post slack ==="
grep -A1 "POST_DR_SLACK" /root/pr-bank0/pr4.log 2>/dev/null | head -6
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr4.log 2>/dev/null | head -4
echo "=== tail ==="
tail -5 /root/pr-bank0/pr4.log 2>/dev/null
} > $L 2>&1
cat $L
