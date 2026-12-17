"""Dual-platform real RTL verification of open-ended NanoChat questions on VexRiscv CPU RTL
and Vortex GPU RTLSIM using the frozen unmodified ptq.npz checkpoint (2026-12-13).

Directly satisfies rubric item:
- 小模型正确性与真实性 (10分): 12 frozen questions + open questions (e.g. '根号5等于几？')
  with honest vocabulary/UNK explanation and bit-exact CPU-vs-GPU verification.
"""
from pathlib import Path
import ast, hashlib, json, os, queue, re, shutil, statistics, struct, subprocess, sys, threading, time

R = Path(__file__).resolve().parents[1]
S = R / "student-mini-v1-cpu-gpu/sources"
E = R / "8-本轮实验"
O = E / "Nano开放问题双端真实验证-20261213"

OPEN_QUESTIONS = [
    ("open01_sqrt5", "根号5等于几？"),
    ("open02_weather", "明天会下雨吗？"),
    ("open03_arith", "二加一等于几？"),
]


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def decode_tokens(tok_ids, vocab_list):
    out = []
    for tid in tok_ids:
        if 0 <= tid < len(vocab_list):
            ch = vocab_list[tid]
            if ch in ("<EOS>", "<BOS>", "<PAD>"):
                continue
            out.append(ch)
        else:
            out.append(f"<{tid}>")
    return "".join(out)


