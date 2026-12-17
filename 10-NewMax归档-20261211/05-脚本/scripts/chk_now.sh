#!/bin/bash
L=/root/chk_now.txt
{
echo "=== proc ==="
ps -eo pid,etime,pcpu,args | grep "route6.tcl" | grep -v grep | head -1 || echo NOT_RUNNING
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt /root/pr-bank0/routed.def 2>/dev/null || echo NO_ARTIFACTS
echo "=== progress ==="
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE|Total wire length =" /root/pr-bank0/pr6.log 2>/dev/null | tail -12
echo "=== slack ==="
grep -A1 "SLACK_MAX\|SLACK_MIN" /root/pr-bank0/pr6.log 2>/dev/null | grep -E "worst|SLACK" | head -8
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr6.log 2>/dev/null | head -4
echo "=== tail ==="
tail -4 /root/pr-bank0/pr6.log 2>/dev/null
} > $L 2>&1
cat $L
