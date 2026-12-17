#!/bin/bash
cd /root/pr-bank0
echo "PROC:"; ps -eo pid,etime,pcpu,comm | grep openroad | head -2 || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr9.log)"
echo "VIOLS:"; grep -E "Number of violations" pr9.log | tail -6
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1)"
echo "FILES:"; ls routed.odb route.drc antenna.rpt 2>/dev/null || echo none
echo "TAIL:"; tail -8 pr9.log
