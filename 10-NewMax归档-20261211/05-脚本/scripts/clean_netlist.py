#!/usr/bin/env python3
"""把 yosys 转换后的网表清理成 OpenROAD read_verilog 可接受的形式：
   - 删除含 \$auto\$ 内部变量的行
   - 删除以 reg \$ 开头的转义标识符声明
   - 把余下 `reg x = v;` 的初值拆成 initial
   - 端口列表按行重排（避免超长行）
"""
import re, sys

def main(src, dst):
    lines = open(src, errors="surrogateescape").read().splitlines(keepends=True)
    out = []
    inits = []
    dropped = 0
    for ln in lines:
        if "\$auto$" in ln:
            dropped += 1; continue
        if re.match(r"\s*reg\s+\\$", ln):
            dropped += 1; continue
        m = re.match(r"^(\s*)reg\s+(\[[^\]]+\]\s+)?(\w+)\s*=\s*([^;]+);\s*$", ln)
        if m:
            ind, rng, name, val = m.groups()
            out.append(f"{ind}reg {rng or ''}{name};\n")
            inits.append(f"  initial {name} = {val};\n")
            continue
        out.append(ln)
    # 端口列表重排：把 module xxx(...); 中的逗号后换行
    res = []
    for ln in out:
        m = re.match(r"^(module\s+\w+\s*\()(.*)$", ln.rstrip("\n"), re.S)
        if m and len(ln) > 200 and ln.rstrip().endswith(");"):
            head, rest = m.group(1), m.group(2)
            # rest 以 ...);  结尾
            body = rest[:-2]
            ports = [p.strip() for p in body.replace("\n", " ").split(",") if p.strip()]
            res.append(head + "\n")
            for i, p in enumerate(ports):
                sep = "," if i < len(ports) - 1 else ""
                res.append(f"  {p}{sep}\n")
            res.append(");\n")
            continue
        res.append(ln)
    # 插入 initial
    final = []
    inserted = False
    for ln in res:
        if re.match(r"\s*endmodule", ln) and not inserted:
            final.extend(inits); inserted = True
        final.append(ln)
    open(dst, "w").write("".join(final))
    print(f"DROPPED={dropped} INITS={len(inits)} OUT_LINES={len(final)}")

if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: clean_netlist.py <in.v> <out.v>", file=sys.stderr); sys.exit(2)
    main(sys.argv[1], sys.argv[2])
