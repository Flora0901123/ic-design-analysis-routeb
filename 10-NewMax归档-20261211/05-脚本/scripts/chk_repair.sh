#!/bin/bash
cd /root/pr-bank0
echo "=== repair_design output ==="
grep -nE "RSZ-|repair|Repair|fanout|Fanout|buffer|Buffer" pr7.log | head -25
echo "=== max_fanout setting in tcl ==="
grep -n "max_fanout\|repair_design" route7.tcl
echo "=== pin count warnings ==="
grep -E "Large net" pr7.log | head -10
