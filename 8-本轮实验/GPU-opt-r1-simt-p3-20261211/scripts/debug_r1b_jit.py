import json, os, shlex, subprocess
from pathlib import Path
import sys

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
A = R / "7-审计与验收"
E = R / "8-本轮实验"
OUT = E / "GPU-opt-r1-simt-p3-20261211"
sys.path.insert(0, str(A))
from restore_locked_host_cache import restore

T = json.loads((R / "9-GPU复现/整机DMA重建/trace-build/completion.json").read_text())
W = Path(T["work"])
MC = R / "8-本轮实验/GPU单轮多类计数运行库-20261108/runtime"
cache_dir = R / "8-本轮实验/GPU锁定编译器内存缓存-20261108"
C = restore(json.loads((cache_dir / "cache.json").read_text()), cache_dir)
meta = json.loads((W / "build.json").read_text())
old_prefix = "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
I = Path(meta["input_directory"].replace(old_prefix, str(R)))
inputs_bin = I / "inputs.bin"
vdir = OUT / "r1b-simt4-warp"
cmd0 = (W / "run-command.sh").read_text().replace(old_prefix, str(R)).replace(
    "LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1
).replace("./student_mini", str(vdir / "student_mini")).replace(
    "@OPTS@", shlex.join([str(inputs_bin), "0", "1"])
)
p = subprocess.run(
    ["bash", "-c", cmd0],
    cwd=vdir / "probes/work-0000",
    env=dict(
        os.environ,
        POCL_DEBUG="all",
        CHIP_RTC_SAVE_TEMPS="1",
        POCL_LEAVE_KERNEL_COMPILER_TEMP_FILES="1",
        POCL_CACHE_DIR=str(vdir / "pocl-debug"),
        VORTEX_PROFILING="0",
    ),
    stdout=subprocess.PIPE,
    stderr=subprocess.STDOUT,
    text=True,
    timeout=60,
)
(vdir / "r1b-jit-debug.log").write_text(p.stdout, encoding="utf-8")
print("RC=", p.returncode, "lines=", len(p.stdout.splitlines()))
for idx, line in enumerate(p.stdout.splitlines(), 1):
    low = line.lower()
    if any(k in low for k in ("err", "fail", "spirv", "llvm", "ld.lld", "undefined", "cannot", "invalid")):
        print(f"L{idx}: {line}")
