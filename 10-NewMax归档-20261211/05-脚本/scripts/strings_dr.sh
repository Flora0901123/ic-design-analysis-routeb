#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad"
strings "$OR" 2>/dev/null | grep -E "^-{1,2}(droute|or_|drc_|bottom_|top_|via_|verbose|vacuous|overflow|no_)" | sort -u | head -30
echo "=== drt related ==="
strings "$OR" 2>/dev/null | grep -iE "drt_batch|drtbatch|end_iterations|overflow_iter" | sort -u | head -15
