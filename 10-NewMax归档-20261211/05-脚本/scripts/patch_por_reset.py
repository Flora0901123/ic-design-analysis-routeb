#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""修复门级网表丢失的上电复位脉冲。

问题：RTL 里 `reg int_rst = 1'd1; always @(posedge por_clk) int_rst <= 1'd0;`
是一个「初值 1、第一拍后归零」的上电复位脉冲。综合成 dfxtp_1(D=0) 后，
Verilator 的初始 Q 是 0，复位脉冲消失 → CPU 永不复位 → BIOS 不启动。

修复：删掉该触发器实例，把 int_rst 改成带初值 1 的 reg，并在第一拍归零。
"""
import re
import sys
from pathlib import Path

SIG = "build_soc_coursesimsoc_int_rst"


def main():
    src = Path(sys.argv[1])
    dst = Path(sys.argv[2])
    text = src.read_text(encoding="utf-8", errors="replace")
    lines = text.splitlines()

    out = []
    i = 0
    removed_instance = False
    while i < len(lines):
        line = lines[i]
        # 删除驱动 int_rst 的触发器实例
        if line.strip().startswith("sky130_fd_sc_hd__dfxtp_1") and i + 3 < len(lines):
            inst_block = "\n".join(lines[i:i + 5])
            if f".Q({SIG})" in inst_block:
                # 跳到该实例的结束 ");"
                j = i
                while j < len(lines) and ");" not in lines[j]:
                    j += 1
                i = j + 1
                removed_instance = True
                continue
        out.append(line)
        i += 1

    text = "\n".join(out)

    # 把 int_rst 的 wire 声明替换成 reg + 复位发生器
    old_decl = f"  wire {SIG};"
    new_decl = (
        f"  reg {SIG} = 1'b1;  /* POR pulse restored: 1 -> 0 on first edge */\n"
        f"  always @(posedge sys_clk) {SIG} <= 1'b0;"
    )
    if old_decl in text:
        text = text.replace(old_decl, new_decl)
        decl_fixed = True
    else:
        decl_fixed = False

    dst.write_text(text + ("\n" if not text.endswith("\n") else ""), encoding="utf-8")
    print(f"removed_instance={removed_instance} decl_fixed={decl_fixed}")
    print(f"OUT_LINES={len(text.splitlines())}")
    print(f"OUT_BYTES={dst.stat().st_size}")


if __name__ == "__main__":
    main()
