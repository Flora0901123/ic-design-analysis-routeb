import re
for label, path in [
    ("pre35", "pre-magic-ant-35-archive-20261213/native-gds-antenna-20261125/magic.log"),
    ("pre16", "pre-magic-ant-16-m20-archive-20261213/native-gds-antenna-20261125/magic.log"),
    ("curr",  "native-gds-antenna-20261125/magic.log"),
]:
    txt = open(path, errors="replace").read()
    cells = re.findall(r"Cell: (\S+)", txt)
    masters = {}
    for c in cells:
        m = re.sub(r"_\d+$", "", c)
        masters[m] = masters.get(m, 0) + 1
    ratios = [float(x) for x in re.findall(r"Effective antenna ratio ([\d.]+)", txt)]
    fb = re.findall(r"ROUTEB_NATIVE_ANTENNA_FEEDBACK (\d+)", txt)
    print(f"{label:6s}: viols={len(ratios):2d} fb={fb} masters={masters} ratio_range=({min(ratios) if ratios else 0:.1f}..{max(ratios) if ratios else 0:.1f})")
    print("  cells:", cells[:12])
