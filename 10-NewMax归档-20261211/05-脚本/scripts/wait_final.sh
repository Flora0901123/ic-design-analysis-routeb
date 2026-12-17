#!/bin/bash
for i in $(seq 1 300); do
  if [ -f /root/pr-bank0/routed.odb ]; then break; fi
  if ! pgrep -f "route6.tcl" > /dev/null 2>&1; then break; fi
  sleep 5
done
{
echo "=== DONE_MARK ==="; grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr6.log 2>/dev/null
echo "=== VIOL ==="; grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE" /root/pr-bank0/pr6.log 2>/dev/null | tail -10
echo "=== SLACK ==="; grep -A1 "SLACK_MAX\|SLACK_MIN" /root/pr-bank0/pr6.log 2>/dev/null | grep worst | head -6
echo "=== FILES ==="; ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== DRC ==="; head -2 /root/pr-bank0/route.drc 2>/dev/null
echo "=== ANTENNA ==="; head -10 /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== ERR ==="; grep -E "^Error|\[ERROR" /root/pr-bank0/pr6.log 2>/dev/null | head -4
} > /root/final_out.txt 2>&1
sleep 1
