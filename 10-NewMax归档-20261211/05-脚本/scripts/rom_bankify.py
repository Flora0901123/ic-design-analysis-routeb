#!/usr/bin/env python3
"""
把 sim_dut.v 中的 rom 数组替换为 25 个 ROM bank 宏实例。

依据（已核实）：
  - bank RTL 定义：`// Firmware ROM bank N: words N*512..N*512+511`
    module student_mini_cpu_rom_bank_NN(sys_clk, address[8:0], data[31:0])
    always @(posedge sys_clk) data <= rom[address];
  - 原 sim.v：reg [31:0] rom[0:10477];  rom_dat0 <= rom[adr];  adr 为 15 bit
  - 10478 / 512 = 20.46 → 实际使用 bank 00..20（21 个），超出返回 0

输出：sim_dut_bank.v
"""
import re
import sys

NBANK = 21          # 10478 words 需要 21 个 512-word bank
ADDR_BITS_LOW = 9   # 512 = 2^9
SEL_BITS = 5        # 位 [13:9] 选 bank


def main(src, dst):
    with open(src, "r", encoding="utf-8", errors="surrogateescape") as f:
        lines = f.readlines()

    # 1. 定位 rom 声明 / initial / always 读取
    rom_decl = None
    init_start = init_end = None
    always_start = always_end = None
    rom_dat0_decl = None
    assign_line = None

    for i, ln in enumerate(lines):
        if re.match(r"\s*reg\s*\[31:0\]\s*rom\s*\[\s*0\s*:\s*10477\s*\]\s*;", ln):
            rom_decl = i
        if "sim_rom.init" in ln:
            # initial block 边界
            j = i
            while j >= 0 and not re.match(r"\s*initial\b", lines[j]):
                j -= 1
            init_start = j
            k = i
            while k < len(lines) and not re.match(r"\s*end\b", lines[k]):
                k += 1
            init_end = k
        if re.search(r"rom_dat0\s*<=\s*rom\s*\[", ln):
            # 找所属 always 块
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
                      ("always_start", always_start), ("rom_dat0_decl", rom_dat0_decl),
                      ("assign_line", assign_line)]:
        if val is None:
            print(f"ERROR: cannot locate {name}", file=sys.stderr)
            return 1

    drop = set()
    for a, b in [(init_start, init_end), (always_start, always_end)]:
        for k in range(a, b + 1):
            drop.add(k)
    drop.add(rom_decl)
    drop.add(rom_dat0_decl)

    # 2. 用 bank 实例替换
    repl = []
    repl.append("// ---- ROM replaced by %d bank macros (512 words each) ----\n" % NBANK)
    repl.append("wire [8:0] rom_bank_addr = build_soc_coursesimsoc_coursesimsoc_adr[8:0];\n")
    repl.append("wire [4:0] rom_bank_sel  = build_soc_coursesimsoc_coursesimsoc_adr[13:9];\n")
    for n in range(NBANK):
        repl.append(f"wire [31:0] rom_bank_data_{n:02d};\n")
    for n in range(NBANK):
        repl.append(
            f"student_mini_cpu_rom_bank_{n:02d} rb{n:02d}"
            f"(.sys_clk(sys_clk_1), .address(rom_bank_addr), .data(rom_bank_data_{n:02d}));\n"
        )
    # mux：越界（sel >= NBANK）返回 0
    repl.append("wire [31:0] rom_bank_mux;\n")
    repl.append("assign rom_bank_mux =\n")
    arms = []
    for n in range(NBANK):
        arms.append(f"    (rom_bank_sel == 5'd{n}) ? rom_bank_data_{n:02d} :")
    repl.append("\n".join(arms) + " 32'd0;\n")
    repl.append("reg [31:0] rom_dat0;\n")
    repl.append("always @(posedge sys_clk_1) begin\n")
    repl.append("    rom_dat0 <= rom_bank_mux;\n")
    repl.append("end\n")

    out = []
    for i, ln in enumerate(lines):
        if i == rom_decl:
            out.extend(repl)
            continue
        if i in drop:
            # always 块内的 end 也要删，已包含在区间
            continue
        out.append(ln)

    with open(dst, "w", encoding="utf-8", errors="surrogateescape") as f:
        f.writelines(out)

    print(f"SRC={len(lines)} DROPPED={len(drop)} OUT={len(out)}")
    print(f"rom_decl={rom_decl} init={init_start}-{init_end} always={always_start}-{always_end}")
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: rom_bankify.py <sim_dut.v> <sim_dut_bank.v>", file=sys.stderr)
        sys.exit(2)
    sys.exit(main(sys.argv[1], sys.argv[2]))
