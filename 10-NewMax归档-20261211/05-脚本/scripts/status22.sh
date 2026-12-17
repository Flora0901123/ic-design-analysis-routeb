#!/bin/bash
D=/root/pr128/parent
echo "=== BANKS ==="
echo "done=$(find $D -name routed.odb 2>/dev/null|wc -l)/84  drc0=$(find $D -name route.drc -size 0 2>/dev/null|wc -l)  ant0=$(grep -l 'Found 0 net violations' $D/*/pr.log 2>/dev/null|wc -l)  diode=$(find $D -name routed_diode.odb 2>/dev/null|wc -l)"
echo "=== AUTO CHAIN LOG ==="
tail -20 /root/auto_chain.log 2>/dev/null || echo "NO_CHAIN_LOG"
echo "=== PROC ==="
ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -3
echo "=== TOP DIR ==="
ls /root/top-pr 2>/dev/null | head -8 || echo "not yet"
