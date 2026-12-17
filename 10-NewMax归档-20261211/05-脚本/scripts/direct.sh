#!/bin/bash
cd /root/pr-bank0
echo "=== PROC ==="
ps -eo pid,etime,pcpu,comm | grep -E "openroad" | head -2 || echo NONE
echo "=== FILES ==="
ls -la routed.odb routed.def routed.v route.drc antenna.rpt 2>/dev/null || echo NO_FILES
echo "=== DONE ==="
grep -c "ROUTEB_BANK0_PR_DONE" pr6.log 2>/dev/null
echo "=== VIOL ==="
grep -E "Start [0-9]+th|Number of violations|DRC_REPORT_DONE" pr6.log 2>/dev/null | tail -8
echo "=== SLACK ==="
grep -A1 "SLACK_MAX\|SLACK_MIN" pr6.log 2>/dev/null | grep worst | head -6
echo "=== ERR ==="
grep -E "^Error|\[ERROR" pr6.log 2>/dev/null | head -3
echo "=== TAIL ==="
tail -5 pr6.log 2>/dev/null
