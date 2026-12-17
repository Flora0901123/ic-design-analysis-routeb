from pathlib import Path
import os,sys,json,hashlib,shutil,subprocess,re,traceback,time
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';O=E/'GPU-expanded-macro-gate-power-method-v5-20261129';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';S=R/'student-mini-v1-cpu-gpu/sources';state={'status':'VERIFYING_FULLY_EXPANDED_MACRO_ACTIVITY_METHOD','pid':os.getpid(),'full_gpu_signoff':False}
def save():(O/'status.json').write_text(json.dumps(state,indent=2))
def run(cmd,tag,okay=(0,)):
 with (O/(tag+'.log')).open('xb') as log:p=subprocess.run(cmd,cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=900)
 assert p.returncode in okay,(tag,p.returncode);return p.returncode
try:
 save()
 for src,name in [(S/'scripts/student_mini_gatesim.py','compiler.py'),(S/'tools/gatesim/gatesim.cpp','engine.cpp')]:shutil.copy2(src,O/name)
 # Eliminate only proven physical PG terminal activity from the SAIF emission.
 # The STA reader otherwise repeatedly expands whole power nets for leaf PG names.
 import importlib.util
 spec=importlib.util.spec_from_file_location('original_gate_compiler',O/'compiler.py');compiler=importlib.util.module_from_spec(spec);sys.modules[spec.name]=compiler;spec.loader.exec_module(compiler)
 parsed=compiler.parse_netlist(C/'routed.v','routeb_sc_memory_8x128');lef=(C/'sky130.lef').read_text();pg={'VPWR','VGND','VPB','VNB'};verified={}
 for master,inst,pins in parsed.instances:
  named=set(pins)&pg
  if not named:continue
  if master not in verified:
   body=re.search(r'(?ms)^MACRO\s+'+re.escape(master)+r'\s*$(.*?)^END\s+'+re.escape(master)+r'\s*$',lef);assert body,master;verified[master]=[]
   for pin in named:
    pinbody=re.search(r'(?ms)^\s*PIN\s+'+re.escape(pin)+r'\s*$(.*?)^\s*END\s+'+re.escape(pin)+r'\s*$',body[1]);assert pinbody and re.search(r'\bUSE\s+(?:POWER|GROUND)\s*;',pinbody[1]),(master,pin)
    verified[master].append(pin)
  assert named<=set(verified[master]),(master,named)
 (O/'pg-activity-exclusion-proof.json').write_text(json.dumps({'status':'ALL_OMITTED_PINS_HAVE_OFFICIAL_LEF_POWER_GROUND_USE','official_lef_sha256':sha(C/'sky130.lef'),'per_master':verified,'scope':'SAIF emission only. Functional gate program and all signal pin activity unchanged; internal power tables untouched.'},indent=2))
 code=(O/'compiler.py').read_text();old="connected = [(p, lnet(bits[0])) for p, bits in pins.items() if bits]";assert old in code;code=code.replace(old,"connected = [(p, lnet(bits[0])) for p, bits in pins.items() if bits and p not in {'VPWR','VGND','VPB','VNB'}]")
 old="out.append(('I', inst, [(p, n) for p, n in pin_net.items()]))";assert old in code;code=code.replace(old,"out.append(('I', inst, [(p, n) for p, n in pin_net.items() if p not in {'VPWR','VGND','VPB','VNB'}]))");(O/'compiler-original.py').write_bytes((O/'compiler.py').read_bytes());(O/'compiler.py').write_text(code)
 wrapper='''module replay_macro_witness(clk_i,csb0,addr0,din0,csb1,addr1,dout1);
input clk_i; input csb0; input [6:0] addr0; input [7:0] din0; input csb1; input [6:0] addr1; output [7:0] dout1;
wire VDD,VSS; assign VDD=1'b1; assign VSS=1'b0;
routeb_sc_memory_8x128 u (.VDD(VDD),.VSS(VSS),.clk0(clk_i),.clk1(clk_i),.csb0(csb0),.addr0(addr0),.din0(din0),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule
''';(O/'wrapper.v').write_text(wrapper)
 tb=r'''`timescale 1ns/1ps
module tb;
reg clk=0;always #5 clk=~clk;
reg c0=1,c1=1;reg[6:0]a0=0,a1=0;reg[7:0]din=0;wire[7:0]out;
replay_macro_witness dut(clk,c0,a0,din,c1,a1,out);
integer f,cycle=0,i,seed=937;
initial begin
f=$fopen("port-trace.txt","w");
$fwrite(f,"L C clk_i 1\nL I csb0 1\nL I addr0 7\nL I din0 8\nL I csb1 1\nL I addr1 7\nL O dout1 8\n");
for(i=0;i<128;i=i+1)begin @(negedge clk);#1;c0=0;a0=i;din=i^8'h69;end
@(negedge clk);#1;c0=1;c1=0;
for(i=0;i<500;i=i+1)begin @(negedge clk);#1;a0=$random(seed);a1=$random(seed);if(a0==a1)a1=a1+1;din=$random(seed);c0=($random(seed)&3)==0;end
@(negedge clk);#4;$fwrite(f,"E %0d\n",cycle);$fclose(f);$finish;
end
always @(posedge clk)begin $fwrite(f,"I %0d %h\nO %0d %h\n",cycle,{c0,a0,din,c1,a1},cycle,out);cycle<=cycle+1;end
endmodule
''';(O/'tb.v').write_text(tb)
 pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';models=E/'GPU-standard-cell-memory-8x128-physical-v7-20261121/sky130-functional-compatible.v'
 run(['iverilog','-g2012','-DFUNCTIONAL','-DUSE_POWER_PINS','-DUNIT_DELAY=#0','-s','tb','-o','sim.vvp',str(pdk/'verilog/primitives.v'),str(models),str(C/'routed.v'),'wrapper.v','tb.v'],'iverilog');run(['vvp','sim.vvp'],'simulation')
 run(['g++','-O2','-std=c++17','engine.cpp','-o','gatesim'],'build-engine');run([sys.executable,'compiler.py','compile','--liberty',str(C/'sky130.lib'),'--netlist','wrapper.v','--top','replay_macro_witness','--module-netlist','routeb_sc_memory_8x128='+str(C/'routed.v'),'--out',str(O/'program')],'compile-program')
 summary=json.loads((O/'program/summary.json').read_text());assert summary['macros']==0 and summary['flops']>=1024 and summary['undriven_nets']==0,summary
 (O/'replay').mkdir();run([str(O/'gatesim'),str(O/'program/program.txt'),str(O/'program/saifmap.txt'),'port-trace.txt',str(O/'replay'),'--begin','140','--check-from','140','--mismatch-log','5'],'positive-replay')
 replay=json.loads((O/'replay/gatesim.json').read_text());state['replay']=replay;save()
 raw=(O/'port-trace.txt').read_text();lines=raw.splitlines();changed=False
 for i,line in enumerate(lines):
  if line.startswith('O 150 '):parts=line.split();assert not re.search('[xz]',parts[2],re.I);parts[2]=format(int(parts[2],16)^1,'02x');lines[i]=' '.join(parts);changed=True;break
 assert changed;(O/'trace-wrong-output.txt').write_text('\n'.join(lines)+'\n');(O/'negative').mkdir();code=run([str(O/'gatesim'),str(O/'program/program.txt'),str(O/'program/saifmap.txt'),'trace-wrong-output.txt',str(O/'negative'),'--begin','140','--check-from','140'],'negative-replay',(1,));assert code==1
 from build_sta_physical_only_support_20261128 import build_support
 support=build_support([C/'routed.v'],C/'sky130.lib',C/'sky130.lef',pdk/'cdl/sky130_fd_sc_hd.cdl',O/'physical-only-support.v');(O/'physical-only-support.json').write_text(json.dumps(support,indent=2))
 tool=json.loads((E/'OpenSTA工具搭建-20261110-v4/status.json').read_text());exe=R/tool['binary_relative'];assert sha(exe)==tool['binary_sha256']
 t=f'''read_liberty {C}/sky130.lib
read_verilog physical-only-support.v
read_verilog {C}/routed.v
read_verilog wrapper.v
link_design replay_macro_witness
create_clock -period 10 [get_ports clk_i]
set_propagated_clock [all_clocks]
read_spef -path u {C}/rcx-tt-timing/routed.spef
read_saif -scope TOP/replay_macro_witness replay/window.saif
report_activity_annotation
report_power -digits 6
puts ROUTEB_EXPANDED_MACRO_INTERNAL_POWER_COMPLETE
exit
''';(O/'power.tcl').write_text(t);run([str(exe),'-exit','-no_splash','power.tcl'],'power')
 power=(O/'power.log').read_text();assert 'ROUTEB_EXPANDED_MACRO_INTERNAL_POWER_COMPLETE' in power and not re.search(r'(?im)^Error:|Creating black box',power),power[-3000:];assert re.search(r'(?m)^unannotated\s+0\s*$',power),power[-3000:]
 state.update(status='EXPANDED_MACRO_GATE_REPLAY_AND_STANDARD_CELL_INTERNAL_POWER_METHOD_PASS',compiler_sha256=sha(O/'compiler.py'),engine_sha256=sha(O/'engine.cpp'),macro_gates_sha256=sha(C/'routed.v'),macro_spef_sha256=sha(C/'rcx-tt-timing/routed.spef'),summary=summary,output_corruption_negative_rejected=True,power_log_sha256=sha(O/'power.log'),pg_exclusion_proof_sha256=sha(O/'pg-activity-exclusion-proof.json'),scope='One small macro witness using every routed standard-cell gate and actual SPEF; no behavioral macro or macro abstract Liberty, so standard-cell internal power remains present. Synthetic stimulus only, not final whole GPU LLM PPA.');save();print(state['status'],flush=True)
except Exception as ex:state.update(status='EXPANDED_MACRO_ACTIVITY_METHOD_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
