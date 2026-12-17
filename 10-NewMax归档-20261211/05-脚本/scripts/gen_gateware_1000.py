#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""用 1000 条输入生成 CPU SoC gateware（只产出 sim_*.init，不编译 Vsim）。

这样门级网表可以直接用这批 init 跑 1000 条，无需逐条重新综合。
"""
import sys
from pathlib import Path

ROOT = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/6-源码引用/原始参考包/sources')
sys.path.insert(0, str(ROOT))

from integration.litex.soc import build_soc  # noqa: E402

INPUTS = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/'
              '8-本轮实验/GPU同硬件全1000-20261108/replay-source-and-binary/inputs.bin')
OUT = Path('/root/gateware1000')

assert INPUTS.is_file(), f'missing {INPUTS}'
count = INPUTS.stat().st_size // 1936
print(f'inputs={INPUTS} bytes={INPUTS.stat().st_size} count={count}', flush=True)

build_soc(
    output_dir=OUT,
    run=False,
    cpu_b0=True,
    control_smoke=True,
    cpu_variant='full',
    student_mini_image=INPUTS,
    student_mini_count=count,
)
print('GATEWARE_DONE', flush=True)
for name in ('sim_rom.init', 'sim_mem_1.init', 'sim_mem_2.init', 'sim_mem_3.init', 'sim_mem_4.init'):
    p = OUT / 'gateware' / name
    if p.is_file():
        print(f'{name} lines={sum(1 for _ in p.open())}', flush=True)
    else:
        print(f'{name} MISSING', flush=True)
