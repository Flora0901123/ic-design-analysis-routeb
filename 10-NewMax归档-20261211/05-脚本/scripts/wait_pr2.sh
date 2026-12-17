#!/bin/bash
# 等 routed.odb 出现或进程退出，最多 15 分钟
for i in $(seq 1 180); do
  if [ -f /root/pr-bank0/routed.odb ]; then echo "ODB_READY at $i"; break; fi
  if ! pgrep -f "route4.tcl" > /dev/null 2>&1; then echo "PROC_EXITED at $i"; break; fi
  sleep 5
done
L=/root/pr_final.txt
{
echo "=== done markers ==="
grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null
echo "=== violations final ==="
grep -E "Completing 100%|Number of violations|Start [0-9]+th|DRC_REPORT_DONE" /root/pr-bank0/pr4.log 2>/dev/null | tail -12
echo "=== slack ==="
grep -A1 "PRE_DR_SLACK_MAX\|PRE_DR_SLACK_MIN\|POST_DR_SLACK_MAX\|POST_DR_SLACK_MIN" /root/pr-bank0/pr4.log 2>/dev/null | grep -E "slack|POST|PRE" | head -10
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== drc head ==="
head -3 /root/pr-bank0/route.drc 2>/dev/null
echo "=== antenna ==="
head -10 /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr4.log 2>/dev/null | head -5
} > $L 2>&1
cat $L
