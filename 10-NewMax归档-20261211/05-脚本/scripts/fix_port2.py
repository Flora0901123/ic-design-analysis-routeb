import re, sys
src, dst = sys.argv[1], sys.argv[2]
lines = open(src, errors="surrogateescape").read().splitlines(keepends=True)
pdecl = [ln for ln in lines if re.match(r"^  (input|output|inout)\b", ln)]
rest = [ln for ln in lines if not re.match(r"^  (input|output|inout)\b", ln)]
out = []
inserted = False
for ln in rest:
    out.append(ln)
    if not inserted:
        # module 声明结束：该行含 ");"
        if re.match(r"^module\b", ln) and ln.rstrip().endswith(");"):
            out.extend(pdecl); inserted = True
        elif re.search(r"\);\s*$", ln) and any(re.match(r"^module\b", x) for x in out[-6:]):
            out.extend(pdecl); inserted = True
if not inserted:
    # 退化：插在第一个 reg/wire 前
    out = []
    for ln in rest:
        if not inserted and re.match(r"^  (reg|wire)\b", ln):
            out.extend(pdecl); inserted = True
        out.append(ln)
open(dst, "w").write("".join(out))
print(f"PORTDECLS={len(pdecl)} inserted={inserted}")
