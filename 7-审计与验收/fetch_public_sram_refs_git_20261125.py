from pathlib import Path
import subprocess,json,hashlib,shutil
R=Path('D:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付');E=R/'8-本轮实验';commit=json.loads((E/'GPU公开SRAM视图-20261111/download.json').read_text(encoding='utf-8'))['commit'];O=E/'GPU-public-sram-lvs-reference-20261125';O.mkdir(exist_ok=True);repo=R/'9-GPU复现/downloads/public-sram-reference-git-20261125';git=shutil.which('git');assert git
with (O/'git-fetch.log').open('xb') as log:
 for cmd in ([git,'clone','--filter=blob:none','--no-checkout','--depth','1','https://github.com/VLSIDA/sky130_sram_macros.git',str(repo)],[git,'-C',str(repo),'fetch','--depth','1','origin',commit]):subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT,check=True,timeout=300)
paths=subprocess.check_output([git,'-C',str(repo),'ls-tree','-r','--name-only',commit],text=True).splitlines();wanted=[p for p in paths if any(p.startswith('sky130_sram_1kbyte_1rw1r_'+s+'_8/') for s in ('32x256','8x1024')) and p.lower().endswith(('.sp','.spice','.cdl'))];rows=[]
for path in wanted:
 data=subprocess.check_output([git,'-C',str(repo),'show',commit+':'+path],timeout=300);dest=O/path;dest.parent.mkdir(parents=True,exist_ok=True);dest.write_bytes(data);rows.append({'path':path,'sha256':hashlib.sha256(data).hexdigest(),'bytes':len(data)})
state={'status':'PINNED_REFERENCE_FILES_FETCHED' if rows else 'NO_REFERENCE_NETLIST_IN_PINNED_TREE','commit':commit,'method':'git object transport after GitHub API rate limit','records':rows};(O/'source.json').write_text(json.dumps(state,indent=2),encoding='utf-8');print(json.dumps(state))