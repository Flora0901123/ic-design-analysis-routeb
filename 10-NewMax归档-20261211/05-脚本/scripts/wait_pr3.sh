#!/bin/bash
for i in $(seq 1 300); do
  if [ -f /root/pr-bank0/routed.odb ]; then echo "ODB_READY $i"; break; fi
  if ! pgrep -f "route4.tcl" > /dev/null 2>&1; then echo "EXITED $i"; break; fi
  sleep 5
done
{
echo "=== RESULT ==="
grep -cE "ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null
grep -E "Start [0-9]+th|Completing 100%|Number of violations|DRC_REPORT_DONE" /root/pr-bank0/pr4.log 2>/dev/null | tail -10
grep -A1 "POST_DR_SLACK" /root/pr-bank0/pr4.log 2>/dev/null | head -6
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
head -3 /root/pr-bank0/route.drc 2>/dev/null
head -6 /root/pr-bank0/antenna.rpt 2>/dev/null
grep -E "^Error|\[ERROR" /root/pr-bank0/pr4.log 2>/dev/null | head -4
tail -3 /root/pr-bank0/pr4.log 2>/dev/null
} > /root/pr_result.txt 2>&1
