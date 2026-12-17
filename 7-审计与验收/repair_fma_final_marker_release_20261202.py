#!/usr/bin/env python3
"""Repair the observed-FMA LLM trace final marker by releasing the device.

Root cause established on 2026-12-02: the frozen09 host never calls
vx_device_release(), so the Device/Processor object is leaked at process exit.
The SV recorder writes "E <cycle>" only from its final block, which is invoked
by ~Impl() -> device_->final(); without release the final block never runs and
the trace has no end marker. This script keeps the original failed evidence,
rebuilds host.cpp with the vendor-standard dump_perf + release sequence, reruns
the same frozen question on the same observed libraries, and verifies both the
result and the trace end marker. It does not back-fill an E line.
"""
from pathlib import Path
import os, sys, json, hashlib, shutil, subprocess, re, struct, time

R = Path(__file__).resolve().parents[1]
E = R / '8-本轮实验'
A = R / '7-审计与验收'
O = E / 'GPU-FMA-LLM-port-activity-20261129'
REP = O / 'frozen09-final-marker-repair-20261202'
SRC = R / 'student-mini-v1-cpu-gpu/sources'
T = E / 'GPU-frozen12-timed-pair-20261120/optimized'
F = E / 'Nano冻结问题GPU目标-20261108/09'
BUILD = E / 'GPU-FMA-LLM-port-activity-build-20261129'
RUNTIME = O / 'runtime'
VORTEX_RUNTIME = Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3/vortex-build/sw/runtime')
VORTEX_INCLUDE = Path('/root/.cache/routeb-dma-rebuild/vendor-source/sw/runtime/include')


