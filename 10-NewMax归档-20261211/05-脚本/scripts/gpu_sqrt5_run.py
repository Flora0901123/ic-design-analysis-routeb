"""Repack the question image and run one GPU RTLSIM session.

Uses the delivered frozen baseline host/kernel binaries unchanged; only the
prompt image is regenerated with the delivered packer.
"""
import json
import os
import shutil
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
OUT = Path('/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gpu-sqrt5')
QUESTION = '根号5等于几'

sys.path[:0] = [str(ROOT / 'student-mini-v1-cpu-gpu/sources'),
                str(ROOT / 'student-mini-v1-cpu-gpu/sources/shared/python')]
from soc_ai_labs.student_mini_nano_runtime import MiniNanoRuntime  # noqa: E402
from scripts.export_student_mini_native_image import pack  # noqa: E402

ck = next((ROOT / '8-本轮实验/历史原始证据归档/native-nano').glob('*/ptq.npz'))
inputs = json.loads((ck.parent / 'inputs.json').read_text(encoding='utf-8'))
rt = MiniNanoRuntime.from_npz(ck)
blob, manifest = pack(rt, inputs['tokenizer'], QUESTION)

OUT.mkdir(parents=True, exist_ok=True)
(OUT / 'image.bin').write_bytes(blob)
(OUT / 'manifest.json').write_text(json.dumps(manifest, ensure_ascii=False, indent=2), encoding='utf-8')

base = ROOT / '8-本轮实验/GPU-frozen12-timed-pair-20261120/00/baseline'
for name in ('host', 'kernel.vxbin'):
    shutil.copy2(base / name, OUT / name)
os.chmod(OUT / 'host', 0o755)

cfg = json.loads((ROOT / '8-本轮实验/GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text(encoding='utf-8'))
env = os.environ | cfg['environment']
env.update(VORTEX_DRIVER='rtlsim', VORTEX_CP_POLL_TIMEOUT_S='7200')

prompt_count = len(manifest['prompt_tokens'])
start = time.time()
with (OUT / 'run.log').open('wb') as log:
    proc = subprocess.run([str(OUT / 'host'), str(OUT / 'image.bin'), str(prompt_count)],
                          cwd=OUT, env=env, stdout=log, stderr=subprocess.STDOUT)

summary = {
    'question': QUESTION,
    'prompt_count': prompt_count,
    'prompt_tokens': manifest['prompt_tokens'],
    'host_exit': proc.returncode,
    'elapsed_seconds': time.time() - start,
    'scope': 'GPU RTLSIM kernel entry-to-return cycles; simulation wall is not silicon latency',
}
(OUT / 'status.json').write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding='utf-8')
print(json.dumps(summary, ensure_ascii=False, indent=2))
