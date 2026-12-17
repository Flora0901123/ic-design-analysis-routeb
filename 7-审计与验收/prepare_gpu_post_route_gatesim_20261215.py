"""Prepare 100 MHz full-chip post-route GPU netlist gatesim program + observation-only
starter GPU RTL port-trace librtlsim.so, and run end-to-end smoke verification on
ordinal 0 (baseline & r1a-scalar-hoist) with zero output mismatches.
"""
from __future__ import annotations

import gzip
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
O = E / "GPU-post-route-gate-verify-20261215"
S = R / "student-mini-v1-cpu-gpu"
PHYS = S / "physical/gpu"
SRC_REF = R / "6-源码引用/原始参考包/sources"
COMPILER = SRC_REF / "scripts/student_mini_gatesim.py"
ENGINE_SRC = SRC_REF / "tools/gatesim/gatesim.cpp"
GATE_PWR_PY = SRC_REF / "scripts/student_mini_gate_power.py"
P_BASE = Path("/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3")
TRACE_CACHE = Path("/root/.cache/routeb-starter-gpu-port-trace-20261215")
VERILATOR_ROOT = Path("/root/.cache/routeb-verilator-5.040/verilator-5.040")


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def patch_top_port_order(top_v: Path, out_v: Path) -> list[dict]:
    """Flip the 6 ascending [0:1] memory-port declarations from [1:0] to [0:1]
    to match physical-top.sv / student_mini_gpu_fault_bridge_trace.sv MSB-first trace order.
    """
    asc_ports = {
        "mem_req_valid_o",
        "mem_req_ready_i",
        "mem_req_rw_o",
        "mem_rsp_valid_i",
        "mem_rsp_error_i",
        "mem_rsp_ready_o",
    }
    pat = re.compile(r"^(\s*(?:input|output)\s+)\[1:0\](\s+)([A-Za-z_]\w*)(\s*;\s*)$")
    lines = top_v.read_text(encoding="utf-8").splitlines(keepends=True)
    in_top = False
    changed = []
    for i, ln in enumerate(lines):
        if ln.startswith("module "):
            in_top = re.match(r"module\s+([^\s(]+)", ln).group(1) == "vortex_physical_top"
        m = pat.match(ln.rstrip("\n")) if in_top else None
        if m and m.group(3) in asc_ports:
            lines[i] = f"{m.group(1)}[0:1]{m.group(2)}{m.group(3)}{m.group(4)}" + ("\n" if ln.endswith("\n") else "")
            changed.append({"port": m.group(3), "from": "[1:0]", "to": "[0:1]"})
    assert len(changed) == 6, f"Expected 6 ascending ports flipped, got {changed}"
    out_v.write_text("".join(lines), encoding="utf-8")
    return changed