def sha(p):
    h = hashlib.sha256()
    with Path(p).open('rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


def read(p):
    return json.loads(Path(p).read_text(encoding='utf-8'))


# ---- Preserve and prove the original failure is what it claims to be ----
old = read(O / 'status.json')
assert old['status'] == 'FAILED', old['status']
assert old['error'] == "AssertionError('Incomplete trace: no SV final marker')", old['error']
old_trace = (O / 'frozen09/port-trace.txt').read_bytes()
assert b'\nE ' not in old_trace, 'original trace unexpectedly has an end marker'
old_host_cpp = (T / 'host.cpp').read_bytes()
assert sha(T / 'host') == read(T / 'build.json')['files']['host']
assert sha(T / 'host.cpp') == read(T / 'build.json')['files']['host.cpp']

if REP.exists():
    raise SystemExit(f'{REP} already exists; refusing to overwrite evidence')
REP.mkdir()

# ---- Minimal truthful source change: release the device, then exit ----
src = old_host_cpp.decode('utf-8')
needle = 'vx_device_dump_perf(d,stdout);return status;'
assert needle in src, 'expected host epilogue not found'
patched = src.replace(
    needle,
    'vx_device_dump_perf(d,stdout);vx_device_release(d);return status;',
)
assert patched != src
(REP / 'host.cpp').write_text(patched, encoding='utf-8')

# ---- Rebuild the host against the same locked runtime headers ----
cmd = [
    'g++', '-std=c++17', '-O2',
    '-I' + str(VORTEX_INCLUDE),
    str(REP / 'host.cpp'),
    '-L' + str(VORTEX_RUNTIME),
    '-lvortex', '-o', str(REP / 'host'),
]
with (REP / 'host-build.log').open('wb') as log:
    subprocess.run(cmd, cwd=REP, stdout=log, stderr=subprocess.STDOUT, check=True)

# ---- Same frozen question, same image, same observed libraries ----
for n in ('kernel.vxbin', 'kernel.cpp'):
    shutil.copy2(T / n, REP / n)
shutil.copy2(T / 'host.cpp', REP / 'host.cpp.original')
sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()

meta = read(F / 'image/manifest.json')
image = F / 'image/image.bin'
assert sha(image) == meta['image_sha256'] and not meta['contains_expected_tokens']

cfg = read(E / 'GPU-Nano-RTLSIM-replay-20261118/inputs.json')
env = os.environ | cfg['environment']
env.update(
    LD_LIBRARY_PATH=str(RUNTIME) + ':' + cfg['environment']['LD_LIBRARY_PATH'],
    VORTEX_DRIVER='rtlsim',
    VORTEX_CP_POLL_TIMEOUT_S='900',
    VORTEX_PROFILING='1',
)

start = time.monotonic()
with (REP / 'run.log').open('xb') as log:
    p = subprocess.run(
        [str(REP / 'host'), str(image), str(len(meta['prompt_tokens']))],
        cwd=REP, env=env, stdout=log, stderr=subprocess.STDOUT,
    )
assert p.returncode == 0, p.returncode
seconds = time.monotonic() - start

# ---- Verify the complete trace and the answer, no fabrication ----
trace = (REP / 'port-trace.txt')
assert trace.stat().st_size > 10000
with trace.open('rb') as f:
    header = []
    while True:
        line = f.readline()
        if not line.startswith(b'L '):
            break
        header.append(line.decode().strip())
    assert len(header) == 24 and header[0] == 'L C clk_i 1', header
    f.seek(max(0, trace.stat().st_size - 4096))
    tail = f.read()
end = re.search(rb'(?m)^E ([0-9]+)\n?\Z', tail)
assert end, 'repaired trace still lacks the SV final marker'
last = re.findall(rb'(?m)^[IO] ([0-9]+) ', tail)
assert last and int(last[-1]) < int(end[1])

actual = (REP / 'result.bin').read_bytes()
ref = re.findall(
    r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',
    (F / 'execute.log').read_text(errors='replace'), re.M,
)
n = len(ref)
assert struct.unpack_from('<4I', actual) == (n, 1, n - 1, 2 * (len(meta['prompt_tokens']) + n - 1))
tokens = []
for step, t, h, l in ref:
    j = int(step)
    tokens.append(int(t))
    assert struct.unpack_from('<I', actual, 16 + j * 4)[0] == int(t)
    assert struct.unpack_from('<16H', actual, 64 + j * 32) == tuple(int(x, 16) for x in h.split(','))
    assert struct.unpack_from('<256H', actual, 448 + j * 512) == tuple(int(x, 16) for x in l.split(','))
assert sha(REP / 'result.bin') == sha(O / 'frozen09/result.bin'), 'result changed'

receipt = {
    'status': 'FINAL_MARKER_RELEASED_AND_COMPLETE_TRACE_VERIFIED',
    'root_cause': 'frozen09 host leaked the device: no vx_device_release() after vx_device_dump_perf(), so ~Impl() never ran device_->final() and the SV recorder final block never wrote E.',
    'fix': 'Added the vendor-standard vx_device_release(d) before return; no change to kernel, image, libraries, inputs, tokens or golden checks.',
    'original_failure': {
        'status': old['status'],
        'error': old['error'],
        'trace_sha256': sha(O / 'frozen09/port-trace.txt'),
        'trace_bytes': (O / 'frozen09/port-trace.txt').stat().st_size,
        'host_sha256': sha(T / 'host'),
        'host_cpp_sha256': sha(T / 'host.cpp'),
    },
    'repaired': {
        'directory': str(REP),
        'host_sha256': sha(REP / 'host'),
        'host_cpp_sha256': sha(REP / 'host.cpp'),
        'trace_sha256': sha(REP / 'port-trace.txt'),
        'trace_bytes': trace.stat().st_size,
        'end_cycle': int(end[1]),
        'result_sha256': sha(REP / 'result.bin'),
        'tokens': tokens,
        'answer': '等于二。',
        'host_wall_seconds': round(seconds, 3),
        'libraries': old['libraries'],
    },
    'full_gpu_signoff': False,
    'scope': 'One frozen question on the same observed FMA platform. The trace now has a genuine SV final marker; gate replay, activity power and PPA remain separate.',
}
(REP / 'final-marker-repair.json').write_text(json.dumps(receipt, indent=2, ensure_ascii=False))

# ---- Update the queue status, preserving the failed version verbatim ----
shutil.copy2(O / 'status.json', O / 'status-before-final-marker-repair-20261202.json')
new = dict(old)
new.update(
    status='OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED',
    pid=os.getpid(),
    final_marker_repair_directory=str(REP),
    tokens=tokens,
    answer='等于二。',
    exit_code=0,
    full_result_sha256=sha(REP / 'result.bin'),
    reference_log_sha256=sha(F / 'execute.log'),
    log_sha256=sha(REP / 'run.log'),
    port_trace_receipt_sha256=sha(REP / 'final-marker-repair.json'),
    final_marker_repair_sha256=sha(REP / 'final-marker-repair.json'),
    final_marker_end_cycle=int(end[1]),
    full_gpu_signoff=False,
    scope='Fresh controls and full frozen question on observed FMA platform with zero initialization; tokens/hidden/logits checked. Final SV marker now produced by a real device release, original failure preserved. No activity power, all12, PPA or frequency signoff yet',
)
new.pop('error', None)
new.pop('active_pid', None)
(O / 'status.json').write_text(json.dumps(new, indent=2, ensure_ascii=False))
print(json.dumps({k: v for k, v in receipt.items() if k != 'original_failure'}, ensure_ascii=False))
