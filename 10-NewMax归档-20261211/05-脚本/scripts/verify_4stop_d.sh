#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-DUT物理与模型-20261211"
echo "=== samples 全清单 ==="
ls -la "$D/samples/" 2>/dev/null | tail -12
echo "=== scripts 数 ==="
ls "$D/scripts" 2>/dev/null | wc -l
echo "=== scripts-r2 数 ==="
ls "$D/scripts-r2" 2>/dev/null | wc -l
echo "=== STATUS_PARENT 汇总 ==="
python3 -c "
import json
d=json.load(open('$D/evidence/STATUS_PARENT.json'))
for k in ('total','pnr_complete','drc_zero','lef_count','models_complete'):
    print(k, d.get(k))
" 2>/dev/null
echo "=== 84 bank 实例目录 ==="
echo "parent_dirs=$(ls -d /root/pr128/parent/student_mini_cpu_rom_bank_* 2>/dev/null | wc -l)"
echo "odb=$(find /root/pr128/parent -name routed.odb | wc -l) drc0=$(find /root/pr128/parent -name route.drc -size 0 | wc -l)"