def write_batch_engine_src(dst: Path) -> None:
    """Create gatesim_batch.cpp from verbatim teacher gatesim.cpp by adding:
      - --no-saif (skips SAIF text file generation while performing 100% identical cycle-by-cycle gate simulation & port comparison)
      - --batch <manifest.tsv> (reuses parsed program.txt across traces, resetting all state to identical clean initial state per trace)
    """
    src = ENGINE_SRC.read_text(encoding="utf-8")
    # Minimal, auditable transformation: keep all simulation/eval/settle logic byte-identical!
    marker_main = "int main(int argc, char **argv) {"
    idx = src.index(marker_main)
    prefix = src[:idx]
    batch_main = r'''
static void reset_state(int nets, int const1) {
  std::fill(val.begin(), val.end(), 0);
  std::fill(tc.begin(), tc.end(), 0);
  std::fill(t1.begin(), t1.end(), 0);
  std::fill(last_t.begin(), last_t.end(), 0);
  std::fill(changed_epoch.begin(), changed_epoch.end(), 0);
  std::fill(clock_event_mark.begin(), clock_event_mark.end(), 0);
  std::fill(async_event_mark.begin(), async_event_mark.end(), 0);
  std::fill(queued.begin(), queued.end(), 0);
  std::fill(flop_dirty.begin(), flop_dirty.end(), 0);
  for (auto &g : groups) g.dirty.clear();
  for (auto &b : bucket) b.clear();
  clock_events.clear();
  async_events.clear();
  for (auto &m : macros) {
    m.csb0_r = 1; m.csb1_r = 1; m.addr0_r = 0; m.addr1_r = 0;
    std::fill(m.wmask0_r.begin(), m.wmask0_r.end(), 0);
    std::fill(m.din0_r.begin(), m.din0_r.end(), 0);
    std::fill(m.mem.begin(), m.mem.end(), 0);
    m.reads = 0; m.writes = 0;
  }
  epoch = 1; now = 0; races = 0; conflicts = 0;
  for (size_t f = 0; f < flops.size(); ++f) mark_flop(int(f));
  if (const1 >= 0) val[const1] = 1;
  for (size_t i = 0; i < elems.size(); ++i) { queued[i] = 1; bucket[elems[i].level].push_back(int(i)); }
  propagate();
  clock_events.clear(); async_events.clear();
  std::fill(clock_event_mark.begin(), clock_event_mark.end(), 0);
  std::fill(async_event_mark.begin(), async_event_mark.end(), 0);
}

int main(int argc, char **argv) {
  if (argc < 5) {
    std::fprintf(stderr, "usage: gatesim_batch program saifmap stimulus_or_manifest out_dir [--begin N] [--check-from K] [--qualify FILE] [--mismatch-log N] [--no-saif] [--batch]\n");
    return 2;
  }
  long begin_cycle = 0, mismatch_log = 10, check_from = 0;
  bool no_saif = false, batch_mode = false;
  std::string qualify_path;
  for (int i = 5; i < argc; ++i) {
    std::string a = argv[i];
    if (a == "--begin" && i + 1 < argc) begin_cycle = std::atol(argv[++i]);
    else if (a == "--mismatch-log" && i + 1 < argc) mismatch_log = std::atol(argv[++i]);
    else if (a == "--check-from" && i + 1 < argc) check_from = std::atol(argv[++i]);
    else if (a == "--qualify" && i + 1 < argc) qualify_path = argv[++i];
    else if (a == "--no-saif") no_saif = true;
    else if (a == "--batch") batch_mode = true;
    else { std::fprintf(stderr, "unknown option %s\n", a.c_str()); return 2; }
  }

  std::ifstream prog(argv[1]);
  std::string line, tag;
  int nets = 0, const0 = -1, const1 = -1;
  std::unordered_map<std::string, std::vector<int>> ports;
  std::vector<std::vector<int>> fan_lists, clk_lists, async_lists, ffan_lists;
  std::map<std::pair<int, int>, int> group_of;
  while (std::getline(prog, line)) {
    std::istringstream s(line); s >> tag;
    if (tag == "NETS") {
      s >> nets >> const0 >> const1;
      fan_lists.resize(nets); clk_lists.resize(nets); async_lists.resize(nets); ffan_lists.resize(nets);
    } else if (tag == "PORT") { std::string name; int w; s >> name >> w; ports[name] = read_ints(s, w); }
    else if (tag == "C" || tag == "L") {
      Element e; e.kind = tag == "C" ? 0 : 2; s >> e.out >> e.level;
      if (e.kind == 2) e.en = read_fn(s);
      e.f = read_fn(s);
      int idx = int(elems.size());
      for (int i = 0; i < e.f.n; ++i) fan_lists[e.f.in[i]].push_back(idx);
      if (e.kind == 2) for (int i = 0; i < e.en.n; ++i) fan_lists[e.en.in[i]].push_back(idx);
      elems.push_back(e);
    } else if (tag == "F") {
      Flop f; s >> f.clk >> f.pol >> f.iq; f.ns = read_fn(s); f.clr = read_fn(s); f.pre = read_fn(s);
      int idx = int(flops.size());
      auto key = std::make_pair(f.clk, f.pol);
      auto it = group_of.find(key);
      if (it == group_of.end()) {
        it = group_of.emplace(key, int(groups.size())).first;
        groups.push_back(Group{f.pol, {}});
        clk_lists[f.clk].push_back(it->second);
      }
      f.group = it->second;
      for (int i = 0; i < f.ns.n; ++i) ffan_lists[f.ns.in[i]].push_back(idx);
      for (const Fn *a : {&f.clr, &f.pre}) for (int i = 0; i < a->n; ++i) async_lists[a->in[i]].push_back(idx);
      flops.push_back(f);
    } else if (tag == "M") {
      Macro m; s >> m.dw >> m.aw >> m.nwm >> m.clk0 >> m.csb0 >> m.clk1 >> m.csb1;
      m.addr0 = read_ints(s, m.aw); int wm; s >> wm; m.wmask0 = read_ints(s, wm); m.din0 = read_ints(s, m.dw);
      m.addr1 = read_ints(s, m.aw); m.dout1 = read_ints(s, m.dw);
      m.wmask0_r.assign(m.nwm, 0); m.din0_r.assign(m.dw, 0); m.mem.assign(size_t(m.dw) << m.aw, 0);
      int idx = int(macros.size());
      clk_lists[m.clk0].push_back(-(2 * idx + 0) - 1);
      clk_lists[m.clk1].push_back(-(2 * idx + 1) - 1);
      macros.push_back(std::move(m));
    }
  }
  auto csr = [](std::vector<std::vector<int>> &lists, std::vector<int> &off, std::vector<int> &flat) {
    off.assign(lists.size() + 1, 0);
    for (size_t i = 0; i < lists.size(); ++i) off[i + 1] = off[i] + int(lists[i].size());
    flat.reserve(off.back());
    for (auto &l : lists) { flat.insert(flat.end(), l.begin(), l.end()); std::vector<int>().swap(l); }
  };
  csr(fan_lists, fan_off, fan); csr(clk_lists, clk_off, clk_fan); csr(async_lists, async_off, async_fan); csr(ffan_lists, ffan_off, ffan);
  int max_level = 0;
  for (auto &e : elems) max_level = std::max(max_level, e.level);
  bucket.assign(max_level + 1, {});
  val.assign(nets, 0); tc.assign(nets, 0); t1.assign(nets, 0); last_t.assign(nets, 0); changed_epoch.assign(nets, 0);
  clock_event_mark.assign(nets, 0); async_event_mark.assign(nets, 0); queued.assign(elems.size(), 0);
  flop_dirty.assign(flops.size(), 0);

  std::vector<std::vector<int>> qualify;
  if (!qualify_path.empty()) {
    std::ifstream q(qualify_path);
    std::string ql;
    while (std::getline(q, ql)) {
      std::istringstream s(ql); long bit; s >> bit;
      if (bit < 0) continue;
      if (size_t(bit) >= qualify.size()) qualify.resize(bit + 1);
      int qb; while (s >> qb) qualify[bit].push_back(qb);
    }
  }

  auto expand = [&](const std::string &port, int w, std::vector<int> &dst) {
    auto it = ports.find(port);
    if (it == ports.end() || int(it->second.size()) != w) { std::fprintf(stderr, "port %s width %d not in netlist\n", port.c_str(), w); std::exit(4); }
    for (int i = w - 1; i >= 0; --i) dst.push_back(it->second[i]);
  };
  auto hex_bits = [](const std::string &hex, size_t width) {
    std::vector<uint8_t> bits(width, 0);
    size_t pos = width;
    for (size_t i = hex.size(); i-- > 0 && pos > 0;) {
      char c = hex[i]; int d = (c >= '0' && c <= '9') ? c - '0' : (c | 32) - 'a' + 10;
      if (c == 'x' || c == 'X' || c == 'z' || c == 'Z') d = 0;
      for (int b = 0; b < 4 && pos > 0; ++b) bits[--pos] = uint8_t((d >> b) & 1);
    }
    return bits;
  };

  struct Job { std::string trace_path, out_json; long begin_c, check_c; };
  std::vector<Job> jobs;
  if (batch_mode) {
    std::ifstream mf(argv[3]);
    std::string ml;
    while (std::getline(mf, ml)) {
      if (ml.empty()) continue;
      std::istringstream ss(ml);
      Job j; j.begin_c = begin_cycle; j.check_c = check_from;
      ss >> j.trace_path >> j.out_json;
      if (ss >> j.begin_c) { if (!(ss >> j.check_c)) j.check_c = j.begin_c; }
      jobs.push_back(j);
    }
  } else {
    jobs.push_back(Job{argv[3], std::string(argv[4]) + "/gatesim.json", begin_cycle, check_from});
  }

  int any_fail = 0;
  for (const auto &job : jobs) {
    reset_state(nets, const1);
    std::ifstream stim(job.trace_path);
    if (!stim) { std::fprintf(stderr, "cannot open trace %s\n", job.trace_path.c_str()); any_fail = 1; continue; }
    std::vector<int> in_nets, out_nets;
    int clock_net = -1;
    long cycles = 0, checked = 0, mismatched = 0, first_mismatch = -1, end_cycle = -1;
    std::string first_detail;
    std::vector<uint8_t> cur_out, inputs_now;
    std::vector<uint64_t> base_tc(nets, 0);
    bool base_captured = false;
    auto run_cycle = [&](long k) {
      if (!base_captured && k == job.begin_c) { base_tc = tc; base_captured = true; }
      now = uint64_t(k) * 10000; ++epoch;
      set_net(clock_net, 0);
      if (!inputs_now.empty()) for (size_t i = 0; i < in_nets.size(); ++i) set_net(in_nets[i], inputs_now[i]);
      settle();
      if (!cur_out.empty() && k >= job.check_c) {
        auto differs = [&](size_t i) {
          if (val[out_nets[i]] == cur_out[i]) return false;
          if (i < qualify.size()) for (int q : qualify[i]) if (!cur_out[q]) return false;
          return true;
        };
        ++checked; bool bad = false;
        for (size_t i = 0; i < out_nets.size(); ++i) if (differs(i)) { bad = true; break; }
        if (bad) {
          ++mismatched;
          if (first_mismatch < 0) {
            first_mismatch = k;
            std::ostringstream d;
            for (size_t i = 0; i < out_nets.size(); ++i) if (differs(i)) d << i << ' ';
            first_detail = d.str().substr(0, 400);
          }
        }
      }
      now = uint64_t(k) * 10000 + 5000; ++epoch;
      set_net(clock_net, 1);
      settle();
      ++cycles;
    };
    long cursor = 0;
    std::string tl, ttag;
    while (std::getline(stim, tl)) {
      if (tl.empty()) continue;
      std::istringstream s(tl); s >> ttag;
      if (ttag == "L") {
        std::string dir, port; int w; s >> dir >> port >> w;
        if (dir == "I") expand(port, w, in_nets); else if (dir == "O") expand(port, w, out_nets); else if (dir == "C") clock_net = ports.at(port)[0];
        continue;
      }
      long k; s >> k;
      while (cursor < k) run_cycle(cursor++);
      if (ttag == "I") { std::string h; s >> h; inputs_now = hex_bits(h, in_nets.size()); }
      else if (ttag == "O") { std::string h; s >> h; cur_out = hex_bits(h, out_nets.size()); }
      else if (ttag == "E") { end_cycle = k; break; }
    }
    uint64_t total_toggles = 0;
    for (int n = 0; n < nets; ++n) total_toggles += tc[n] - base_tc[n];
    FILE *rep = std::fopen(job.out_json.c_str(), "w");
    std::fprintf(rep, "{\"cycles\": %ld, \"end_cycle\": %ld, \"checked_cycles\": %ld, \"mismatched_cycles\": %ld, "
                 "\"first_mismatch_cycle\": %ld, \"first_mismatch_bits\": \"%s\", \"races\": %llu, "
                 "\"macro_read_write_conflicts\": %llu, \"nets\": %d, \"elements\": %zu, \"flops\": %zu, \"macros\": %zu, "
                 "\"total_toggles\": %llu, \"no_saif\": %s}\n",
                 cycles, end_cycle, checked, mismatched, first_mismatch, first_detail.c_str(),
                 (unsigned long long)races, (unsigned long long)conflicts, nets, elems.size(), flops.size(), macros.size(),
                 (unsigned long long)total_toggles, no_saif ? "true" : "false");
    std::fclose(rep);
    std::printf("JOB %s cycles=%ld checked=%ld mismatched=%ld races=%llu toggles=%llu\n",
                job.out_json.c_str(), cycles, checked, mismatched, (unsigned long long)races, (unsigned long long)total_toggles);
    std::fflush(stdout);
    if (end_cycle < 0 || mismatched != 0 || races != 0 || checked <= 0) any_fail = 1;
  }
  return any_fail;
}
'''
    dst.write_text(prefix + batch_main, encoding="utf-8")


