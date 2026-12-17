#!/usr/bin/env python3
"""
从 OpenROAD 输出的 DEF 生成 abstract LEF（宏视图，含电源 pin）。

对齐教师格式（已核实 rom-bank-00/abstract/*.lef.gz）：
  VERSION 5.8 / CLASS BLOCK / SIZE 300 BY 300
  signal PIN: met2 RECT
  VDD PIN: DIRECTION INOUT / USE POWER / met4 stripe RECT
  VSS PIN: DIRECTION INOUT / USE GROUND / met4 stripe RECT

电源 pin 从 DEF 的 SPECIALNETS 段提取（pdngen 实际生成的 stripe 位置）。
"""
import re
import sys

HDR = """VERSION 5.8 ;
BUSBITCHARS "[]" ;
DIVIDERCHAR "/" ;
UNITS
    DATABASE MICRONS {dcm} ;
END UNITS

MACRO {macro}
  FOREIGN {macro} 0 0 ;
  CLASS BLOCK ;
  SIZE {w} BY {h} ;
"""

PIN_TMPL = """  PIN {pin}
    DIRECTION {direction} ;
    USE {use} ;
    PORT
      LAYER {layer} ;
{rects}    END
  END {pin}
"""


def parse_specialnets(lines, dcm):
    """从 SPECIALNETS 提取 VDD/VSS 的 met4 STRIPE。
    返回 {net_name: (use, layer, [(x1,y1,x2,y2), ...])}，坐标已换算为 micron。"""
    res = {}
    i = 0
    n = len(lines)
    in_sp = False
    cur = None
    while i < n:
        ln = lines[i]
        if re.match(r"\s*SPECIALNETS\b", ln):
            in_sp = True
            i += 1
            continue
        if in_sp and re.match(r"\s*END SPECIALNETS", ln):
            break
        if in_sp:
            m = re.match(r"\s*-\s+(\S+).*\+\s+USE\s+(POWER|GROUND)", ln)
            if m:
                cur = m.group(1)
                res[cur] = {"use": m.group(2), "layer": None, "rects": []}
                # 同一行可能带 ROUTED
                buf = ln
                j = i
                while j + 1 < n and not re.match(r"\s*-\s+\S+.*\+ USE", lines[j + 1]):
                    j += 1
                    buf += " " + lines[j]
                    if re.match(r"\s*END SPECIALNETS", lines[j]):
                        break
                for sm in re.finditer(
                    r"met(\d+)\s+(\d+)\s*\+\s*SHAPE\s+STRIPE\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)",
                    buf):
                    layer = f"met{sm.group(1)}"
                    w = int(sm.group(2)) / dcm
                    x1, y1, x2, y2 = (int(sm.group(k)) / dcm for k in (3, 4, 5, 6))
                    if abs(y2 - y1) > abs(x2 - x1):
                        # 竖条：x 是中心
                        rect = (x1 - w / 2, y1, x1 + w / 2, y2)
                    else:
                        rect = (x1, y1 - w / 2, x2, y1 + w / 2)
                    res[cur]["layer"] = layer
                    res[cur]["rects"].append(rect)
                i = j
        i += 1
    return res


def main(def_path, lef_path, macro_name):
    with open(def_path, "r", errors="surrogateescape") as f:
        lines = f.readlines()

    dcm = 1000
    for ln in lines:
        m = re.match(r"\s*UNITS DISTANCE MICRONS (\d+)\s*;", ln)
        if m:
            dcm = int(m.group(1))
            break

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

    # signal pins
    pins = []
    in_pins = False
    i = 0
    n = len(lines)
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
                pin, direction, _u = m.group(1), m.group(2), m.group(3)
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
                    pins.append((pin, direction, layer,
                                 (px + rx1) / dcm, (py + ry1) / dcm,
                                 (px + rx2) / dcm, (py + ry2) / dcm))
                i = j
        i += 1

    out = [HDR.format(dcm=dcm, macro=macro_name, w=f"{w:.3f}", h=f"{h:.3f}")]

    for pin, direction, layer, x1, y1, x2, y2 in pins:
        rects = f"        RECT  {x1:.3f} {y1:.3f} {x2:.3f} {y2:.3f} ;\n"
        out.append(PIN_TMPL.format(pin=pin, direction=direction, use="SIGNAL",
                                   layer=layer, rects=rects))

    # power pins：优先从 SPECIALNETS 解析；若 DEF 未展开 stripe（本机 write_def 行为），
    # 则按已知 pdngen 参数（met4 width 1.6 / pitch 22.0 / offset 22.0）重建。
    sp = parse_specialnets(lines, dcm)
    if not sp:
        STRIPE_W = 1.6
        PITCH = 22.0
        OFFSET = 22.0
        Y0 = 10.88
        Y1 = h - 11.68  # core 顶
        vdd, vss = [], []
        x = OFFSET
        k = 0
        while x < w - 5.0:
            rect = (x - STRIPE_W / 2, Y0, x + STRIPE_W / 2, Y1)
            (vdd if k % 2 == 0 else vss).append(rect)
            x += PITCH
            k += 1
        if vdd:
            sp = {"VDD": {"use": "POWER", "layer": "met4", "rects": vdd},
                  "VSS": {"use": "GROUND", "layer": "met4", "rects": vss}}
            print(f"POWER_PINS_REBUILT vdd={len(vdd)} vss={len(vss)} (met4 p{PITCH} w{STRIPE_W})")

    for net, info in sp.items():
        if not info["rects"]:
            continue
        rects = "".join(
            f"        RECT  {a:.3f} {b:.3f} {c:.3f} {d_:.3f} ;\n"
            for a, b, c, d_ in info["rects"])
        out.append(PIN_TMPL.format(pin=net, direction="INOUT", use=info["use"],
                                   layer=info["layer"], rects=rects))

    out.append(f"\nEND {macro_name}\n\nEND LIBRARY\n")

    with open(lef_path, "w") as f:
        f.write("".join(out))
    print(f"LEF_OK macro={macro_name} size={w:.1f}x{h:.1f} "
          f"signal_pins={len(pins)} power_pins={len(sp)}")
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 4:
        print("usage: def2lef.py <bank.def> <bank.lef> <macro_name>", file=sys.stderr)
        sys.exit(2)
    sys.exit(main(sys.argv[1], sys.argv[2], sys.argv[3]))
