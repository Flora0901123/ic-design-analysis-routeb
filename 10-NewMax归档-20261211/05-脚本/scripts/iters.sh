#!/bin/bash
cd /root/pr-bank0
echo "=== v7 iterations ==="
grep -nE "Start [0-9]+th optimization iteration|Completing 100%|Number of violations" pr7.log | tail -10
echo "=== v7 proc ==="
ps -eo pid,etime,pcpu,comm | grep openroad | head -2
echo "=== v8 ==="
grep -oE 'Completing [0-9]+%' pr8.log 2>/dev/null | tail -1
echo "=== files ==="
ls routed.odb route.drc antenna.rpt 2>/dev/null || echo none
