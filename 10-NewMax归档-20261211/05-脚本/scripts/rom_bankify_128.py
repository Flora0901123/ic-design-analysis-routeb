#!/usr/bin/env python3
"""
把 sim_dut.v 的 rom 数组替换为 84 个 128-word ROM bank 宏实例。

依据：
  - 原 sim_dut.v: reg [31:0] rom[0:10477];  rom_dat0 <= rom[adr];  adr 15-bit
  - 128-word bank: student_mini_cpu_rom_bank_NN_qQ(sys_clk, address[6:0], data[31:0])
    其中 NN=00..20, Q=0..3，共 84 个，覆盖 84*128 = 10752 words >= 10478
  - bank 选择：adr[13:7]（7 bit，0..83 有效，其余返回 0）
  - 段内地址：adr[6:0]

输出：sim_dut_bank128.v
"""
import re
import sys

NBNK_N = 21      # bank 编号 00..20
NBNK_Q = 4       # 每 bank 4 段
NBANK = NBNK_N * NBNK_Q   # 84


def main(src, dst):
    with open(src, "r", encoding="utf-8", errors="surrogateescape") as f:
        lines = f.readlines()

    rom_decl = init_start = init_end = always_start = always_end = rom_dat0_decl = assign_line = None
    for i, ln in enumerate(lines):
        if re.match(r"\s*reg\s*\[31:0\]\s*rom\s*\[\s*0\s*:\s*10477\s*\]\s*;", ln):
            rom_decl = i
        if "sim_rom.init" in ln:
            j = i
            while j >= 0 and not re.match(r"\s*initial\b", lines[j]):
                j -= 1
            init_start = j
            k = i
            while k < len(lines) and not re.match(r"\s*end\b", lines[k]):
                k += 1
            init_end = k
        if re.search(r"rom_dat0\s*<=\s*rom\s*\[", ln):
            j = i
            while j >= 0 and not re.match(r"\s*always\s*@", lines[j]):
                j -= 1
            always_start = j
            k = i
            while k < len(lines) and not re.match(r"\s*end\b", lines[k]):
                k += 1
            always_end = k
        if re.match(r"\s*reg\s*\[31:0\]\s*rom_dat0\s*;", ln):
            rom_dat0_decl = i
        if re.search(r"coursesimsoc_dat_r\s*=\s*rom_dat0", ln):
            assign_line = i

    for name, val in [("rom_decl", rom_decl), ("init_start", init_start),
                      ("always_start", always_start), ("rom_dat0_decl", rom_dat0_decl)]:
        if val is None:
            print(f"ERROR: cannot locate {name}", file=sys.stderr)
            return 1

    drop = set()
    for a, b in [(init_start, init_end), (always_start, always_end)]:
        if a is not None:
            for k in range(a, b + 1):
                drop.add(k)
    drop.add(rom_decl)
    drop.add(rom_dat0_decl)

    r = []
    r.append(f"// ---- ROM replaced by {NBANK} x 128-word bank macros ----\n")
    r.append("wire [6:0] rom_seg_addr = build_soc_coursesimsoc_coursesimsoc_adr[6:0];\n")
    r.append("wire [6:0] rom_bank_sel = build_soc_coursesimsoc_coursesimsoc_adr[13:7];\n")
    for n in range(NBNK_N):
        for q in range(NBNK_Q):
            r.append(f"wire [31:0] rb_{n:02d}_{q};\n")
    for n in range(NBNK_N):
        for q in range(NBNK_Q):
            r.append(
                f"student_mini_cpu_rom_bank_{n:02d}_q{q} rb{n:02d}q{q}"
                f"(.sys_clk(sys_clk_1), .address(rom_seg_addr), .data(rb_{n:02d}_{q}));\n"
            )
    r.append("wire [31:0] rom_bank_mux;\n")
    arms = []
    idx = 0
    for n in range(NBNK_N):
        for q in range(NBNK_Q):
            arms.append(f"    (rom_bank_sel == 7'd{idx}) ? rb_{n:02d}_{q} :")
            idx += 1
    r.append("assign rom_bank_mux =\n" + "\n".join(arms) + " 32'd0;\n")
    r.append("reg [31:0] rom_dat0;\n")
    r.append("always @(posedge sys_clk_1) begin\n    rom_dat0 <= rom_bank_mux;\nend\n")

    out = []
    for i, ln in enumerate(lines):
        if i == rom_decl:
            out.extend(r)
            continue
        if i in drop:
            continue
        out.append(ln)

    with open(dst, "w", encoding="utf-8", errors="surrogateescape") as f:
        f.writelines(out)
    print(f"SRC={len(lines)} DROPPED={len(drop)} OUT={len(out)} BANKS={NBANK}")
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: rom_bankify_128.py <sim_dut.v> <sim_dut_bank128.v>", file=sys.stderr)
        sys.exit(2)
    sys.exit(main(sys.argv[1], sys.argv[2]))
