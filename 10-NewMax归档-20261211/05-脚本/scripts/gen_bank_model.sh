#!/bin/bash
# 为 84 个 bank 宏生成行为模型（从 sim.v 的 rom 数组切分）
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/bank-model; mkdir -p $W
python3 - "$W" <<'PY'
import re,sys,os
W=sys.argv[1]
# 从 sim_dut_bank128.v 的 initial 段或独立 rom 文件提取
src='/root/dut-synth/sim_dut_bank128.v'
txt=open(src,encoding='utf-8',errors='ignore').read()
# 查找 rom 初始化（可能已被删除，改用 gateway 的 sim_rom.init）
print("sim_dut_bank128 size",len(txt))
print("has readmemh:", txt.count('readmemh'))
print("bank instances:", txt.count('student_mini_cpu_rom_bank_'))
# 找 rom 引用
m=re.findall(r'\brom\s*\[',txt)
print("rom refs:",len(m))
PY
echo "=== locate rom init data ==="
B2="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
find "$B2/student-mini-v1-cpu-gpu/sources/build" -name 'sim_rom.init' 2>/dev/null | head -3
find "$B2/student-mini-v1-cpu-gpu/sources/build" -name '*.init' 2>/dev/null | head -8
