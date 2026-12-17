from pathlib import Path
import subprocess,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';text=(A/'probe_sc_dualread_memories_20261125.py').read_text().replace('GPU-standard-cell-memory-dualread-probes-20261125','GPU-standard-cell-memory-onehot-probes-20261125')
rtl='''module @TOP@ #(parameter WIDTH=@W@,AW=@A@,DEPTH=(1<<AW),MASKS=WIDTH/8)(input clk0,csb0,web0,input [MASKS-1:0] wmask0,input [AW-1:0] addr0,input [WIDTH-1:0] din0,output reg [WIDTH-1:0] dout0,input clk1,csb1,input [AW-1:0] addr1,output reg [WIDTH-1:0] dout1);
reg [WIDTH-1:0] mem[0:DEPTH-1];reg [WIDTH-1:0] data_r;
reg [DEPTH-1:0] readsel0,readsel1;reg [MASKS-1:0] writesel[0:DEPTH-1];reg valid0,valid1;
reg [WIDTH-1:0] read0,read1;integer i0,i1,iw,ir,k0,kw;
always @(posedge clk0) begin
 data_r<=din0;valid0<=!csb0&&web0;
 for(i0=0;i0<DEPTH;i0=i0+1)begin
  readsel0[i0]<=!csb0&&web0&&(addr0==i0);
  for(k0=0;k0<MASKS;k0=k0+1)writesel[i0][k0]<=!csb0&&!web0&&wmask0[k0]&&(addr0==i0);
 end
end
always @(posedge clk1) begin
 valid1<=!csb1;for(i1=0;i1<DEPTH;i1=i1+1)readsel1[i1]<=!csb1&&(addr1==i1);
end
always @* begin
 read0=0;read1=0;
 for(ir=0;ir<DEPTH;ir=ir+1)begin
  read0=read0|(mem[ir]&{WIDTH{readsel0[ir]}});
  read1=read1|(mem[ir]&{WIDTH{readsel1[ir]}});
 end
end
always @(negedge clk0) begin
 for(iw=0;iw<DEPTH;iw=iw+1)for(kw=0;kw<MASKS;kw=kw+1)if(writesel[iw][kw])mem[iw][kw*8+:8]<=data_r[kw*8+:8];
 if(valid0)dout0<=read0;
end
always @(negedge clk1)if(valid1)dout1<=read1;
endmodule
'''
a=text.index(" rtl=f'''");b=text.index("''';(D/'memory.v')",a)+3;text=text[:a]+" rtl="+repr(rtl)+".replace('@TOP@',name).replace('@W@',str(W)).replace('@A@',str(A))"+text[b:];target=A/'probe_onehot_dualread_memories_20261125.py';target.write_text(text);subprocess.run([sys.executable,str(target)],check=True)