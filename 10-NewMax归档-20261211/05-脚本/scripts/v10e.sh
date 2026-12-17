#!/bin/bash
cd /root/pr-bank0
echo "PROC:"; ps -eo pid,etime,pcpu,comm | grep openroad | head -2 || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr9.log)"
echo "ALL_VIOLS:"; grep -E "Number of violations" pr9.log
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1)"
echo "FILES:"; ls -la routed.odb routed.def routed.v route.drc antenna.rpt 2>/dev/null || echo none
echo "SLACK:"; grep -A1 "POST_DR_MAX\|POST_DR_MIN\|PRE_DR_MAX\|PRE_DR_MIN" pr9.log 2>/dev/null | grep worst
echo "ERR:"; grep -E "^Error|\[ERROR" pr9.log | head -3
echo "TAIL:"; tail -10 pr9.log
