"""Formal GPU SimX replay of all 100 frozen cases x 10 seeds.

This reuses the already-built, same-input work directory (kernel + SimX runtime) exactly
as the CPU side already reuses its compiled Vsim. The SimX execution itself is fresh.
Every bound artifact (kernel sources, inputs.bin, all three runtime .so files) is hashed
before and after execution; any change fails the run.
"""
from pathlib import Path
import datetime, hashlib, json, os, signal, subprocess, sys, time, traceback
R = Path(__file__).resolve().parents[1]; S = R/'student-mini-v1-cpu-gpu/sources'
sys.path.insert(0, str(S))
from scripts.assemble_student_mini_gpu_results import parse as gpu_parse, join as gpu_join
stamp = datetime.datetime.now(datetime.timezone.utc).strftime('%Y%m%dT%H%M%SZ')
OUT = R/'8-本轮实验'/('全100案例双后端-GPU复用编译正式执行-'+stamp); OUT.mkdir()
GOLD = S.parent/'data/golden/vectors.jsonl'
gold = [json.loads(x) for x in GOLD.read_text().splitlines()]; assert len(gold) == 1000
assert len({x['case']['id'] for x in gold}) == 100
import importlib.util
spec = importlib.util.spec_from_file_location('export_mod', S/'scripts/export_student_mini_input.py')
mod = importlib.util.module_from_spec(spec); spec.loader.exec_module(mod)
image = b''.join(mod.encode(x, i) for i, x in enumerate(gold))
TOOLS = R/'9-GPU复现/tools'
ENV = dict(os.environ, PATH=str(TOOLS/'llvm-vortex/bin')+':'+os.environ.get('PATH',''),
           HIP_CLANG_PATH=str(TOOLS/'llvm-vortex/bin'), MAKEFLAGS='-j2', THREADS='2',
           CUDA_VISIBLE_DEVICES='', HIP_VISIBLE_DEVICES='', CHIP_BE='opencl')
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
WORK = S/'build/student-mini/gpu/6035f6cb9b2c14819f23f70654e36560cb0b15ad263672e48ee2345eb7836436'
out = OUT/'gpu-simx'; out.mkdir()
state = {'status':'RUNNING','backend':'vortex-simx','fresh_execution':True,'records_expected':1000,
         'performance_eligible':False,'work':str(WORK),'build_reused':True}
def save(): (out/'status.json').write_text(json.dumps(state, ensure_ascii=False, indent=2)+'\n')
save()
try:
    assert WORK.is_dir(), WORK
    assert (WORK/'student_mini').exists() and (WORK/'vortex-build/sw/runtime/libsimx.so').exists()
    man = json.loads((WORK/'manifest.json').read_text())
    inputs_dir = Path(man['input_directory']); ibin = inputs_dir/'inputs.bin'
    assert ibin.read_bytes() == image, 'work inputs.bin is not the frozen image'
    bound = [GOLD, S/'software/student_mini_scalar.c', S/'software/include/student_mini_scalar.h',
             S/'integration/vortex/student_mini_host.inc', WORK/'student_mini.cu', WORK/'Makefile',
             ibin, WORK/'vortex-build/sw/runtime/libsimx.so',
             WORK/'vortex-build/sw/runtime/libvortex-simx.so', WORK/'vortex-build/sw/runtime/libvortex.so']
    for p in bound: assert Path(p).exists(), p
    bindings = {str(p): sha(p) for p in bound}
    (out/'bindings.json').write_text(json.dumps(bindings, indent=2)+'\n')
    state['stage'] = 'execute'; save()
    start = time.monotonic()
    with (out/'execute.log').open('wb') as f:
        p = subprocess.Popen(['make','-j2','-C',str(WORK),'run-simx','THREADS=2',
                              'OPTS='+str(ibin)+' 0 1000'],
                             cwd=WORK, env=ENV, stdout=f, stderr=subprocess.STDOUT,
                             start_new_session=True)
        try:
            code = p.wait(timeout=3600)
        except subprocess.TimeoutExpired:
            os.killpg(p.pid, signal.SIGTERM); p.wait(); raise RuntimeError('timeout')
    assert code == 0, code
    text = (out/'execute.log').read_text(errors='replace')
    assert 'VORTEX_DRIVER=simx' in text
    changed = {n: (bindings[n], sha(n)) for n in bindings if sha(n) != bindings[n]}
    assert not changed, ('GPU artifact changed during run', changed)
    rows = gpu_parse(text, 1000); report = gpu_join(gold, rows)
    (out/'official-results.json').write_text(json.dumps(report, indent=2)+'\n')
    obs = [x['observation'] for x in report['records']]
    state.update(status='TARGET_EXECUTED', records_observed=len(rows),
                 numeric_matches=report['numeric_matches'],
                 numeric_failures=sum(o.get('numeric_match') is False for o in obs),
                 unsupported_records=sum(o.get('numeric_match') is None for o in obs),
                 elapsed_seconds=time.monotonic()-start, formal_baseline=False,
                 qualification=report['reason'],
                 artifact_hashes_stable=True)
except Exception as e:
    state.update(status='FAILED', error=f'{type(e).__name__}: {e}',
                 traceback=traceback.format_exc())
    (out/'error.txt').write_text(traceback.format_exc())
save()
print(json.dumps(state, ensure_ascii=False))
