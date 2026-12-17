from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';s=(A/'prove_gpu_used_port_memories_20261125.py').read_text().replace('GPU-used-port-memory-sequential-equivalence-20261125','GPU-used-port-memory-sequential-equivalence-v2-20261125')
start=s.index("gold=full.read_text()+f'''");end=s.index(";(D/'gold.v').write_text(gold)",start)
s=s[:start]+'''header=f"module gold #(parameter WIDTH={w},AW={a},DEPTH=(1<<AW),MASKS=WIDTH/8)(input clk0,csb0,input [AW-1:0] addr0,input [WIDTH-1:0] din0,input clk1,csb1,input [AW-1:0] addr1,output reg [WIDTH-1:0] dout1);"
 gold=header+"\\nwire web0=1'b0;wire [MASKS-1:0] wmask0={MASKS{1'b1}};reg [WIDTH-1:0] dout0;\\n"+full.read_text().split(';',1)[1]''' +s[end:]
(A/'prove_gpu_used_port_memories_v2_20261125.py').write_text(s)
