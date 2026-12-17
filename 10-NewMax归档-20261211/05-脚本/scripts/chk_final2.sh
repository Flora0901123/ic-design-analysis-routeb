#!/bin/bash
L=/root/cf2.txt
{
echo "=== proc ==="
ps -eo pid,etime,pcpu,args | grep "route4.tcl" | grep -v grep | head -2 || echo NOT_RUNNING
echo "=== done ==="
grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null
echo "=== iter/viol ==="
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE|Total wire" /root/pr-bank0/pr4.log 2>/dev/null | tail -14
echo "=== slack ==="
grep -B0 -A1 "PRE_DR_SLACK_MAX\|POST_DR_SLACK_MAX\|PRE_DR_SLACK_MIN\|POST_DR_SLACK_MIN" /root/pr-bank0/pr4.log 2>/dev/null | head -14
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== drc ==="
head -3 /root/pr-bank0/route.drc 2>/dev/null
echo "=== antenna head ==="
head -8 /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr4.log 2>/dev/null | head -6
echo "=== log tail ==="
tail -6 /root/pr-bank0/pr4.log 2>/dev/null
} > $L 2>&1
cat $L
