import glob, os, re
banks = []
for d in sorted(glob.glob("/root/pr128/parent/*/routed.odb")):
    n = os.path.basename(os.path.dirname(d))
    m = re.search(r"bank_(\d+)_q(\d+)$", n)
    if m: banks.append(n)
lines = []
for b in banks:
    lines.append(f"module {b}(input wire sys_clk, input wire [6:0] address, output wire [31:0] data);")
    lines.append("endmodule")
open("/root/top-smoke/bank_blackbox.v","w").write("\n".join(lines)+"\n")
print(f"BLACKBOX_MODULES={len(banks)}")