def build_starter_gpu_traced_rtlsim() -> Path:
    so = TRACE_CACHE / "librtlsim.so"
    if so.exists():
        print("Reusing existing traced starter librtlsim.so:", so, flush=True)
        return so
    TRACE_CACHE.mkdir(parents=True, exist_ok=True)
    # Ensure symlinks exist exactly as in P_BASE Makefile
    for alias, target in (
        (Path("/tmp/routeb-course-source"), S / "sources"),
        (Path("/tmp/routeb-dma-tools"), R / "9-GPU复现/tools"),
        (Path("/tmp/routeb-verilator-5040-install"), R / "9-GPU复现/tools/verilator-5.040"),
    ):
        if not alias.exists():
            alias.symlink_to(target, target_is_directory=True)

    rtlsim_src = P_BASE / "source/sim/rtlsim"
    # Patch processor.cpp: add device_->final() before delete device_;
    proc_cpp = (rtlsim_src / "processor.cpp").read_text(encoding="utf-8")
    assert proc_cpp.count("    delete device_;") == 1
    out_proc = TRACE_CACHE / "processor.cpp"
    out_proc.write_text(
        proc_cpp.replace("    delete device_;", "    device_->final();\n    delete device_;", 1),
        encoding="utf-8",
    )

    mk = (rtlsim_src / "Makefile").read_text(encoding="utf-8")
    old_bridge = "/tmp/routeb-course-source/tests/rtl/student_mini_gpu_fault_bridge.sv"
    new_bridge = "/tmp/routeb-course-source/tests/rtl/student_mini_gpu_fault_bridge_trace.sv"
    assert mk.count(old_bridge) == 1, "bridge not found in Makefile"
    assert mk.count("SRCS += $(SRC_DIR)/processor.cpp") == 1, "processor.cpp not found in Makefile"
    mk = mk.replace(old_bridge, new_bridge, 1)
    mk = mk.replace("SRCS += $(SRC_DIR)/processor.cpp", f"SRCS += {out_proc}", 1)
    mk += "\n# Deterministic zero-init for cycle-exact post-route gate replay\nCXXFLAGS += -DVERILATOR_RESET_VALUE=0\n"
    out_mk = TRACE_CACHE / "Makefile"
    out_mk.write_text(mk, encoding="utf-8")

    env = os.environ | {"VERILATOR_ROOT": str(VERILATOR_ROOT), "MAKEFLAGS": "-j4"}
    cmd = [
        "make", "-j4",
        "-C", str(P_BASE / "vortex-build/sim/rtlsim"),
        "-f", str(out_mk),
        str(so),
        f"DESTDIR={TRACE_CACHE}",
        "CONFIGS=-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4",
        "THREADS=1",
        "PERF=1",
        f"VERILATOR_PATH={VERILATOR_ROOT}",
    ]
    print("Building observation-only traced starter GPU librtlsim.so...", flush=True)
    t0 = time.time()
    with (O / "build-traced-rtlsim.log").open("wb") as lf:
        r = subprocess.run(cmd, env=env, stdout=lf, stderr=subprocess.STDOUT)
    assert r.returncode == 0 and so.exists(), f"Build failed rc={r.returncode}; see {O / 'build-traced-rtlsim.log'}"
    print(f"Built {so} in {time.time() - t0:.1f}s (sha256={sha(so)})", flush=True)
    return so


