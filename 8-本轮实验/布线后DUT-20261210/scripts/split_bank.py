import re, os, sys
src = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_00.v"
outdir = "/root/bank256"
os.makedirs(outdir, exist_ok=True)
txt = open(src, errors='surrogateescape').read()
vals = re.findall(r"rom\[\d+\]\s*=\s*(32'd\d+)\s*;", txt)
print(f"parsed {len(vals)} words")
half = 256
for part in range(2):
    chunk = vals[part*half:(part+1)*half]
    name = f"student_mini_cpu_rom_bank_00_p{part}"
    lines = [
        f"// 256-word split of bank 00, part {part}",
        f"module {name} (",
        "  input wire sys_clk,",
        "  input wire [7:0] address,",
        "  output reg [31:0] data",
        ");",
        "  reg [31:0] rom [0:255];",
        "  initial begin",
    ]
    for i, v in enumerate(chunk):
        lines.append(f"    rom[{i}] = {v};")
    lines += [
        "  end",
        "  always @(posedge sys_clk) data <= rom[address];",
        "endmodule",
    ]
    p = os.path.join(outdir, name + ".v")
    open(p, "w").write("\n".join(lines) + "\n")
    print(f"wrote {p} ({len(chunk)} words)")
