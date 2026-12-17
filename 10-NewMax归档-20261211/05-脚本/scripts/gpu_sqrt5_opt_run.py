"""Run the SAME sqrt5 question on the OPTIMIZED GPU kernel (RTLSIM).

baseline already running in outputs/gpu-sqrt5 (host+kernel SHA 5b436a53/9c2e437f).
This variant reuses the identical prompt image and only swaps in the optimized
kernel.vxbin (SHA f0be5cc8...), host binary is byte-identical (SHA 5b436a53...).
"""
import json
import os
import shutil
import subprocess
import time
from pathlib import Path

ROOT = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
BASE = Path('/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs')
SRC = BASE / 'gpu-sqrt5'
OUT = BASE / 'gpu-sqrt5-opt'
OPT = ROOT / '8-本轮实验/GPU-frozen12-timed-pair-20261120/optimized'

OUT.mkdir(parents=True, exist_ok=True)
shutil.copy2(SRC / 'image.bin', OUT / 'image.bin')
shutil.copy2(SRC / 'manifest.json', OUT / 'manifest.json')
shutil.copy2(OPT / 'host', OUT / 'host')
os.chmod(OUT / 'host', 0o755)
shutil.copy2(OPT / 'kernel.vxbin', OUT / 'kernel.vxbin')

manifest = json.loads((SRC / 'manifest.json').read_text(encoding='utf-8'))
cfg = json.loads((ROOT / '8-本轮实验/GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text(encoding='utf-8'))
env = os.environ | cfg['environment']
env.update(VORTEX_DRIVER='rtlsim', VORTEX_CP_POLL_TIMEOUT_S='7200')

prompt_count = len(manifest['prompt_tokens'])
start = time.time()
with (OUT / 'run.log').open('wb') as log:
    proc = subprocess.run([str(OUT / 'host'), str(OUT / 'image.bin'), str(prompt_count)],
                          cwd=OUT, env=env, stdout=log, stderr=subprocess.STDOUT)

summary = {
    'question': manifest.get('question'),
    'variant': 'optimized',
    'prompt_count': prompt_count,
    'prompt_tokens': manifest['prompt_tokens'],
    'host_exit': proc.returncode,
    'elapsed_seconds': time.time() - start,
    'kernel_vxbin_sha256': __import__('hashlib').sha256((OUT / 'kernel.vxbin').read_bytes()).hexdigest(),
    'host_sha256': __import__('hashlib').sha256((OUT / 'host').read_bytes()).hexdigest(),
    'scope': 'GPU RTLSIM kernel entry-to-return cycles; simulation wall is not silicon latency',
}
(OUT / 'status.json').write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding='utf-8')
print(json.dumps(summary, ensure_ascii=False, indent=2))