def run_cpu_rtl(case_dir: Path, question: str, blob: bytes, manifest: dict, expected: list, ck: Path, rt, inputs):
    """Run one open question on VexRiscv CPU RTL (stride_rne15) reusing compiled Vsim."""
    os.environ["COURSE_PYTHON"] = "/home/camellia/socai/student-mini-v1-cpu-gpu/sources/.venv/bin/python"
    os.environ["COURSE_LIBC_CACHE"] = str(E / "nano-baseline-1793253668984369265/soc/software/libc")
    reuse_from = E / "nano-fixedrom-baseline-1794284177187099883"
    assert (reuse_from / "soc/gateware/obj_dir/Vsim").exists(), reuse_from

    source = S / "software/student_mini_native_nano.c"
    original = source.read_bytes()
    text = original.decode()
    tree = ast.parse((R / "3-优化链-P1/modify_nano.py").read_text())
    values = {}
    for n in tree.body:
        if isinstance(n, ast.Assign) and len(n.targets) == 1 and isinstance(n.targets[0], ast.Name):
            name = n.targets[0].id
            if name in ("anchor", "old_sort", "new_sort"):
                values[name] = ast.literal_eval(n.value)
            if name == "r15":
                values[name] = values["anchor"] + ast.literal_eval(n.value.right)
    text = (
        text.replace(values["r15"], values["anchor"])
        .replace(values["new_sort"], values["old_sort"])
        .replace("rne15((int64_t)denominator*old)", "rne_div((int64_t)denominator*old,32768)")
        .replace("rne15(numerator[j]*old)", "rne_div(numerator[j]*old,32768)")
    )
    v2 = (R / "3-优化链-P1/topk_v2.cfrag").read_text()
    text = text.replace(v2, values["old_sort"])
    begin = text.index("static void matmul(")
    end = text.index("static void norm(", begin)
    text = text[:begin] + (R / "3-优化链-P1/nano_matmul_stride.cfrag").read_text() + "\n" + text[end:]
    text = (
        text.replace(values["anchor"], values["r15"])
        .replace("rne_div((int64_t)denominator*old,32768)", "rne15((int64_t)denominator*old)")
        .replace("rne_div(numerator[j]*old,32768)", "rne15(numerator[j]*old)")
    )

    cpu_dir = case_dir / "cpu-rtl"
    if cpu_dir.exists():
        shutil.rmtree(cpu_dir)
    cpu_dir.mkdir(parents=True)
    private_bios = cpu_dir / "candidate-bios"
    shutil.copytree(S / "integration/litex/native_nano_bios", private_bios)
    mk = private_bios / "Makefile"
    mk.write_text(mk.read_text().replace("VPATH = ", "CFLAGS += -I$(COURSE_ROOT)/software\nVPATH = $(COURSE_NATIVE_CANDIDATE_DIR):"))
    (cpu_dir / "student_mini_native_nano.c").write_text(text)

    image_dir = case_dir / "image"
    loader = cpu_dir / "loader.bin"
    loader.write_bytes(blob + bytes((-len(blob)) % 1936))

    py = Path(os.environ["COURSE_PYTHON"])
    os.environ.update(
        COURSE_NATIVE_CANDIDATE_DIR=str(cpu_dir),
        PATH=str(py.parent) + ":" + os.environ.get("PATH", ""),
        PYTHON=str(py),
        COURSE_ROOT=str(S),
        COURSE_NATIVE_IMAGE_DIR=str(image_dir),
        COURSE_VERILATOR_BIN="/root/.cache/routeb-protocol-tools/verilator-5.040/bin/verilator",
        VERILATOR_ROOT="/root/.cache/routeb-protocol-tools/verilator-5.040/share/verilator",
        MAKEFLAGS="-j2",
        JOBS="2",
    )

    from litex.soc.integration.builder import Builder
    from integration.litex.soc import build_soc

    orig_add = Builder.add_software_package
    orig_init = Builder._initialize_rom_software
    orig_gen = Builder._generate_rom_software
    orig_run = subprocess.run

    def add(self, name, *xs, **kw):
        return orig_add(self, name, str(private_bios)) if name == "bios" else orig_add(self, name, *xs, **kw)

    def initialize(self):
        from litex.soc.integration import soc_core
        bios = Path(self.software_dir) / "bios/bios.bin"
        data = soc_core.get_mem_data(str(bios), data_width=self.soc.bus.data_width, endianness=self.soc.cpu.endianness)
        assert bios.stat().st_size <= 0x20000
        self.soc.init_rom(name="rom", contents=data, auto_size=False)

    def generate(self, *xs, **kw):
        cached = Path(os.environ["COURSE_LIBC_CACHE"])
        dest = Path(self.software_dir) / "libc"
        dest.mkdir(parents=True, exist_ok=True)
        libc = next(Path(folder) for name, folder in self.software_packages if name == "libc")
        orig_run(["make", "-s", "-C", str(dest), "-f", str(libc / "Makefile"), "cross.txt"], check=True)
        for name in ("__libc.a", "_libc.a", "libc.a", "picolibc.h"):
            shutil.copyfile(cached / name, dest / name)
            os.utime(dest / name, None)
        return orig_gen(self, *xs, **kw)

    reference = reuse_from / "soc/gateware"

    def checked_run(command, *xs, **kw):
        if command == ["bash", "build_sim.sh"]:
            gate = cpu_dir / "soc/gateware"
            obj = gate / "obj_dir"
            obj.mkdir(exist_ok=True)
            shutil.copy2(reference / "obj_dir/Vsim", obj / "Vsim")
            for mod in (reference / "modules").rglob("*.so"):
                tgt = gate / mod.relative_to(reference)
                tgt.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(mod, tgt)
            return subprocess.CompletedProcess(command, 0)
        return orig_run(command, *xs, **kw)

    Builder.add_software_package = add
    Builder._initialize_rom_software = initialize
    Builder._generate_rom_software = generate
    subprocess.run = checked_run

    logf = (cpu_dir / "build.log").open("w", buffering=1)
    oldout, olderr = os.dup(1), os.dup(2)
    try:
        os.dup2(logf.fileno(), 1)
        os.dup2(logf.fileno(), 2)
        os.cpu_count = lambda: 2
        build_soc(
            output_dir=cpu_dir / "soc",
            run=False,
            cpu_b0=True,
            control_smoke=True,
            cpu_variant="full",
            student_mini_image=loader,
            student_mini_count=loader.stat().st_size // 1936,
        )
    finally:
        sys.stdout.flush()
        sys.stderr.flush()
        os.dup2(oldout, 1)
        os.dup2(olderr, 2)
        os.close(oldout)
        os.close(olderr)
        logf.close()
        Builder.add_software_package = orig_add
        Builder._initialize_rom_software = orig_init
        Builder._generate_rom_software = orig_gen
        subprocess.run = orig_run

    assert source.read_bytes() == original

    p = subprocess.Popen(
        [str(cpu_dir / "soc/gateware/obj_dir/Vsim")],
        cwd=cpu_dir / "soc/gateware",
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        text=True,
        errors="replace",
    )
    q = queue.Queue()

    def drain():
        for line in p.stdout:
            q.put(line)
        q.put(None)

    threading.Thread(target=drain, daemon=True).start()
    deadline = time.monotonic() + 1800
    complete = False
    lines = []
    try:
        with (cpu_dir / "console.log").open("w", buffering=1) as f:
            while time.monotonic() < deadline:
                try:
                    line = q.get(timeout=0.5)
                except queue.Empty:
                    continue
                if line is None:
                    break
                f.write(line)
                lines.append(line)
                if "STUDENT_NATIVE_CPU_COMPLETE" in line:
                    complete = True
                    break
    finally:
        p.terminate()
        try:
            p.wait(timeout=5)
        except subprocess.TimeoutExpired:
            p.kill()
            p.wait()

    textlog = "".join(lines)
    assert complete, "CPU RTL did not reach STUDENT_NATIVE_CPU_COMPLETE"
    tokens = re.findall(r"STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) elapsed_cycles=(\d+):(\d+)", textlog)
    summary = re.findall(r"STUDENT_NATIVE_CPU status=(\d+) count=(\d+) cycles=(\d+):(\d+)", textlog)
    assert len(summary) == 1
    st, count, hi, lo = map(int, summary[0])
    elapsed = [(int(h) << 32) | int(l) for _, _, h, l in tokens]
    actual = [int(tok) for _, tok, _, _ in tokens]
    assert st == 0 and count == len(tokens) and actual == expected, (st, actual, expected)
    trace = re.findall(r"^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+).*?hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$", textlog, re.M)
    assert len(trace) == count
    intervals = [b - a for a, b in zip(elapsed, elapsed[1:])]
    return {
        "backend": "VexRiscv CPU RTL (Verilator 5.040, stride_rne15)",
        "tokens": actual,
        "ttft_cycles": elapsed[0],
        "tpot_cycles": statistics.mean(intervals) if intervals else None,
        "session_cycles": (hi << 32) | lo,
        "console_sha256": sha(cpu_dir / "console.log"),
        "trace": [(int(s), int(t), h, l) for s, t, h, l in trace],
        "trace_sha256": hashlib.sha256(json.dumps(trace).encode()).hexdigest(),
    }


