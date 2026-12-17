#!/usr/bin/env python3
"""把 yosys 输出里滞后的 input/output 声明移到 module 声明之后。
   OpenROAD read_verilog 要求端口方向在模块体前部。"""
import re, sys

def main(src, dst):
    lines = open(src, errors="surrogateescape").read().splitlines(keepends=True)
    portdecls = []
    rest = []
    for ln in lines:
        if re.match(r"^  (input|output|inout)\b", ln):
            portdecls.append(ln); continue
        rest.append(ln)
    # 找到 module 声明的结束行（含 ");"）
    out = []
    inserted = False
    for ln in rest:
        out.append(ln)
        if not inserted and re.match(r"^module\b", ln):
            # 可能是单行或多行，检查是否已以 ); 结束
            pass
        if not inserted and re.match(r"^\);\s*$", ln) and any(re.match(r"^module\b", x) for x in out[-40:]):
            out.extend(portdecls)
            inserted = True
    if not inserted:
        # 退化：插到第一个 endmodule 前
        out = []
        for ln in rest:
            if re.match(r"\s*endmodule", ln):
                out.extend(portdecls)
            out.append(ln)
    open(dst, "w").write("".join(out))
    print(f"PORTDECLS={len(portdecls)} MOVED")

if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: fix_port_order.py <in.v> <out.v>", file=sys.stderr); sys.exit(2)
    main(sys.argv[1], sys.argv[2])
