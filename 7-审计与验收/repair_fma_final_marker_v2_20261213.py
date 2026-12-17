#!/usr/bin/env python3
"""Repair the observed-FMA LLM trace final marker by releasing ALL child Vortex handles + device (v2, 2026-12-13).

Root cause established from v1 attempt (2026-12-11): calling only vx_device_release(d) while leaking
child handles (k, m, b[0..5], q) kept the Device refcount > 0, so ~Impl() -> device_->final() never
executed and the SV recorder final block never wrote "E <cycle>".
This v2 script preserves all prior evidence (original FAILED + v1 attempt), releases k, m, b[0..5], q, d
in reverse creation order, reruns frozen09 on the exact same observed FMA RTLSIM libraries, verifies
bit-exact result.bin / tokens / hidden / logits AND genuine SV "E <cycle>" end marker.
"""
from pathlib import Path
import os, sys, json, hashlib, shutil, subprocess, re, struct, time

R = Path(__file__).resolve().parents[1]
E = R / '8-本轮实验'
A = R / '7-审计与验收'
O = E / 'GPU-FMA-LLM-port-activity-20261129'
REP = O / 'frozen09-final-marker-repair-v2-20261213'
T = E / 'GPU-frozen12-timed-pair-20261120/optimized'
F = E / 'Nano冻结问题GPU目标-20261108/09'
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
    return json.loads(Path(p).read_text(encoding='utf-8-sig'))


def main():
    old = read(O / 'status.json')
    assert old['status'] == 'FAILED', old['status']
    old_host_cpp = (T / 'host.cpp').read_bytes()
    assert sha(T / 'host.cpp') == read(T / 'build.json')['files']['host.cpp']

    if REP.exists():
        raise SystemExit(f'{REP} already exists; refusing to overwrite evidence')
    REP.mkdir()

    src = old_host_cpp.decode('utf-8')
    needle = 'vx_device_dump_perf(d,stdout);return status;'
    assert needle in src, 'expected host epilogue not found'
    teardown = (
        'vx_device_dump_perf(d,stdout);'
        'vx_kernel_release(k);'
        'vx_module_release(m);'
        'for(int i=0;i<6;i++)vx_buffer_release(b[i]);'
        'vx_queue_release(q);'
        'vx_device_release(d);'
        'return status;'
    )
    patched = src.replace(needle, teardown)
    assert patched != src
    (REP / 'host.cpp').write_text(patched, encoding='utf-8')
    shutil.copy2(T / 'host.cpp', REP / 'host.cpp.original')

    cmd = [
        'g++', '-std=c++17', '-O2',
        '-I' + str(VORTEX_INCLUDE),
        str(REP / 'host.cpp'),
        '-L' + str(VORTEX_RUNTIME),
        '-lvortex', '-o', str(REP / 'host'),
    ]
    with (REP / 'host-build.log').open('wb') as log:
        subprocess.run(cmd, cwd=REP, stdout=log, stderr=subprocess.STDOUT, check=True)

    for n in ('kernel.vxbin', 'kernel.cpp'):
        shutil.copy2(T / n, REP / n)

    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join
    prepare()
    join()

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

    trace = REP / 'port-trace.txt'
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
    end = re.search(rb'(?m)^E ([0-9]+)\r?\n?\Z', tail)
    assert end, f'repaired v2 trace still lacks SV final marker; tail={tail[-200:]!r}'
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
        'root_cause': 'Original host leaked k/m/b[0..5]/q/d; v1 released only d so Device refcount stayed >0 and ~Impl()->final() never fired.',
        'fix': 'Released vx_kernel_release(k), vx_module_release(m), vx_buffer_release(b[0..5]), vx_queue_release(q), and vx_device_release(d) in reverse creation order.',
        'original_failure': {
            'status': old['status'],
            'error': old['error'],
            'trace_sha256': sha(O / 'frozen09/port-trace.txt'),
            'trace_bytes': (O / 'frozen09/port-trace.txt').stat().st_size,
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
        'scope': 'One frozen question on the same observed FMA platform. Genuine SV final marker produced by full handle release; original failures preserved.',
    }
    (REP / 'final-marker-repair.json').write_text(json.dumps(receipt, indent=2, ensure_ascii=False), encoding='utf-8')

    if not (O / 'status-before-final-marker-repair-20261202.json').exists():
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
    )
    new.pop('error', None)
    new.pop('active_pid', None)
    (O / 'status.json').write_text(json.dumps(new, indent=2, ensure_ascii=False), encoding='utf-8')
    print('FMA_E_MARKER_V2_OK', json.dumps({'end_cycle': int(end[1]), 'trace_bytes': trace.stat().st_size, 'seconds': round(seconds, 2)}, ensure_ascii=False))


if __name__ == '__main__':
    main()
