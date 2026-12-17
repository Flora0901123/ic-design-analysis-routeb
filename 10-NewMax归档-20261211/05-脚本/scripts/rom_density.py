import re, sys

def load(path):
    txt = open(path, errors='surrogateescape').read()
    vals = re.findall(r"rom\[\d+\]\s*=\s*32'd(\d+)\s*;", txt)
    return [int(v) for v in vals]

teacher = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/../.."
# 教师的 bank RTL 需要找；先用 preflight 里教师的
paths = {
 "teacher_preflight": "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_00.v",
 "candidate_preflight": "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/candidate/student_mini_cpu_rom_bank_00.v",
}
for name, p in paths.items():
    try:
        v = load(p)
        n = len(v)
        zeros = sum(1 for x in v if x == 0)
        ones = sum(1 for x in v if x == 0xFFFFFFFF)
        uniq = len(set(v))
        print(f"{name}: words={n} zeros={zeros} ({zeros/max(n,1)*100:.1f}%) ones={ones} uniq={uniq}")
    except Exception as e:
        print(f"{name}: ERR {e}")
