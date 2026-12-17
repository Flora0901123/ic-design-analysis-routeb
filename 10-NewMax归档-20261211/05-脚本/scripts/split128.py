import re, os
src = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_00.v"
outdir = "/root/bank128"
os.makedirs(outdir, exist_ok=True)
txt = open(src, errors="surrogateescape").read()
vals = re.findall(r"rom\[\d+\]\s*=\s*(32'd\d+)\s*;", txt)
print(f"parsed {len(vals)}")
for part in range(4):
    chunk = vals[part*128:(part+1)*128]
    pname = f"student_mini_cpu_rom_bank_00_q{part}"
    lines = [f"// 128-word split part {part}", f"module {pname} (",
             "  input wire sys_clk,", "  input wire [6:0] address,",
             "  output reg [31:0] data", ");", "  reg [31:0] rom [0:127];",
             "  initial begin"]
    for i, v in enumerate(chunk):
        lines.append(f"    rom[{i}] = {v};")
    lines += ["  end", "  always @(posedge sys_clk) data <= rom[address];", "endmodule"]
    open(os.path.join(outdir, pname + ".v"), "w").write("\n".join(lines) + "\n")
    print("wrote", pname, len(chunk))
