from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-standard-cell-memory-8x128-physical-v10-20261125'
for p in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=p.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/repair_sc8_antenna_jumpers_20261125.py') for a in args):
  pid=int(p.parent.name);kids=(p.parent/'task'/str(pid)/'children').read_text().split();os.kill(pid,signal.SIGTERM)
  for kid in kids:
   f=Path('/proc')/kid
   if f.exists() and f.joinpath('cwd').resolve()==C:os.kill(int(kid),signal.SIGTERM)
(C/'superseded.json').write_text(json.dumps({'status':'MISSING_EXPLICIT_DIODE_ARGUMENT_REPAIR_DID_NOT_RUN','reason':'Locked tool warns no CORE ANTENNACELL found even with jumper_only when no explicit diode master supplied; reroute logs retained','epoch':time.time()},indent=2))
s=(A/'repair_sc8_antenna_jumpers_20261125.py').read_text().replace('8x128-physical-v10-20261125','8x128-physical-v11-20261125');s=s.replace('global_route -guide_file route.guide -congestion_iterations 50 -verbose\nrepair_antennas -jumper_only -iterations 5','read_guides {C}/route.guide\nrepair_antennas sky130_fd_sc_hd__diode_2 -jumper_only -iterations 1\nwrite_guides route.guide');s=s.replace('repair_antennas -jumper_only\n','repair_antennas sky130_fd_sc_hd__diode_2 -jumper_only\n');(A/'repair_sc8_antenna_jumpers_v11_20261125.py').write_text(s)
