from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';C=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v11-20261125'
for p in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=p.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/repair_sc8_antenna_jumpers_v11_20261125.py') for a in args):
  pid=int(p.parent.name);kids=(p.parent/'task'/str(pid)/'children').read_text().split();os.kill(pid,signal.SIGTERM)
  for kid in kids:
   f=Path('/proc')/kid
   if f.exists() and f.joinpath('cwd').resolve()==C:os.kill(int(kid),signal.SIGTERM)
(C/'superseded.json').write_text(json.dumps({'status':'POST_DETAILED_JUMPER_ONLY_NOT_APPLICABLE','reason':'OpenROAD jumpers are applied only when affected nets do not have detailed routes; switch to supported explicit diode repair after detailed routing','source':'https://github.com/The-OpenROAD-Project/OpenROAD/blob/master/src/grt/src/GlobalRouter.cpp','epoch':time.time()},indent=2))
s=(A/'repair_sc8_antenna_jumpers_v11_20261125.py').read_text().replace('8x128-physical-v11-20261125','8x128-physical-v12-20261125').replace('-jumper_only','-diode_only');(A/'repair_sc8_antenna_diodes_v12_20261125.py').write_text(s)
