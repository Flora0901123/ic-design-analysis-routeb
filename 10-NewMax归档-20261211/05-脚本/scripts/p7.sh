#!/bin/bash
cd /root/pr-bank0
echo "PROC=$(ps -eo pid,etime,pcpu,comm | grep openroad | head -1 || echo NONE)"
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr7.log 2>/dev/null)"
echo "ITER=$(grep -c 'Start [0-9]*th' pr7.log 2>/dev/null)"
echo "VIOL=$(grep -E 'Number of violations' pr7.log 2>/dev/null | tail -3 | tr '\n' '|')"
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr7.log 2>/dev/null | tail -1)"
echo "FILES=$(ls routed.odb routed.def routed.v route.drc antenna.rpt 2>/dev/null | tr '\n' ' ')"
echo "SLACK=$(grep -A1 'SLACK_MAX\|SLACK_MIN' pr7.log 2>/dev/null | grep worst | tr '\n' ' ')"
echo "ERR=$(grep -cE '^Error' pr7.log 2>/dev/null)"
echo "TAIL:"; tail -4 pr7.log 2>/dev/null