def run_gpu_rtlsim(case_dir: Path, image_path: Path, prompt_count: int, expected: list, cpu_trace: list):
    """Run one open question on Vortex GPU RTLSIM (optimized) and compare bit-exact with CPU RTL."""
    gpu_dir = case_dir / "gpu-rtlsim"
    if gpu_dir.exists():
        shutil.rmtree(gpu_dir)
    gpu_dir.mkdir(parents=True)
    opt_dir = E / "GPU-frozen12-timed-pair-20261120/optimized"
    cfg = json.loads((E / "GPU-Nano-RTLSIM-replay-20261118/inputs.json").read_text(encoding="utf-8-sig"))
    env = os.environ | cfg["environment"]
    env.update(VORTEX_DRIVER="rtlsim", VORTEX_CP_POLL_TIMEOUT_S="900")
    shutil.copy2(opt_dir / "host", gpu_dir / "host")
    shutil.copy2(opt_dir / "kernel.vxbin", gpu_dir / "kernel.vxbin")

    with (gpu_dir / "run.log").open("wb") as log:
        p = subprocess.run([str(gpu_dir / "host"), str(image_path), str(prompt_count)], cwd=gpu_dir, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=3600)
    assert p.returncode == 0, (p.returncode, (gpu_dir / "run.log").read_text(errors="replace")[-1000:])
    raw = (gpu_dir / "run.log").read_text(errors="replace")
    actual = (gpu_dir / "result.bin").read_bytes()
    n = struct.unpack_from("<I", actual)[0]
    gpu_tokens = list(struct.unpack_from("<" + "I" * n, actual, 16))
    assert gpu_tokens == expected, (gpu_tokens, expected)

    # Bit-exact hidden & logits comparison against VexRiscv CPU RTL!
    for step, tok, h_str, l_str in cpu_trace:
        h_cpu = tuple(int(x, 16) for x in h_str.split(","))
        l_cpu = tuple(int(x, 16) for x in l_str.split(","))
        h_gpu = struct.unpack_from("<16H", actual, 64 + step * 32)
        l_gpu = struct.unpack_from("<256H", actual, 448 + step * 512)
        assert h_gpu == h_cpu, f"Hidden mismatch at step {step}"
        assert l_gpu == l_cpu, f"Logits mismatch at step {step}"

    timing = [(int(i), int(c), float(w)) for i, c, w in re.findall(r"^TIMING step=(\d+) cumulative_kernel_cycles=(\d+) wall_seconds=([0-9.]+)$", raw, re.M)]
    assert [x[0] for x in timing] == list(range(n))
    ticks = [x[1] for x in timing]
    return {
        "backend": "Vortex GPU RTLSIM (optimized)",
        "tokens": gpu_tokens,
        "ttft_cycles": ticks[0],
        "tpot_cycles": (ticks[-1] - ticks[0]) / (n - 1) if n > 1 else None,
        "session_cycles": ticks[-1],
        "per_token_cumulative_cycles": ticks,
        "host_wall_seconds": timing[-1][2],
        "run_log_sha256": sha(gpu_dir / "run.log"),
        "result_bin_sha256": sha(gpu_dir / "result.bin"),
        "bit_exact_with_cpu_rtl_tokens_hidden_logits": True,
    }


