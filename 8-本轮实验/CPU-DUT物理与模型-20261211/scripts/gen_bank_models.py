#!/usr/bin/env python3
# 从 parent sim_rom.init 生成 84 个 bank 的 Verilog 行为模型
import os, sys
ROM = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim_rom.init"
OUT = "/root/bank-model"
os.makedirs(OUT, exist_ok=True)
words = []
with open(ROM) as f:
    for ln in f:
        ln = ln.strip()
        if not ln: continue
        words.append(int(ln, 16) if not ln.startswith('@') else None)
# 过滤地址标记
words = [w for w in words if w is not None]
print("rom_words=%d" % len(words))
BANKS = 84
DEPTH = 128
total = 0
for b in range(BANKS):
    for q in range(4):
        idx = (b * 4 + q) * DEPTH
        seg = words[idx:idx+DEPTH]
        while len(seg) < DEPTH: seg.append(0)
        name = "student_mini_cpu_rom_bank_%02d_q%d" % (b, q)
        lines = ["module %s(input wire sys_clk, input wire [6:0] address, output wire [31:0] data);" % name,
                 "  reg [31:0] mem [0:%d];" % (DEPTH-1),
                 "  initial begin"]
        for i, w in enumerate(seg):
            lines.append("    mem[%d] = 32'h%08x;" % (i, w))
        lines += ["  end", "  assign data = mem[address];", "endmodule", ""]
        with open(os.path.join(OUT, name + ".v"), "w") as f:
            f.write("\n".join(lines))
        total += 1
print("generated=%d banks" % total)
