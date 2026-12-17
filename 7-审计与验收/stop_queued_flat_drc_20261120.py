from pathlib import Path
import os,signal,json
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));target=R/'7-审计与验收/check_sram_flat_native_gds_drc_20261120.py';O=R/'8-本轮实验/SRAM-flat-native-GDS-DRC-20261120';assert not (O/'new8').exists(),'already executing';found=[]
for p in Path('/proc').glob('[0-9]*'):
 try:
  args=(p/'cmdline').read_bytes().split(b'\0')
  if len(args)>1 and args[1].decode()==str(target):os.kill(int(p.name),signal.SIGTERM);found.append(int(p.name))
 except (FileNotFoundError,ProcessLookupError,PermissionError):pass
(O/'status.json').write_text(json.dumps({'status':'QUEUED_ATTEMPT_CANCELLED_BEFORE_DRC','reason':'Expected flatten command was absent after text substitution; corrected isolated v2 script will run after compilation','stopped_pids':found,'physical_signoff':False},indent=2));print(found)