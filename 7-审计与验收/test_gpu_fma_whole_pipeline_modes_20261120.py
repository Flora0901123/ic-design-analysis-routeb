from pathlib import Path
import re,json,hashlib,subprocess,time,sys,os,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*')); E=R/'8-本轮实验'; O=E/'GPU-FMA完整流水线差分-modes-20261120';O.mkdir(exist_ok=False)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join()
sources=[E/'GPU新身份物理输入准备-20261110/snapshot/project-physical.v',E/'GPU-FMA分组进位候选-20261112/project-physical-fma.v']
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
state={'status':'PREPARING','scope':'two-state whole FMA pipeline differential only; not independent IEEE oracle, four-state, integrated LLM or PPA signoff','physical_signoff':False,'source_sha256':{str(p.relative_to(R)):sha(p) for p in sources},'stages':[]}
def save():state['resources']=snapshot();(O/'status.json').write_text(json.dumps(state,indent=2,ensure_ascii=False))
def run(cmd,name,timeout):
 t=time.monotonic()
 with (O/name).open('xb') as log:
  try:p=subprocess.run(cmd,cwd=X,stdout=log,stderr=subprocess.STDOUT,timeout=timeout);code=p.returncode
  except subprocess.TimeoutExpired:code='TIMEOUT'
 state['stages'].append({'command':cmd,'log':name,'exit_code':code,'seconds':time.monotonic()-t,'log_sha256':sha(O/name)});save();assert code==0,(name,code)
for prefix,path in zip(('ref_','dut_'),sources):
 modules={m.group(1):m.group(0) for m in re.finditer(r'(?m)^module\s+(\w+)\b.*?\bendmodule\b',path.read_text(),re.S)}
 selected=set();pending=['VX_fma_unit_rtl']
 while pending:
  n=pending.pop()
  if n in selected:continue
  selected.add(n);body=re.sub(r'//[^\n]*|/\*.*?\*/','',modules[n],flags=re.S);pending.extend(set(re.findall(r'\b\w+\b',body))&modules.keys()-selected)
 text='\n'.join(modules[n] for n in sorted(selected));text=re.sub(r'\b('+'|'.join(map(re.escape,sorted(selected,key=len,reverse=True)))+r')\b',lambda m:prefix+m.group(),text);(O/(prefix+'fma.v')).write_text(text)
 state[prefix+'modules']=sorted(selected)
