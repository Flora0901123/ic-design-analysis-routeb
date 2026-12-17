#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""把门级网表中烧死的存储器初始化改成 $readmemh，使其可用 .init 文件换输入。

背景：yosys simplemap 把 ROM/SDRAM 的 readmemh 展开成逐条 initial 赋值，
导致网表内容被冻结在综合时那一份。1000 条题目需要换 SDRAM 内容，
因此必须恢复成运行时可加载的形式。

只改写目标数组（mem_1..4, rom），其余 initial 块（storage 等）原样保留。
"""
import re
import sys
from pathlib import Path

TARGETS = {
    "mem_1": "sim_mem_1.init",
    "mem_2": "sim_mem_2.init",
    "mem_3": "sim_mem_3.init",
    "mem_4": "sim_mem_4.init",
    "rom": "sim_rom.init",
}

ASSIGN_RE = re.compile(r"^\s*(\w+)\[(\d+)\]\s*=\s*(\d+'h[0-9a-fA-F]+|\d+'d\d+|\d+);\s*$")


def main():
    src = Path(sys.argv[1])
    dst = Path(sys.argv[2])
    lines = src.read_text(encoding="utf-8", errors="replace").splitlines(keepends=True)

    out = []
    i = 0
    replaced = {}
    while i < len(lines):
        line = lines[i]
        if line.strip() == "initial begin":
            # 扫描到匹配的 end
            j = i + 1
            body = []
            while j < len(lines) and lines[j].strip() != "end":
                body.append(lines[j])
                j += 1
            # 检查 body 是否全是对同一数组的索引赋值
            names = set()
            ok = True
            for bl in body:
                m = ASSIGN_RE.match(bl)
                if not m:
                    ok = False
                    break
                names.add(m.group(1))
            if ok and len(names) == 1:
                name = names.pop()
                if name in TARGETS:
                    initfile = TARGETS[name]
                    # 保留缩进
                    indent = "  "
                    if body:
                        indent = body[0][: len(body[0]) - len(body[0].lstrip())]
                    out.append(f"{indent}initial $readmemh(\"{initfile}\", {name});\n")
                    replaced[name] = len(body)
                    i = j + 1  # 跳过 end
                    continue
            # 不替换，原样输出
            out.append(line)
            i += 1
            continue
        out.append(line)
        i += 1

    dst.write_text("".join(out), encoding="utf-8")
    print("REPLACED:", replaced)
    print(f"IN_LINES={len(lines)} OUT_LINES={len(out)}")
    print(f"OUT_BYTES={dst.stat().st_size}")


if __name__ == "__main__":
    main()
