"""GPU 前端 RTL 全量 100 用例 x 10 种子：同一硬件 RTL 下的 baseline / combined 各 1000 条。

用法（WSL 内以 root 运行）：
    python3 gpu_ablation_full.py <variant> [workers]

- 变体取自 GPU锁定硬件四组候选-20261109/<variant>/student_mini
- 输入向量复用已封存的 inputs.bin（1000 x 1936 B）
- 每条独立进程、独立 cwd，环境变量复用已封存 run-command.sh
- 断点续跑：已存在的 <ordinal>.log 直接复用并重新校验
- 结果增量写入 outputs/gpu-ablation-full/<variant>/status.json
"""
import json
import os
import re
import shlex
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
CAND = ROOT / '8-本轮实验/GPU锁定硬件四组候选-20261109'
WORK = Path('/root/.cache/routeb-dma-rebuild/platform-build/'
            'f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3')
INPUTS = ROOT / '8-本轮实验/GPU同硬件全1000-20261108/replay-source-and-binary/inputs.bin'
OUTBASE = Path('/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gpu-ablation-full')

variant = sys.argv[1] if len(sys.argv) > 1 else 'combined'
workers = int(sys.argv[2]) if len(sys.argv) > 2 else 2

VDIR = CAND / variant
EXE = VDIR / 'student_mini'
OUT = OUTBASE / variant
LOGS = OUT / 'logs'
assert EXE.is_file() and INPUTS.is_file()
LOGS.mkdir(parents=True, exist_ok=True)

command = shlex.split((WORK / 'run-command.sh').read_text(encoding='utf-8'))
assert command[-2:] == ['./student_mini', '@OPTS@']
ENV = dict(token.split('=', 1) for token in command[:-2])
ENV.update(VORTEX_PROFILING='0', VORTEX_CP_POLL_TIMEOUT_S='600', ROUTEB_MULTI_PERF='1')
FULL_ENV = os.environ | ENV

PERF_RE = re.compile(r'^PERF: instrs=(\d+), cycles=(\d+), IPC=', re.M)


def parse(ordinal, log):
    text = log.read_text(errors='replace')
    lines = [ln for ln in text.splitlines() if ln.startswith('STUDENT_GPU ')]
    if len(lines) != 1:
        raise RuntimeError(f'bad transcript {ordinal}: {len(lines)} STUDENT_GPU lines')
    line = lines[0]
    if not line.startswith(f'STUDENT_GPU ordinal={ordinal} '):
        raise RuntimeError(f'ordinal mismatch {ordinal}: {line[:60]}')
    perf = PERF_RE.findall(text)
    if not perf:
        raise RuntimeError(f'no PERF {ordinal}')
    instrs, cycles = int(perf[-1][0]), int(perf[-1][1])
    m = re.search(r'status=(\d+) primitive=(\d+) bits=([0-9a-f,]+) selected=(\d+)', line)
    if not m:
        raise RuntimeError(f'unparsable line {ordinal}')
    return {
        'ordinal': ordinal,
        'status': int(m.group(1)),
        'primitive': int(m.group(2)),
        'bits': m.group(3),
        'selected': int(m.group(4)),
        'instructions': instrs,
        'cycles': cycles,
    }


def run_one(ordinal):
    log = LOGS / f'{ordinal:04d}.log'
    t0 = time.time()
    reused = log.exists()
    if not reused:
        tmp = log.with_suffix('.partial')
        with tmp.open('wb') as fh:
            proc = subprocess.run([str(EXE), str(INPUTS), str(ordinal), '1'],
                                  cwd=str(VDIR), env=FULL_ENV,
                                  stdout=fh, stderr=subprocess.STDOUT, timeout=1200)
        if proc.returncode != 0:
            raise RuntimeError(f'exit {proc.returncode} at {ordinal}')
        tmp.replace(log)
    rec = parse(ordinal, log)
    rec['seconds'] = round(time.time() - t0, 1)
    rec['reused'] = reused
    return rec


def save(records, start, done):
    payload = {
        'variant': variant,
        'executable_sha256': __import__('hashlib').sha256(EXE.read_bytes()).hexdigest(),
        'inputs_sha256': __import__('hashlib').sha256(INPUTS.read_bytes()).hexdigest(),
        'scope': 'GPU RTLSIM (front-end RTL) same hardware RTL, kernel-only variant',
        'target_records': 1000,
        'completed': done,
        'elapsed_seconds': round(time.time() - start, 1),
        'records': [records[i] for i in sorted(records)],
    }
    tmp = OUT / 'status.json.tmp'
    tmp.write_text(json.dumps(payload, indent=2), encoding='utf-8')
    os.replace(tmp, OUT / 'status.json')


records = {}
start = time.time()
save(records, start, 0)

todo = [i for i in range(1000) if not (LOGS / f'{i:04d}.log').exists()]
print({'variant': variant, 'resume_skip': 1000 - len(todo), 'todo': len(todo)}, flush=True)

with ThreadPoolExecutor(max_workers=workers) as pool:
    futures = {pool.submit(run_one, i): i for i in todo}
    finished = 0
    for fut in futures:
        pass
    import concurrent.futures as cf
    for fut in cf.as_completed(futures):
        i = futures[fut]
        rec = fut.result()
        records[i] = rec
        finished += 1
        if finished % 10 == 0 or finished == len(todo):
            done = sum(1 for i in range(1000) if (LOGS / f'{i:04d}.log').exists())
            save(records, start, done)
            print({'finished': finished, 'logs_present': done,
                   'elapsed_min': round((time.time() - start) / 60, 1)}, flush=True)

save(records, start, sum(1 for i in range(1000) if (LOGS / f'{i:04d}.log').exists()))
print('DONE', variant, flush=True)
