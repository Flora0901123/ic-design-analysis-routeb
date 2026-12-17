#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
echo "=== openroad version ==="
"$OR/usr/bin/openroad" -version 2>&1 | head -3
echo "=== pr128 parent real progress ==="
D=/root/pr128/parent
echo "dirs=$(find $D -maxdepth 1 -type d -name 'student_mini_cpu_rom_bank_*' | wc -l)"
echo "odb=$(find $D -name 'routed.odb' | wc -l)"
echo "drc0=$(find $D -name 'route.drc' -size 0 | wc -l)"
echo "drcnz=$(find $D -name 'route.drc' ! -size 0 | wc -l)"
echo "lefs=$(find /root/pr128/lef -name '*.lef' 2>/dev/null | wc -l)"
echo "=== candidate progress ==="
C=/root/pr128/candidate
[ -d "$C" ] && echo "cand_dirs=$(find $C -maxdepth 1 -type d -name 'student_mini_cpu_rom_bank_*' | wc -l) cand_odb=$(find $C -name 'routed.odb'|wc -l)" || echo "NO_CANDIDATE"
echo "=== completed bank list (first 12) ==="
find $D -maxdepth 1 -type d -name 'student_mini_cpu_rom_bank_*' | sort | head -12 | xargs -n1 basename
