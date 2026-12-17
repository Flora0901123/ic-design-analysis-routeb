#!/bin/bash
L=/root/peek.txt
{
echo "=== proc ==="
ps -eo pid,etime,pcpu,args | grep "route6.tcl" | grep -v grep | head -1 || echo NOT_RUNNING
echo "=== progress ==="
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr6.log 2>/dev/null | tail -8
echo "=== tail ==="
tail -3 /root/pr-bank0/pr6.log 2>/dev/null
} > $L 2>&1
cat $L
