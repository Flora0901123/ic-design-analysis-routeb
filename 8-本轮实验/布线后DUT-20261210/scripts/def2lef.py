#!/usr/bin/env python3
"""
从 OpenROAD 输出的 DEF 生成 abstract LEF（宏视图）。

对齐教师格式（已核实 rom-bank-00/abstract/*.lef.gz）：
  VERSION 5.8 / CLASS BLOCK / SIZE 300 BY 300 / 每个 PIN 的 met2 RECT

DEF PINS 段形如：
  - address[0] + NET address[0] + DIRECTION INPUT + USE SIGNAL
    + LAYER met2 ( -70 -210 ) ( 70 210 ) + PLACED ( 68400 0 ) N ;
"""
import re
import sys

MACRO_TMPL = """VERSION 5.8 ;
BUSBITCHARS "[]" ;
DIVIDERCHAR "/" ;
UNITS
    DATABASE MICRONS {dcm} ;
END UNITS

MACRO {macro}
  FOREIGN {macro} 0 0 ;
  CLASS BLOCK ;
  SIZE {w} BY {h} ;
{pins}END {macro}

END LIBRARY
"""

PIN_TMPL = """  PIN {pin}
    DIRECTION {direction} ;
    USE SIGNAL ;
    PORT
      LAYER {layer} ;
        RECT  {x1} {y1} {x2} {y2} ;
    END
  END {pin}
"""


def main(def_path, lef_path, macro_name):
    with open(def_path, "r", errors="surrogateescape") as f:
        lines = f.readlines()

    # UNITS
    dcm = 1000
    for ln in lines:
        m = re.match(r"\s*UNITS DISTANCE MICRONS (\d+)\s*;", ln)
        if m:
            dcm = int(m.group(1))
            break

    # DIEAREA
    w = h = 0
    for ln in lines:
        m = re.search(r"DIEAREA\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)", ln)
        if m:
            x1, y1, x2, y2 = map(int, m.groups())
            w = (x2 - x1) / dcm
            h = (y2 - y1) / dcm
            break
    if not w:
        print("ERROR: DIEAREA not found", file=sys.stderr)
        return 1

    # PINS
    pins = []
    i = 0
    n = len(lines)
    in_pins = False
    while i < n:
        ln = lines[i]
        if re.match(r"\s*PINS\s+\d+\s*;", ln):
            in_pins = True
            i += 1
            continue
        if in_pins and re.match(r"\s*END PINS", ln):
            break
        if in_pins:
            m = re.match(r"\s*-\s+(\S+)\s+\+\s+NET\s+\S+\s+\+\s+DIRECTION\s+(\w+)\s+\+\s+USE\s+(\w+)", ln)
            if m:
                pin, direction, _use = m.group(1), m.group(2), m.group(3)
                # 收集后续行直到 ';'
                buf = ln
                j = i
                while ";" not in buf and j + 1 < n:
                    j += 1
                    buf += " " + lines[j]
                lm = re.search(r"\+\s+LAYER\s+(\w+)\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)", buf)
                pm = re.search(r"\+\s+PLACED\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)", buf)
                if lm and pm:
                    layer = lm.group(1)
                    rx1, ry1, rx2, ry2 = map(int, lm.groups()[1:])
                    px, py = int(pm.group(1)), int(pm.group(2))
                    # DEF 的 LAYER 矩形是相对 PLACED 点
                    ax1 = (px + rx1) / dcm
                    ay1 = (py + ry1) / dcm
                    ax2 = (px + rx2) / dcm
                    ay2 = (py + ry2) / dcm
                    pins.append(PIN_TMPL.format(
                        pin=pin, direction=direction, layer=layer,
                        x1=f"{ax1:.3f}", y1=f"{ay1:.3f}",
                        x2=f"{ax2:.3f}", y2=f"{ay2:.3f}"))
                i = j
        i += 1

    if not pins:
        print("ERROR: no pins extracted", file=sys.stderr)
        return 1

    out = MACRO_TMPL.format(dcm=dcm, macro=macro_name,
                            w=f"{w:.3f}", h=f"{h:.3f}", pins="".join(pins))
    with open(lef_path, "w") as f:
        f.write(out)
    print(f"LEF_OK macro={macro_name} size={w:.1f}x{h:.1f} pins={len(pins)}")
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 4:
        print("usage: def2lef.py <bank.def> <bank.lef> <macro_name>", file=sys.stderr)
        sys.exit(2)
    sys.exit(main(sys.argv[1], sys.argv[2], sys.argv[3]))