bench=r'''
module check #(parameter M=23,E=8,ID=0,L=8)(output reg done=0);
 localparam W=1+M+E;
 reg clk=0,reset=1,enable=1,mask=0;reg [3:0] op_type=0;reg [1:0] fmt=0;reg [2:0] frm=0;
 reg [W-1:0] dataa=0,datab=0,datac=0;wire [W-1:0] a,b;wire [4:0] fa,fb;reg [L-1:0] valid=0;
 ref_VX_fma_unit_rtl #(.MAN_BITS(M),.EXP_BITS(E),.LATENCY(L)) r(clk,reset,enable,mask,op_type,fmt,frm,dataa,datab,datac,a,fa);
 dut_VX_fma_unit_rtl #(.MAN_BITS(M),.EXP_BITS(E),.LATENCY(L)) d(clk,reset,enable,mask,op_type,fmt,frm,dataa,datab,datac,b,fb);
 reg [63:0] rng=64'h7c193af48ed21603+ID;integer i,j,checked=0,stalls=0,resets=0,bubbles=0;
 function [63:0] next_random;input [63:0] x;reg [63:0] t;begin t=x^(x<<13);t=t^(t>>7);next_random=t^(t<<17);end endfunction
 function [W-1:0] pattern;input integer k;begin
 case(k%12)
 0:pattern=0;1:pattern={1'b1,{(W-1){1'b0}}};2:pattern={{E{1'b1}},{M{1'b0}}};3:pattern={1'b1,{E{1'b1}},{M{1'b0}}};
 4:pattern={{E{1'b1}},1'b1,{(M-1){1'b0}}};5:pattern={{E{1'b1}},{(M-1){1'b0}},1'b1};6:pattern=1;
 7:pattern={{E{1'b0}},{M{1'b1}}};8:pattern={1'b0,{{(E-1){1'b0}},1'b1},{M{1'b0}}};
 9:pattern={1'b0,{{(E-1){1'b1}},1'b0},{M{1'b1}}};10:pattern={1'b0,{1'b0,{(E-1){1'b1}}},{M{1'b0}}};default:pattern={W{1'b1}};
 endcase end endfunction
 initial begin
 for(i=0;i<5000;i=i+1)begin
  clk=0;rng=next_random(rng);enable=(rng[3:0]!=0);reset=(i<3)||(i%257==0);mask=(i<4980)&&(rng[7:4]!=0);op_type=i%4;fmt=(i/20)%4;frm=(i/4)%5;
  if(i<1728)begin dataa=pattern(i);datab=pattern(i/12);datac=pattern(i/144);end else begin rng=next_random(rng);dataa=rng;rng=next_random(rng);datab=rng;rng=next_random(rng);datac=rng;end
  if(!enable)stalls=stalls+1;if(reset)resets=resets+1;if(!mask)bubbles=bubbles+1;
  #5;clk=1;if(reset)valid=0;else if(enable)valid={valid[L-2:0],mask};#1;
  if(valid[L-1])begin
   if((^a===1'bx)||(^fa===1'bx))$fatal(1,"unknown valid baseline id=%0d cycle=%0d",ID,i);
   if({a,fa}!=={b,fb})$fatal(1,"mismatch id=%0d cycle=%0d a=%h/%h b=%h/%h",ID,i,a,fa,b,fb);
   checked=checked+1;
  end
  #4;
 end
 if(checked<3000)$fatal(1,"insufficient coverage");
 $display("FMA_PIPE_PASS id=%0d width=%0d cycles=5000 checked=%0d stalls=%0d resets=%0d bubbles=%0d",ID,W,checked,stalls,resets,bubbles);done=1;
 end
endmodule
module tb;
 wire a,b,c,z;check #(.M(10),.E(5),.ID(0)) h(a);check #(.M(23),.E(8),.ID(1)) s(b);check #(.M(52),.E(11),.ID(2)) d(c);
 check #(.M(23),.E(8),.ID(3),.L(6)) s6(z); initial begin wait(a&&b&&c&&z);$display("ALL_FMA_PIPELINES_DIFFERENTIAL_PASS");$finish;end
endmodule
'''
(O/'tb.sv').write_text(bench);X=Path('/root/.cache/routeb-fma-pipeline-modes-20261120');X.mkdir(exist_ok=False);[shutil.copy2(O/n,X/n) for n in ('ref_fma.v','dut_fma.v','tb.sv')];state['execution_cache']=str(X);os.environ['VERILATOR_ROOT']='/root/.cache/routeb-verilator-5.040/verilator-5.040';save()
try:
 verilator=Path('/root/.cache/routeb-verilator-5.040/verilator-5.040/bin/verilator');state['verilator_sha256']=sha(verilator);run([str(verilator),'--binary','--timing','-Wno-fatal','--top-module','tb','-j','1','--Mdir',str(X/'obj_dir'),'ref_fma.v','dut_fma.v','tb.sv'],'compile.log',600)
 run([str(X/'obj_dir/Vtb')],'simulation.log',120)
 shutil.copy2(X/'obj_dir/Vtb',O/'Vtb');state['executable_sha256']=sha(O/'Vtb');log=(O/'simulation.log').read_text();assert 'ALL_FMA_PIPELINES_DIFFERENTIAL_PASS' in log;state['status']='HALF_SINGLE_DOUBLE_PIPELINE_DIFFERENTIAL_PASS';state['results']=re.findall(r'FMA_PIPE_PASS.*',log)
except Exception as e:state.update(status='FAILED',error=repr(e))
save();print(json.dumps({k:v for k,v in state.items() if k not in ('resources','stages')},ensure_ascii=False));sys.exit(0 if state['status'].endswith('_PASS') else 1)