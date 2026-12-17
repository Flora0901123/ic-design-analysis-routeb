#!/bin/bash
cd /root/pr-bank0
echo "PROC:"; ps -eo pid,etime,pcpu,comm | grep openroad | head -2 || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log 2>/dev/null)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr9.log 2>/dev/null)"
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log 2>/dev/null | tail -1)"
echo "VIOL:"; grep -E "Number of violations" pr9.log 2>/dev/null | tail -5
echo "FILES:"; ls -la routed.odb route.drc antenna.rpt 2>/dev/null || echo none
echo "ERR:"; grep -E "^Error|\[ERROR" pr9.log 2>/dev/null | head -3
echo "TAIL:"; tail -6 pr9.log 2>/dev/null
