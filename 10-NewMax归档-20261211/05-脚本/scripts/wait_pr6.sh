#!/bin/bash
for i in $(seq 1 240); do
  if [ -f /root/pr-bank0/routed.odb ]; then echo "ODB_READY $i"; break; fi
  if ! pgrep -f "route6.tcl" > /dev/null 2>&1; then echo "EXIT $i"; break; fi
  sleep 5
done
L=/root/pr6_result.txt
{
echo "=== result markers ==="
grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr6.log 2>/dev/null
echo "=== iter/viol ==="
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE|Total wire length =" /root/pr-bank0/pr6.log 2>/dev/null | tail -12
echo "=== slack ==="
grep -A1 "PRE_DR_SLACK_MAX\|PRE_DR_SLACK_MIN\|POST_DR_SLACK_MAX\|POST_DR_SLACK_MIN" /root/pr-bank0/pr6.log 2>/dev/null | grep -E "worst|SLACK" | head -10
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== drc ==="
head -2 /root/pr-bank0/route.drc 2>/dev/null
echo "=== antenna ==="
head -8 /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr6.log 2>/dev/null | head -5
echo "=== tail ==="
tail -4 /root/pr-bank0/pr6.log 2>/dev/null
} > $L 2>&1
cat $L
