import re, os, glob
src = "/root/dut-gen/sim_dut_bank128.v"
out = "/root/top-smoke/sim_smoke.v"
os.makedirs("/root/top-smoke", exist_ok=True)
txt = open(src, errors="surrogateescape").read()

# 已完成的 bank：列出对应的实例名 rbNNqQ
done = []
for d in sorted(glob.glob("/root/pr128/parent/*/routed.odb")):
    name = os.path.basename(os.path.dirname(d))  # student_mini_cpu_rom_bank_00_q0
    m = re.search(r"bank_(\d+)_q(\d+)$", name)
    if m:
        done.append((m.group(1), m.group(2)))
print(f"done banks: {len(done)}")

# 保留这 20 个实例与它们的 wire，其余 bank 实例删除，mux 分支返回 0
keep_inst = set()
for n, q in done:
    keep_inst.add(f"rb{n}q{q}")
# 删除未保留的实例行
lines = txt.splitlines(keepends=True)
res = []
removed = 0
for ln in lines:
    m = re.match(r"student_mini_cpu_rom_bank_(\d+)_q(\d+) (rb\d+q\d+)\(", ln)
    if m:
        inst = m.group(3)
        if inst not in keep_inst:
            removed += 1
            continue
    res.append(ln)
txt2 = "".join(res)
# mux 分支：未保留的改为 32'd0
def repl(m):
    idx = int(m.group(1)); n, q = m.group(2), m.group(3)
    if f"rb{n}q{q}" in keep_inst:
        return m.group(0)
    return f"    (rom_bank_sel == 7'd{idx}) ? 32'd0 :"
txt2 = re.sub(r"    \(rom_bank_sel == 7'd(\d+)\) \? rb(\d+)q(\d+) :", repl, txt2)
open(out, "w").write(txt2)
print(f"removed_instances={removed} out_lines={len(txt2.splitlines())}")
