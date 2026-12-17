import re, os
SRC = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439"
OUT = "/root/banks128"
NBANK = 21
CHUNK = 128
total = 0
for role in ("parent", "candidate"):
    outdir = os.path.join(OUT, role)
    os.makedirs(outdir, exist_ok=True)
    for n in range(NBANK):
        idx = f"{n:02d}"
        name = f"student_mini_cpu_rom_bank_{idx}"
        p = os.path.join(SRC, role, f"{name}.v")
        if not os.path.exists(p):
            print(f"SKIP {role}/{idx}")
            continue
        txt = open(p, errors="surrogateescape").read()
        vals = re.findall(r"rom\[\d+\]\s*=\s*(32'd\d+)\s*;", txt)
        if len(vals) != 512:
            print(f"WARN {role}/{idx} parsed={len(vals)}")
            continue
        for q in range(4):
            chunk = vals[q*CHUNK:(q+1)*CHUNK]
            pname = f"{name}_q{q}"
            lines = [f"// 128-word split of bank {idx} part {q}", f"module {pname} (",
                     "  input wire sys_clk,", "  input wire [6:0] address,",
                     "  output reg [31:0] data", ");", "  reg [31:0] rom [0:127];",
                     "  initial begin"]
            for i, v in enumerate(chunk):
                lines.append(f"    rom[{i}] = {v};")
            lines += ["  end", "  always @(posedge sys_clk) data <= rom[address];", "endmodule"]
            open(os.path.join(outdir, pname + ".v"), "w").write("\n".join(lines) + "\n")
            total += 1
print(f"TOTAL_WRITTEN={total}")
