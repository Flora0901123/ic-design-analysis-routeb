from pathlib import Path
import json,subprocess,hashlib,sys,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-used-port-memory-sequential-equivalence-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join()
for shape,w,a in [('32x256',32,8),('8x1024',8,10)]:
 C=E/'GPU-used-port-memory-probes-20261125'/shape;D=O/shape;D.mkdir();full=E/'GPU-standard-cell-memory-onehot-probes-20261125'/shape/'memory.v';gold=full.read_text()+f'''\nmodule gold(input clk0,csb0,input [{a-1}:0] addr0,input [{w-1}:0] din0,input clk1,csb1,input [{a-1}:0] addr1,output [{w-1}:0] dout1);
routeb_sc_memory_{shape} dut(.clk0(clk0),.csb0(csb0),.web0(1'b0),.wmask0({w//8}'h{(1<<(w//8))-1:x}),.addr0(addr0),.din0(din0),.dout0(),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule\n''';(D/'gold.v').write_text(gold)
 script=f'''read_verilog gold.v
prep -top gold -flatten
memory_map
opt
rename gold gold_flat
design -stash gold
read_verilog {C/'memory.v'}
prep -top routeb_sc_gpu_memory_{shape} -flatten
memory_map
opt
rename routeb_sc_gpu_memory_{shape} gate_flat
design -stash gate
design -copy-from gold -as gold gold_flat
design -copy-from gate -as gate gate_flat
equiv_make gold gate equiv
hierarchy -top equiv
equiv_struct
equiv_simple -seq 4
equiv_induct -seq 4
equiv_status -assert
''';(D/'prove.ys').write_text(script);state={'status':'RUNNING','full_gpu_signoff':False,'scope':'Used port0 write-only and all masks enabled; raw RTL sequential equivalence only, no physical or timing assertion'};(D/'status.json').write_text(json.dumps(state))
 try:
  with (D/'yosys.log').open('xb') as f:p=subprocess.run([shutil.which('yosys'),'-s','prove.ys'],cwd=D,stdout=f,stderr=subprocess.STDOUT,timeout=600)
  raw=(D/'yosys.log').read_text();assert p.returncode==0 and 'Equivalence successfully proven!' in raw
  state['status']='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'
 except Exception as e:state.update(status='NOT_PROVEN',error=repr(e))
 state['source_sha256']={str(p.relative_to(R)):hashlib.sha256(p.read_bytes()).hexdigest() for p in [full,C/'memory.v',D/'gold.v',D/'prove.ys',D/'yosys.log']};(D/'status.json').write_text(json.dumps(state,indent=2));print(shape,state['status'],flush=True)
