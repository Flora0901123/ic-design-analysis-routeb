#!/usr/bin/env python3
"""
把 DUT 网表里 `reg x = <val>;` 的声明初值拆成独立 initial 块，
以便 OpenROAD 的 read_verilog（Verilog-2005 解析器）接受。
语义保持不变（初值仍然生效）。
"""
import re, sys

def main(src, dst):
    lines = open(src, errors="surrogateescape").read().splitlines(keepends=True)
    out = []
    inits = []
    pat = re.compile(r"^(\s*)reg\s+(\[[^\]]+\]\s+)?(\w+)\s*=\s*([^;]+);\s*$")
    n = 0
    for ln in lines:
        m = pat.match(ln)
        if m:
            indent, rng, name, val = m.groups()
            rng = rng or ""
            out.append(f"{indent}reg {rng}{name};\n")
            inits.append(f"    initial {name} = {val};\n")
            n += 1
        else:
            out.append(ln)
    # 在 endmodule 前插入 initial 块
    res = []
    inserted = False
    for ln in out:
        if re.match(r"\s*endmodule", ln) and not inserted:
            res.extend(inits)
            inserted = True
        res.append(ln)
    open(dst, "w").write("".join(res))
    print(f"CONVERTED regs={n} inits={len(inits)} out_lines={len(res)}")

if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: sv_to_v2005.py <in.v> <out.v>", file=sys.stderr); sys.exit(2)
    main(sys.argv[1], sys.argv[2])
