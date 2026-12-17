"""GPU 前端 RTL 单条冒烟：在同一硬件 RTL 下，用四组变体各跑同一条向量。

用法（在 WSL 内以 root 运行）：
    python3 gpu_ablation_smoke.py <variant> <ordinal>

变体目录：/mnt/d/.../8-本轮实验/GPU锁定硬件四组候选-20261109/<variant>
环境变量直接复用已封存构建的 run-command.sh（不含命令部分）。
"""
import os
import shlex
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
CAND = ROOT / '8-本轮实验/GPU锁定硬件四组候选-20261109'
WORK = Path('/root/.cache/routeb-dma-rebuild/platform-build/'
            'f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3')
INPUTS = ROOT / '8-本轮实验/GPU同硬件全1000-20261108/replay-source-and-binary/inputs.bin'
OUT = Path('/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gpu-ablation-smoke')

variant = sys.argv[1] if len(sys.argv) > 1 else 'combined'
ordinal = int(sys.argv[2]) if len(sys.argv) > 2 else 0

vdir = CAND / variant
exe = vdir / 'student_mini'
assert exe.is_file(), f'missing executable {exe}'
assert INPUTS.is_file(), f'missing inputs {INPUTS}'

# 从封存构建的 run-command.sh 提取环境变量（最后两项是命令本身）
command = shlex.split((WORK / 'run-command.sh').read_text(encoding='utf-8'))
assert command[-2:] == ['./student_mini', '@OPTS@'], command[-2:]
env = dict(token.split('=', 1) for token in command[:-2])
env.update(VORTEX_PROFILING='0', VORTEX_CP_POLL_TIMEOUT_S='600', ROUTEB_MULTI_PERF='1')

OUT.mkdir(parents=True, exist_ok=True)
log = OUT / f'{variant}-{ordinal:04d}.log'
start = time.time()
with log.open('wb') as fh:
    proc = subprocess.run([str(exe), str(INPUTS), str(ordinal), '1'],
                          cwd=str(vdir), env=os.environ | env,
                          stdout=fh, stderr=subprocess.STDOUT, timeout=900)
elapsed = time.time() - start
text = log.read_text(errors='replace')
lines = [ln for ln in text.splitlines() if ln.startswith('STUDENT_GPU ')]
perf = [ln for ln in text.splitlines() if ln.startswith('PERF: instrs=')]
print({
    'variant': variant, 'ordinal': ordinal, 'exit': proc.returncode,
    'seconds': round(elapsed, 1),
    'student_gpu_lines': len(lines),
    'sample': lines[0][:160] if lines else None,
    'perf': perf[-1] if perf else None,
    'log': str(log),
})
