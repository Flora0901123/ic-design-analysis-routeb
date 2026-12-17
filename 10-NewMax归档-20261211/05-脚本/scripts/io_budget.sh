#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
P="$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
echo "=== io_budget ==="
python3 -c "
import json;d=json.load(open('$P/completion.json'))
print('io_budget =', json.dumps(d.get('io_budget'),ensure_ascii=False))
print('clock_period_ns =', d.get('clock_period_ns'))
print('threads =', d.get('threads'))
print('gds =', json.dumps(d.get('gds'),ensure_ascii=False)[:200])
" 2>/dev/null
echo "=== inputs.json io_budget ==="
python3 -c "
import json;d=json.load(open('$P/inputs.json'))
print(json.dumps({k:v for k,v in d.items() if 'io' in k.lower() or 'budget' in k.lower()},ensure_ascii=False))
" 2>/dev/null
echo "=== v19 ==="
grep -oE "Completing [0-9]+%" /root/pr-bank0-v19/pr.log|tail -1
grep -E "Number of violations" /root/pr-bank0-v19/pr.log|tail -2
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE /root/pr-bank0-v19/pr.log)"
