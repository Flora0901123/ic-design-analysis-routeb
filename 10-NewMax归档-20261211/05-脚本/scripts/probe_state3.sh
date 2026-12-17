#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== openroad-08f67ee5ec layout ==="
ls -la "$B/9-GPU复现/tools/openroad-08f67ee5ec" 2>/dev/null | head -12
echo "--- bin ---"
ls -la "$B/9-GPU复现/tools/openroad-08f67ee5ec/bin" 2>/dev/null | head -12
echo "--- file type ---"
file "$B/9-GPU复现/tools/openroad-08f67ee5ec/bin/openroad" 2>/dev/null
echo "=== pr128 progress ==="
D=/root/pr128
if [ -d "$D" ]; then
  echo "dirs=$(find $D -maxdepth 1 -type d -name 'student_mini_cpu_rom_bank_*' | wc -l)"
  echo "odb=$(find $D -name 'routed.odb' | wc -l)"
  echo "drc0=$(find $D -name 'route.drc' -size 0 | wc -l)"
  echo "drcnz=$(find $D -name 'route.drc' ! -size 0 | wc -l)"
  echo "lefs=$(find $D -name '*.lef' | wc -l)"
  ls -1t "$D" | head -6
fi
echo "=== running procs ==="
ps -eo pid,etime,pcpu,comm,args 2>/dev/null | grep -E 'openroad|yosys|auto_chain' | grep -v grep | head -8
echo "=== auto_chain log tail ==="
tail -12 /root/auto_chain.log 2>/dev/null || echo NO_LOG
