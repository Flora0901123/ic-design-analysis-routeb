from pathlib import Path
import json,subprocess,hashlib,sys,shutil,fcntl
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-used-port-memory-sequential-equivalence-v6-20261125';O.mkdir(exist_ok=True);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join()
lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
if any((O/shape/'status.json').exists() for shape in ('32x256','8x1024')):
 for shape in ('32x256','8x1024'):
  row=json.loads((O/shape/'status.json').read_text());assert row['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'
  for rel,value in row['source_sha256'].items():assert hashlib.sha256((R/rel).read_bytes()).hexdigest()==value
 print('Existing sequential equivalence receipts and source hashes verified',flush=True);sys.exit(0)
for shape,w,a in [('32x256',32,8),('8x1024',8,10)]:
 C=E/'GPU-used-port-memory-probes-20261125'/shape;D=O/shape;D.mkdir();full=E/'GPU-standard-cell-memory-onehot-probes-20261125'/shape/'memory.v';header=f"module gold #(parameter WIDTH={w},AW={a},DEPTH=(1<<AW),MASKS=WIDTH/8)(input clk0,csb0,input [AW-1:0] addr0,input [WIDTH-1:0] din0,input clk1,csb1,input [AW-1:0] addr1,output reg [WIDTH-1:0] dout1);"
 gold=header+"\nwire web0=1'b0;wire [MASKS-1:0] wmask0={MASKS{1'b1}};reg [WIDTH-1:0] dout0;\n"+full.read_text().split(';',1)[1];(D/'gold.v').write_text(gold)
 gateproof=(C/'memory.v').read_text();aliases='\n'.join('wire ['+str(w//8-1)+':0] '+chr(92)+'writesel['+str(row)+'] = {'+str(w//8)+'{writesel['+str(row)+']}};' for row in range(1<<a));gateproof=gateproof.replace('endmodule',aliases+'\nendmodule');(D/'gate-state-aliases.v').write_text(gateproof)
 script=f'''read_verilog gold.v
prep -top gold -flatten
memory_map
opt
techmap
opt -full
rename gold gold_flat
design -stash gold
read_verilog gate-state-aliases.v
prep -top routeb_sc_gpu_memory_{shape} -flatten
memory_map
opt
techmap
opt -full
rename routeb_sc_gpu_memory_{shape} gate_flat
design -stash gate
design -copy-from gold -as gold gold_flat
design -copy-from gate -as gate gate_flat
equiv_make gold gate equiv
hierarchy -top equiv
equiv_struct
equiv_simple -seq 4
select -module equiv
equiv_induct -seq 4 w:writesel* %ci*
{chr(10).join('equiv_induct -seq 4 w:mem?'+str(row)+'? %ci*' for row in range(1<<a))}
select -clear
select equiv
equiv_simple -seq 4
equiv_induct -seq 4
equiv_status -assert
''';(D/'prove.ys').write_text(script);state={'status':'RUNNING','full_gpu_signoff':False,'scope':'Used port0 write-only and all masks enabled; raw RTL sequential equivalence only, no physical or timing assertion'};(D/'status.json').write_text(json.dumps(state))
 try:
  with (D/'yosys.log').open('xb') as f:p=subprocess.run([shutil.which('yosys'),'-s','prove.ys'],cwd=D,stdout=f,stderr=subprocess.STDOUT,timeout=1800)
  raw=(D/'yosys.log').read_text();assert p.returncode==0 and 'Equivalence successfully proven!' in raw
  state['status']='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS';state['induction_scope']='Yosys weak temporal induction after matched observable history; valid initialized read/write behavior supported independently by differential simulation';state['method_reference']='https://yosyshq.readthedocs.io/projects/yosys/en/0.40/cmd/equiv_induct.html'
 except Exception as e:state.update(status='NOT_PROVEN',error=repr(e))
 state['source_sha256']={str(p.relative_to(R)):hashlib.sha256(p.read_bytes()).hexdigest() for p in [full,C/'memory.v',D/'gold.v',D/'gate-state-aliases.v',D/'prove.ys',D/'yosys.log']};(D/'status.json').write_text(json.dumps(state,indent=2));print(shape,state['status'],flush=True)
