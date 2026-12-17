#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
P="$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
echo "=== completion.json full ==="
python3 -c "
import json;d=json.load(open('$P/completion.json'))
for k in ['status','reason','elapsed_seconds','make_exit_code','abstract','power_grid']:
    print(k,'=',json.dumps(d.get(k),ensure_ascii=False)[:300])
" 2>/dev/null
echo "=== inputs.json bindings (synth related) ==="
python3 -c "
import json;d=json.load(open('$P/inputs.json'))
b=d.get('bindings',{})
for k in b:
    if any(x in k.lower() for x in ['synth','ys','abc','yosys','flow']): print(k)
" 2>/dev/null | head -10
echo "=== check if teacher mapped.v available anywhere ==="
ls -la "$B/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/" 2>/dev/null | head -8
echo "=== my synth.ys for comparison ==="
cat "$B/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/synth.ys" 2>/dev/null
echo "=== v19 ==="
grep -oE "Completing [0-9]+%" /root/pr-bank0-v19/pr.log|tail -1
grep -E "Number of violations" /root/pr-bank0-v19/pr.log|tail -2
