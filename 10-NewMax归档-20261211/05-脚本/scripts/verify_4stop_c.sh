#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-DUT物理与模型-20261211"
echo "=== 零宏 assign 实际内容 ==="
for b in 16_q0 20_q2 20_q3; do
  echo "--- $b ---"
  grep -E "assign" /root/pr128/parent/student_mini_cpu_rom_bank_$b/routed.v 2>/dev/null | head -2
done
echo "=== STATUS_PARENT 记录数 ==="
python3 -c "
import json
p='$D/evidence/STATUS_PARENT.json'
d=json.load(open(p))
print('type', type(d).__name__)
if isinstance(d,dict):
    print('keys', list(d.keys())[:8])
    for k in ('banks','items','records'):
        if k in d: print(k, len(d[k]))
elif isinstance(d,list):
    print('len', len(d))
" 2>/dev/null
echo "=== SHA 抽验 2 条 ==="
cd "$D" && head -2 SHA256SUMS.txt | while read h f; do
  a=$(sha256sum "$f" 2>/dev/null | cut -d' ' -f1)
  [ "$h" = "$a" ] && echo "OK $f" || echo "MISMATCH $f"
done
