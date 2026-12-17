#!/usr/bin/env python3
"""
把本项目 21 个 512-word ROM bank 拆成 42 个 256-word bank（parent / candidate 各一套）。

依据（已核实）：
  - bank RTL: `// Firmware ROM bank N: words N*512..N*512+511`
    module student_mini_cpu_rom_bank_NN(sys_clk, address[8:0], data[31:0])
  拆后：
    module student_mini_cpu_rom_bank_NN_p{0,1}(sys_clk, address[7:0], data[31:0])
    第 p 段 = 原 bank 的 rom[p*256 : p*256+255]

输出到 /root/banks256/<role>/<name>.v
"""
import os
import re
import sys

SRCROOT = ("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/"
           "8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439")
OUTROOT = "/root/banks256"
NBANK = 21
HALF = 256


def split_one(role, n):
    idx = f"{n:02d}"
    name = f"student_mini_cpu_rom_bank_{idx}"
    src = os.path.join(SRCROOT, role, f"{name}.v")
    if not os.path.exists(src):
        return f"SKIP {role}/{idx} (no src)"
    txt = open(src, errors="surrogateescape").read()
    vals = re.findall(r"rom\[\d+\]\s*=\s*(32'd\d+)\s*;", txt)
    if len(vals) != 512:
        return f"WARN {role}/{idx} parsed={len(vals)} (expected 512)"

    outdir = os.path.join(OUTROOT, role)
    os.makedirs(outdir, exist_ok=True)
    written = []
    for part in range(2):
        chunk = vals[part * HALF:(part + 1) * HALF]
        pname = f"{name}_p{part}"
        lines = [
            f"// 256-word split of bank {idx} part {part}",
            f"module {pname} (",
            "  input wire sys_clk,",
            "  input wire [7:0] address,",
            "  output reg [31:0] data",
            ");",
            "  reg [31:0] rom [0:255];",
            "  initial begin",
        ]
        for i, v in enumerate(chunk):
            lines.append(f"    rom[{i}] = {v};")
        lines += ["  end",
                  "  always @(posedge sys_clk) data <= rom[address];",
                  "endmodule"]
        p = os.path.join(outdir, pname + ".v")
        with open(p, "w") as f:
            f.write("\n".join(lines) + "\n")
        written.append(pname)
    return f"OK {role}/{idx} -> {len(written)} parts"


def main():
    roles = ["parent", "candidate"]
    for role in roles:
        for n in range(NBANK):
            print(split_one(role, n))


if __name__ == "__main__":
    main()
