#!/bin/bash
# 等 openroad 退出（最多 20 分钟）
for i in $(seq 1 240); do
  if ! pgrep -f "route3.tcl" > /dev/null 2>&1; then
    echo "OPENROAD_EXITED at loop $i"
    break
  fi
  sleep 5
done
L=/tmp/wait_pr.txt
{
echo "=== final key lines ==="
grep -E "TIE_BEFORE|type_after|ODB_NET|set_net_type_ok|DRC_REPORT_DONE|POST_DR_SLACK|ROUTEB_BANK0_PR_DONE|Number of violations|violations" /root/pr-bank0/pr3.log 2>/dev/null | tail -30
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr3.log 2>/dev/null | head -8
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== drc summary ==="
head -5 /root/pr-bank0/route.drc 2>/dev/null
echo "=== slack final ==="
grep -A1 "POST_DR_SLACK" /root/pr-bank0/pr3.log 2>/dev/null | head -8
} > $L 2>&1
cat $L
