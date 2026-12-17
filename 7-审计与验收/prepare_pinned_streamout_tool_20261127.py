from pathlib import Path
import sys,subprocess,json,hashlib,urllib.request,time
R=Path(__file__).resolve().parents[1];D=R/'9-GPU复现/downloads/klayout-0.30.14';D.mkdir(exist_ok=True);T=R/'9-GPU复现/tools/klayout-python-0.30.14';O=R/'8-本轮实验/GPU-streamout-tool-inputs-20261127';O.mkdir(exist_ok=False)
def fetch(url):
 with urllib.request.urlopen(urllib.request.Request(url,headers={'User-Agent':'RouteB-reproducible-tool-inputs'}),timeout=45) as f:return f.read()
meta=json.loads(fetch('https://pypi.org/pypi/klayout/0.30.14/json'));wheel=next(x for x in meta['urls'] if '-cp312-cp312-manylinux' in x['filename'] and 'x86_64' in x['filename']);p=D/wheel['filename']
if not p.exists():p.write_bytes(fetch(wheel['url']))
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(p)==wheel['digests']['sha256'];print('WHEEL_HASH_VERIFIED '+p.name,flush=True)
if not T.exists():subprocess.run([sys.executable,'-m','pip','install','--no-deps','--target',str(T),str(p)],check=True)
sys.path.insert(0,str(T));import klayout.db as kdb;assert kdb.__version__=='0.30.14';print('KLAYOUT_PYTHON_IMPORT_PASS',flush=True)
commit='f5504444e08f756336ed39935baafaaa98d45374';base=f'https://raw.githubusercontent.com/The-OpenROAD-Project/OpenROAD-flow-scripts/{commit}/';files={}
for rel in ['flow/util/def2stream.py','flow/platforms/sky130hd/config.mk']:
 p=O/Path(rel).name;p.write_bytes(fetch(base+rel));files[rel]={'path':str(p.relative_to(R)),'sha256':sha(p),'url':base+rel}
listing=json.loads(fetch(f'https://api.github.com/repos/The-OpenROAD-Project/OpenROAD-flow-scripts/contents/flow/platforms/sky130hd/klayout?ref={commit}'))
for row in listing:
 if row['type']=='file':
  p=O/row['name'];p.write_bytes(fetch(row['download_url']));files[row['path']]={'path':str(p.relative_to(R)),'sha256':sha(p),'url':row['download_url']}
receipt={'status':'PINNED_STREAMOUT_TOOL_INPUTS_DOWNLOADED_NOT_QUALIFIED','package_version':kdb.__version__,'wheel_sha256':sha(D/wheel['filename']),'wheel_url':wheel['url'],'orfs_commit':commit,'files':files,'full_gpu_signoff':False,'scope':'Tool inputs only; streamout geometry/ports and native DRC/LVS require independent validation before use'};(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt),flush=True)
