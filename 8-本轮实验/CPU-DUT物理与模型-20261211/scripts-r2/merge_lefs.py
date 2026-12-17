#!/usr/bin/env python3
import glob, os, re
L = "/root/pr128/lef/parent"
OUT = "/root/top-smoke/all_banks.lef"
HDR = """VERSION 5.8 ;
BUSBITCHARS "[]" ;
DIVIDERCHAR "/" ;
UNITS
    DATABASE MICRONS 2000 ;
END UNITS

"""
parts = []
names = []
for f in sorted(glob.glob(L + "/*.lef")):
    txt = open(f).read()
    m = re.search(r"(MACRO\s+\S+.*?\nEND\s+\S+)\s*\n", txt, re.S)
    if not m:
        print("SKIP_NO_MACRO", f); continue
    body = m.group(1)
    # macro name from first line
    nm = body.split()[1]
    names.append(nm)
    parts.append(body + "\n")
with open(OUT, "w") as fh:
    fh.write(HDR + "\n".join(parts) + "\nEND LIBRARY\n")
print("MERGED macros=%d size=%d" % (len(parts), os.path.getsize(OUT)))
print("UNIQUE=%d" % len(set(names)))
