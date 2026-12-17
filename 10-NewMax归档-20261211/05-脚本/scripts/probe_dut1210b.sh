#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210"
echo "=== CHECK-REPORT ==="
cat "$D/CHECK-REPORT.md" 2>/dev/null
echo "=== top_pdn.tcl ==="
cat "$D/scripts/top_pdn.tcl" 2>/dev/null
echo "=== logs ==="
ls -la "$D/logs" 2>/dev/null | head -15
