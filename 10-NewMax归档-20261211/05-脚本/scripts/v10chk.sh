#!/bin/bash
cd /root/pr-bank0
echo "PROC=$(ps -eo pid,etime,pcpu,rss,comm | grep openroad | head -1 || echo NONE)"
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log 2>/dev/null)"
echo "ITERS=$(grep -c 'Start [0-9]*th' pr9.log 2>/dev/null)"
echo "VIOL_LINES:"; grep -E "Number of violations" pr9.log 2>/dev/null | tail -5
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log 2>/dev/null | tail -1)"
echo "LARGE_NETS=$(grep -c 'Large net' pr9.log 2>/dev/null)"
echo "FILES=$(ls routed.odb routed.def routed.v route.drc antenna.rpt 2>/dev/null | tr '\n' ' ')"
echo "SLACK=$(grep -A1 'SLACK_MAX\|SLACK_MIN' pr9.log 2>/dev/null | grep worst | tr '\n' ' ')"
echo "ERR=$(grep -cE '^Error' pr9.log 2>/dev/null)"
echo "TAIL:"; tail -5 pr9.log 2>/dev/null
