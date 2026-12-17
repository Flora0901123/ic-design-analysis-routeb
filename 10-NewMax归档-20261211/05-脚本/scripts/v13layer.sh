#!/bin/bash
W=/root/pr-bank0-v13
echo "=== routing layer config in tcl ==="
grep -n "set_routing_layers\|set_wire_rc" $W/route.tcl
echo "=== log layer mentions ==="
grep -E "li1|Routing layer|routing layer|layers .* met" $W/pr.log 2>/dev/null | head -8
echo "=== GRT congestion ==="
grep -E "GRT-|congestion|Congestion|overflow" $W/pr.log 2>/dev/null | tail -8
echo "=== progress ==="
grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1
grep -E "Number of violations" $W/pr.log|tail -2