def run_starter_gpu_traced_case(so_path: Path, binary: Path, input_bin: Path, ordinal: int, out_dir: Path) -> dict:
    out_dir.mkdir(parents=True, exist_ok=True)
    sh = (P_BASE / "run-command.sh").read_text(encoding="utf-8").strip()
    # Extract env assignments from run-command.sh
    ld_base = re.search(r"LD_LIBRARY_PATH=(\S+)", sh).group(1)
    # Prepend TRACE_CACHE so librtlsim.so loads our observation-only traced build!
    # Wait: Vortex runtime loads librtlsim.so via LD_LIBRARY_PATH (check where original librtlsim.so lives).
    env = os.environ.copy()
    for m in re.finditer(r'([A-Z0-9_]+)=("[^"]*"|\S+)', sh):
        k, v = m.group(1), m.group(2).strip('"')
        env[k] = v
    env["LD_LIBRARY_PATH"] = f"{TRACE_CACHE}:{ld_base}"
    # Also ensure libvortex.so loads our librtlsim.so via LD_PRELOAD or runtime dir
    cmd = [
        str(binary),
        f"--input-bin={input_bin}",
        f"--ordinal={ordinal}",
        "--counter-class=0",
    ]
    t0 = time.time()
    with (out_dir / "rtlsim.log").open("wb") as lf:
        r = subprocess.run(cmd, cwd=out_dir, env=env, stdout=lf, stderr=subprocess.STDOUT, timeout=600)
    raw = (out_dir / "rtlsim.log").read_text(encoding="utf-8", errors="replace")
    trace = out_dir / "port-trace.txt"
    return {
        "rc": r.returncode,
        "elapsed_s": round(time.time() - t0, 2),
        "trace_exists": trace.exists(),
        "trace_bytes": trace.stat().st_size if trace.exists() else 0,
        "log_tail": raw[-600:],
    }