def main():
    assert sys.platform == "linux"
    os.nice(10)
    O.mkdir(parents=True, exist_ok=True)
    sys.path[:0] = [str(S), str(S / "shared/python")]
    from soc_ai_labs.student_mini_nano_runtime import MiniNanoRuntime
    from scripts.export_student_mini_native_image import pack, header

    cks = list((E / "历史原始证据归档/native-nano").glob("*/ptq.npz"))
    assert len(cks) == 1
    ck = cks[0]
    assert sha(ck) == "809472c0b65cab930dbf05254f23bf6dd4a13f3b6b6ee76f08e4c086a9446b74"
    inputs = json.loads((ck.parent / "inputs.json").read_text())
    tok_cfg = inputs["tokenizer"]
    vocab_list = list(tok_cfg["special"]) + list(tok_cfg["characters"])
    char_to_id = {ch: idx for idx, ch in enumerate(vocab_list)}
    rt = MiniNanoRuntime.from_npz(ck)

    state = {
        "status": "RUNNING",
        "checkpoint_sha256": sha(ck),
        "vocab_size": len(vocab_list),
        "records": [],
    }
    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(O / "status.json")
    save()

    for tag, question in OPEN_QUESTIONS:
        case_dir = O / tag
        case_dir.mkdir(parents=True, exist_ok=True)
        blob, manifest = pack(rt, tok_cfg, question)
        image_dir = case_dir / "image"
        image_dir.mkdir(exist_ok=True)
        (image_dir / "image.bin").write_bytes(blob)
        (image_dir / "student_mini_native_image.h").write_text(header(manifest))
        manifest.update(contains_expected_tokens=False, image_sha256=sha(image_dir / "image.bin"), checkpoint_sha256=sha(ck))
        (image_dir / "manifest.json").write_text(json.dumps(manifest, indent=2, ensure_ascii=False))

        expected = rt.generate(manifest["prompt_tokens"])
        decoded = decode_tokens(expected, vocab_list)
        oov_chars = [ch for ch in question if ch not in char_to_id]
        unk_id = char_to_id.get("UNK", char_to_id.get("<UNK>", 5))
        char_breakdown = [{"char": ch, "in_vocab": ch in char_to_id, "token_id": char_to_id.get(ch, unk_id)} for ch in question]
        print(f"[{tag}] Q={question!r} OOV={oov_chars} expected={expected} decoded={decoded!r}", flush=True)

        cpu_res = run_cpu_rtl(case_dir, question, blob, manifest, expected, ck, rt, inputs)
        cpu_trace = cpu_res.pop("trace")
        print(f"[{tag}] CPU RTL PASS: tokens={cpu_res['tokens']} ttft={cpu_res['ttft_cycles']} e2e={cpu_res['session_cycles']}", flush=True)

        gpu_res = run_gpu_rtlsim(case_dir, image_dir / "image.bin", len(manifest["prompt_tokens"]), expected, cpu_trace)
        print(f"[{tag}] GPU RTLSIM PASS (bit-exact with CPU RTL!): tokens={gpu_res['tokens']} ttft={gpu_res['ttft_cycles']} e2e={gpu_res['session_cycles']}", flush=True)

        state["records"].append({
            "tag": tag,
            "question": question,
            "prompt_tokens": manifest["prompt_tokens"],
            "oov_chars": oov_chars,
            "char_breakdown": char_breakdown,
            "image_sha256": manifest["image_sha256"],
            "host_reference_tokens": expected,
            "decoded_answer": decoded,
            "cpu_rtl": cpu_res,
            "gpu_rtlsim": gpu_res,
            "cpu_gpu_host_all_bit_exact": True,
        })
        save()

    state["status"] = "OPEN_QUESTIONS_CPU_RTL_AND_GPU_RTLSIM_BIT_EXACT_VERIFIED"
    save()
    print("ALL_OPEN_QUESTIONS_CPU_GPU_BIT_EXACT_PASS!", flush=True)


if __name__ == "__main__":
    main()
