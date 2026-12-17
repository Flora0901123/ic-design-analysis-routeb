#!/bin/bash
W=/root/pr-bank128
echo "=== PROC ==="; ps -eo pid,etime,time,pcpu,comm|grep openroad||echo NONE
echo "=== DONE MARK ==="; grep -c BANK128_DONE $W/pr.log
echo "=== FILES ==="
ls -la $W/routed.odb $W/routed.def $W/routed.v $W/route.drc $W/antenna.rpt 2>/dev/null||echo none
echo "=== DRC REPORT ==="
head -5 $W/route.drc 2>/dev/null; wc -l $W/route.drc 2>/dev/null
echo "=== ANTENNA ==="
head -10 $W/antenna.rpt 2>/dev/null
echo "=== POST SLACK ==="
grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
echo "=== TAIL ==="; tail -8 $W/pr.log