def main():
    assert sys.platform == "linux", "Run inside WSL Linux"
    O.mkdir(parents=True, exist_ok=True)
    nl_dir = O / "netlists"
    nl_dir.mkdir(exist_ok=True)
    mm_dir = O / "macro-models"
    mm_dir.mkdir(exist_ok=True)

    # 1. Unzip & verify SHA-256 of all 5 signed-off post-route GPU netlists against fullchip-sta/completion.json
    fsta = json.loads((PHYS / "fullchip-sta/completion.json").read_text(encoding="utf-8"))
    assert fsta["status"] == "GPU_FULLCHIP_SIGNOFF_PASS"
    expected_shas = {}
    for k, v in fsta["bindings"].items():
        if k.endswith("/6_final.v"):
            for part in ("vortex_physical_top_q0", "vortex_physical_top_q1", "vortex_physical_top_q2", "vortex_physical_top_q3", "vortex_physical_top"):
                if f"/{part}/" in k:
                    expected_shas[part] = v
                    break

    unpacked = {}
    for folder, mod in (
        ("top", "vortex_physical_top"),
        ("vortex_physical_top_q0", "vortex_physical_top_q0"),
        ("vortex_physical_top_q1", "vortex_physical_top_q1"),
        ("vortex_physical_top_q2", "vortex_physical_top_q2"),
        ("vortex_physical_top_q3", "vortex_physical_top_q3"),
    ):
        src_gz = PHYS / folder / "6_final.v.gz"
        dst_v = nl_dir / f"{mod}.6_final.v"
        if not dst_v.exists():
            with gzip.open(src_gz, "rb") as fin, dst_v.open("wb") as fout:
                shutil.copyfileobj(fin, fout, 1 << 20)
        got = sha(dst_v)
        assert got == expected_shas[mod], f"SHA mismatch for {mod}: {got} != {expected_shas[mod]}"
        unpacked[mod] = {"path": str(dst_v.relative_to(R)), "sha256": got, "bytes": dst_v.stat().st_size}
    print("Verified 5/5 fullchip-STA signed-off post-route GPU netlists!", flush=True)

    top_replay_v = nl_dir / "vortex_physical_top.replay.v"
    port_changes = patch_top_port_order(nl_dir / "vortex_physical_top.6_final.v", top_replay_v)

    # 2. Create 6 OpenRAM macro shape headers
    macros = {
        "vortex_dp_80x64_w4": (80, 6, 4),
        "vortex_sp_128x128_w16": (128, 7, 16),
        "vortex_sp_32x1024_w4": (32, 10, 4),
        "vortex_sp_32x256_w1": (32, 8, 1),
        "vortex_sp_32x512_w4": (32, 9, 4),
        "vortex_sp_64x128_w8": (64, 7, 8),
    }
    macro_paths = []
    for name, (dw, aw, nwm) in macros.items():
        mp = mm_dir / f"{name}.v"
        mp.write_text(
            f"module {name} #(parameter DATA_WIDTH = {dw}, parameter ADDR_WIDTH = {aw}, parameter NUM_WMASKS = {nwm}) ();\nendmodule\n",
            encoding="utf-8",
        )
        macro_paths.append(mp)

    # 3. Compile hierarchical post-route GPU netlist into gatesim program
    meta = json.loads((E / "GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json").read_text(encoding="utf-8"))
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    prog_dir = O / "program"
    if not (prog_dir / "program.txt").exists():
        cmd = [
            sys.executable, str(COMPILER), "compile",
            "--liberty", str(sky_lib),
            "--netlist", str(top_replay_v),
            "--top", "vortex_physical_top",
            "--out", str(prog_dir),
        ]
        for mp in macro_paths:
            cmd += ["--macro-model", str(mp)]
        for q in range(4):
            mod = f"vortex_physical_top_q{q}"
            cmd += ["--module-netlist", f"{mod}={nl_dir / (mod + '.6_final.v')}"]
        print("Compiling hierarchical post-route GPU netlist (top + q0..q3)...", flush=True)
        t0 = time.time()
        with (O / "compile-program.log").open("wb") as lf:
            subprocess.run(cmd, cwd=O, stdout=lf, stderr=subprocess.STDOUT, check=True)
        print(f"Compiled post-route GPU gatesim program in {time.time() - t0:.1f}s!", flush=True)

    summary = json.loads((prog_dir / "summary.json").read_text(encoding="utf-8"))
    assert summary["undriven_nets"] == 0, f"Expected 0 undriven nets, got {summary['undriven_nets']}"
    print("Program summary:", json.dumps({k: v for k, v in summary.items() if k not in ("ports", "macro_instances")}), flush=True)

    # 4. Build both verbatim teacher gatesim and gatesim_batch (-O3)
    eng = O / "gatesim"
    if not eng.exists():
        subprocess.run(["g++", "-O3", "-std=c++17", "-o", str(eng), str(ENGINE_SRC)], check=True)
    batch_src = O / "gatesim_batch.cpp"
    write_batch_engine_src(batch_src)
    eng_batch = O / "gatesim_batch"
    subprocess.run(["g++", "-O3", "-std=c++17", "-o", str(eng_batch), str(batch_src)], check=True)

    # 5. Build observation-only traced starter GPU librtlsim.so
    traced_so = build_starter_gpu_traced_rtlsim()

    # 6. Write GPU output qualifiers using teacher's exact gpu_rule
    sys.path.insert(0, str(SRC_REF))
    from scripts.student_mini_gate_power import gpu_rule, write_qualifiers, trace_layout, reset_release_cycle

    # 7. Smoke test on ordinal 0 (P1-MINI-01 seed 1): BOTH baseline AND r1a-scalar-hoist!
    board_st = json.loads((E / "GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist/status.json").read_text(encoding="utf-8"))
    bindings = board_st["bindings"]
    input_bin = E / next(k for k in bindings if k.endswith("/inputs.bin")).split("/8-本轮实验/")[1]
    base_bin = P_BASE / "student_mini"
    r1a_bin = Path(next(k for k in bindings if k.endswith("/student_mini")))
    assert base_bin.exists() and r1a_bin.exists() and input_bin.exists(), (base_bin, r1a_bin, input_bin)

    smoke_results = {}
    for label, binp in (("baseline", base_bin), ("r1a_scalar_hoist", r1a_bin)):
        sdir = O / f"smoke-ord0000-{label}"
        res = run_starter_gpu_traced_case(traced_so, binp, input_bin, 0, sdir)
        print(f"Smoke RTLSIM {label}:", json.dumps(res), flush=True)
        assert res["rc"] == 0 and res["trace_exists"] and res["trace_bytes"] > 1000, res
        trace = sdir / "port-trace.txt"
        qual = O / "gpu_qualify.txt"
        if not qual.exists():
            write_qualifiers(qual, trace_layout(trace), gpu_rule)
        rst_cyc = reset_release_cycle(trace, "rst_ni", active_low=True)
        # Replay with BOTH verbatim gatesim (with SAIF) and gatesim_batch (--no-saif)
        gdir_full = sdir / "gatesim-full"
        gdir_full.mkdir(exist_ok=True)
        t0 = time.time()
        r_full = subprocess.run([
            str(eng), str(prog_dir / "program.txt"), str(prog_dir / "saifmap.txt"),
            str(trace), str(gdir_full),
            "--begin", str(rst_cyc), "--check-from", str(rst_cyc),
            "--qualify", str(qual), "--mismatch-log", "20",
        ], capture_output=True, text=True)
        dt_full = round(time.time() - t0, 2)
        gj_full = json.loads((gdir_full / "gatesim.json").read_text())

        gdir_fast = sdir / "gatesim-fast"
        gdir_fast.mkdir(exist_ok=True)
        t1 = time.time()
        r_fast = subprocess.run([
            str(eng_batch), str(prog_dir / "program.txt"), str(prog_dir / "saifmap.txt"),
            str(trace), str(gdir_fast),
            "--begin", str(rst_cyc), "--check-from", str(rst_cyc),
            "--qualify", str(qual), "--no-saif",
        ], capture_output=True, text=True)
        dt_fast = round(time.time() - t1, 2)
        gj_fast = json.loads((gdir_fast / "gatesim.json").read_text())

        assert r_full.returncode == 0 and gj_full["mismatched_cycles"] == 0 and gj_full["races"] == 0, gj_full
        assert r_fast.returncode == 0 and gj_fast["mismatched_cycles"] == 0 and gj_fast["races"] == 0, gj_fast
        assert gj_full["checked_cycles"] == gj_fast["checked_cycles"]
        assert gj_full["windows"][0]["total_toggles"] == gj_fast["total_toggles"]
        smoke_results[label] = {
            "reset_release_cycle": rst_cyc,
            "rtlsim_elapsed_s": res["elapsed_s"],
            "gatesim_full_s": dt_full,
            "gatesim_fast_s": dt_fast,
            "checked_cycles": gj_full["checked_cycles"],
            "mismatched_cycles": gj_full["mismatched_cycles"],
            "races": gj_full["races"],
            "total_toggles": gj_fast["total_toggles"],
        }
        print(f"SMOKE POST-ROUTE GATE PASS ({label}):", json.dumps(smoke_results[label]), flush=True)

    receipt = {
        "status": "GPU_POST_ROUTE_GATESIM_PREPARED_AND_SMOKE_PASS",
        "fullchip_sta_status": fsta["status"],
        "fullchip_sta_setup_wns_ns": fsta["setup_wns_ns"],
        "fullchip_sta_hold_wns_ns": fsta["hold_wns_ns"],
        "unpacked_netlists": unpacked,
        "port_order_changes": port_changes,
        "program_summary": {k: v for k, v in summary.items() if k != "ports"},
        "traced_librtlsim": str(traced_so),
        "traced_librtlsim_sha256": sha(traced_so),
        "smoke_ord0000": smoke_results,
    }
    (O / "prepare_status.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False), encoding="utf-8")
    print("ALL_GPU_POST_ROUTE_PREPARE_PASS", flush=True)


if __name__ == "__main__":
    main()
