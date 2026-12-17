#!/bin/bash
cd /root/pr-bank0
echo "PROC:"; ps -eo pid,etime,pcpu,comm | grep openroad | head -2 || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log 2>/dev/null)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr9.log 2>/dev/null)"
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log 2>/dev/null|tail -1)"
echo "VIOLS:"; grep -E "Number of violations" pr9.log 2>/dev/null | tail -6
echo "FILES:"; ls routed.odb route.drc antenna.rpt 2>/dev/null || echo none
echo "TAIL:"; tail -4 pr9.log 2>/dev/null
