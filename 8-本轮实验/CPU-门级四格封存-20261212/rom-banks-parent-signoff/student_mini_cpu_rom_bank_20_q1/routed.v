module student_mini_cpu_rom_bank_20_q1 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire _001_;
 wire _002_;
 wire _003_;
 wire _004_;
 wire _005_;
 wire _006_;
 wire _007_;
 wire _008_;
 wire _009_;
 wire _010_;
 wire _011_;
 wire _012_;
 wire _013_;
 wire _014_;
 wire _015_;
 wire _016_;
 wire _017_;
 wire _018_;
 wire _019_;
 wire _020_;
 wire _021_;
 wire _022_;
 wire _023_;
 wire _024_;
 wire _025_;
 wire _026_;
 wire _027_;
 wire _028_;
 wire _029_;
 wire _030_;
 wire _031_;
 wire _032_;
 wire _033_;
 wire _034_;
 wire _035_;
 wire _036_;
 wire _037_;
 wire _038_;
 wire _039_;
 wire _040_;
 wire _041_;
 wire _042_;
 wire _043_;
 wire _044_;
 wire _045_;
 wire _046_;
 wire _047_;
 wire _048_;
 wire _049_;
 wire _050_;
 wire _051_;
 wire _052_;
 wire _053_;
 wire _054_;
 wire _055_;
 wire _056_;
 wire _057_;
 wire _058_;
 wire _059_;
 wire _060_;
 wire _061_;
 wire _062_;
 wire _063_;
 wire _064_;
 wire _065_;
 wire _066_;
 wire _067_;
 wire _068_;
 wire _069_;
 wire _070_;
 wire _071_;
 wire _072_;
 wire _073_;
 wire _074_;
 wire _075_;
 wire _076_;
 wire _077_;
 wire _078_;
 wire _079_;
 wire _080_;
 wire _081_;
 wire _082_;
 wire _083_;
 wire _084_;
 wire _085_;
 wire _086_;
 wire _087_;
 wire _088_;
 wire _089_;
 wire _090_;
 wire _091_;
 wire _092_;
 wire _093_;
 wire _094_;
 wire _095_;
 wire _096_;
 wire _097_;
 wire _098_;
 wire _099_;
 wire _100_;
 wire _101_;
 wire _102_;
 wire _103_;
 wire _104_;
 wire _105_;
 wire _106_;
 wire _107_;
 wire _108_;
 wire _109_;
 wire _110_;
 wire _111_;
 wire _112_;
 wire _113_;
 wire _114_;
 wire _115_;
 wire _116_;
 wire _117_;
 wire _118_;
 wire _119_;
 wire _120_;
 wire _121_;
 wire _122_;
 wire _123_;
 wire _124_;
 wire _125_;
 wire _126_;
 wire _127_;
 wire _128_;
 wire _129_;
 wire _130_;
 wire _131_;
 wire _132_;
 wire _133_;
 wire _134_;
 wire _135_;
 wire _136_;
 wire _137_;
 wire _138_;
 wire _139_;
 wire _140_;
 wire _141_;
 wire _142_;
 wire _143_;
 wire _144_;
 wire _145_;
 wire _146_;
 wire _147_;
 wire _148_;
 wire _149_;
 wire _150_;
 wire _151_;
 wire _152_;
 wire _153_;
 wire _154_;
 wire _155_;
 wire _156_;
 wire _157_;
 wire _158_;
 wire _159_;
 wire _160_;
 wire _161_;
 wire _162_;
 wire _163_;
 wire _164_;
 wire _165_;
 wire _166_;
 wire _167_;
 wire _168_;
 wire _169_;
 wire _170_;
 wire _171_;
 wire _172_;
 wire _173_;
 wire _174_;
 wire _175_;
 wire _176_;
 wire _177_;
 wire _178_;
 wire _179_;
 wire _180_;
 wire _181_;
 wire _182_;
 wire _183_;
 wire _184_;
 wire _185_;
 wire _186_;
 wire _187_;
 wire _188_;
 wire _189_;
 wire _190_;
 wire _191_;
 wire _192_;
 wire _193_;
 wire _194_;
 wire _195_;
 wire _196_;
 wire _197_;
 wire _198_;
 wire _199_;
 wire _200_;
 wire VDD;
 wire VSS;
 wire net1;
 wire net2;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire clknet_0_sys_clk;
 wire clknet_2_0__leaf_sys_clk;
 wire clknet_2_1__leaf_sys_clk;
 wire clknet_2_2__leaf_sys_clk;
 wire clknet_2_3__leaf_sys_clk;
 wire [29:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _201_ (.A(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_141_));
 sky130_fd_sc_hd__clkinv_1 _202_ (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_142_));
 sky130_fd_sc_hd__clkinv_1 _203_ (.A(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_143_));
 sky130_fd_sc_hd__clkinv_1 _204_ (.A(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_144_));
 sky130_fd_sc_hd__clkinv_1 _205_ (.A(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_145_));
 sky130_fd_sc_hd__clkinv_1 _206_ (.A(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_146_));
 sky130_fd_sc_hd__nor2_1 _207_ (.A(net6),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_147_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _208_ (.A(net6),
    .SLEEP(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_148_));
 sky130_fd_sc_hd__nor2_1 _209_ (.A(net5),
    .B(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_149_));
 sky130_fd_sc_hd__or4_1 _210_ (.A(net3),
    .B(net6),
    .C(net7),
    .D(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_150_));
 sky130_fd_sc_hd__nor2_1 _211_ (.A(net2),
    .B(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_151_));
 sky130_fd_sc_hd__nand2_1 _212_ (.A(_142_),
    .B(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_152_));
 sky130_fd_sc_hd__o21ai_0 _213_ (.A1(net4),
    .A2(net5),
    .B1(_147_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_153_));
 sky130_fd_sc_hd__nand2_1 _214_ (.A(_142_),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_154_));
 sky130_fd_sc_hd__nand2_1 _215_ (.A(net3),
    .B(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_155_));
 sky130_fd_sc_hd__nand2_1 _216_ (.A(address[5]),
    .B(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_156_));
 sky130_fd_sc_hd__o32ai_1 _217_ (.A1(net2),
    .A2(_148_),
    .A3(_156_),
    .B1(_154_),
    .B2(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_157_));
 sky130_fd_sc_hd__nand2_1 _218_ (.A(net1),
    .B(_157_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_158_));
 sky130_fd_sc_hd__o21ai_0 _219_ (.A1(net1),
    .A2(_152_),
    .B1(_158_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[0]));
 sky130_fd_sc_hd__o21ai_0 _220_ (.A1(net2),
    .A2(_148_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_159_));
 sky130_fd_sc_hd__nor2_1 _221_ (.A(_142_),
    .B(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_160_));
 sky130_fd_sc_hd__nand2_1 _222_ (.A(address[5]),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_161_));
 sky130_fd_sc_hd__nand2_1 _223_ (.A(_142_),
    .B(_159_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_162_));
 sky130_fd_sc_hd__a31oi_1 _224_ (.A1(net3),
    .A2(_147_),
    .A3(_160_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_163_));
 sky130_fd_sc_hd__a22oi_1 _225_ (.A1(net1),
    .A2(_162_),
    .B1(_163_),
    .B2(_152_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _226_ (.A(net6),
    .SLEEP(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_164_));
 sky130_fd_sc_hd__nand2b_1 _227_ (.A_N(net7),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_165_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _228_ (.A(net7),
    .SLEEP(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_166_));
 sky130_fd_sc_hd__nand2b_1 _229_ (.A_N(net6),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_167_));
 sky130_fd_sc_hd__xnor2_1 _230_ (.A(net6),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_168_));
 sky130_fd_sc_hd__nor2_1 _231_ (.A(net5),
    .B(_168_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_169_));
 sky130_fd_sc_hd__o21ai_0 _232_ (.A1(_164_),
    .A2(_166_),
    .B1(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_170_));
 sky130_fd_sc_hd__nand2_1 _233_ (.A(net7),
    .B(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_171_));
 sky130_fd_sc_hd__a21oi_1 _234_ (.A1(_170_),
    .A2(_171_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_172_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _235_ (.A(net6),
    .SLEEP(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_173_));
 sky130_fd_sc_hd__nand2b_1 _236_ (.A_N(net5),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_174_));
 sky130_fd_sc_hd__nor2_1 _237_ (.A(_144_),
    .B(_174_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_175_));
 sky130_fd_sc_hd__nand3b_1 _238_ (.A_N(net5),
    .B(net6),
    .C(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_176_));
 sky130_fd_sc_hd__nor2_1 _239_ (.A(_142_),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_177_));
 sky130_fd_sc_hd__nand2_1 _240_ (.A(address[5]),
    .B(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_178_));
 sky130_fd_sc_hd__o21ai_0 _241_ (.A1(_172_),
    .A2(_175_),
    .B1(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_179_));
 sky130_fd_sc_hd__o21ai_0 _242_ (.A1(net6),
    .A2(net7),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_180_));
 sky130_fd_sc_hd__nor2_1 _243_ (.A(_144_),
    .B(_180_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_181_));
 sky130_fd_sc_hd__nand3_1 _244_ (.A(net3),
    .B(net5),
    .C(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_182_));
 sky130_fd_sc_hd__a21o_1 _245_ (.A1(net2),
    .A2(_181_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_183_));
 sky130_fd_sc_hd__nand2_1 _246_ (.A(_142_),
    .B(_183_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_184_));
 sky130_fd_sc_hd__o21ai_0 _247_ (.A1(_146_),
    .A2(_167_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_185_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _248_ (.A(net7),
    .SLEEP(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_186_));
 sky130_fd_sc_hd__nand2b_1 _249_ (.A_N(net5),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_187_));
 sky130_fd_sc_hd__nand3_1 _250_ (.A(_144_),
    .B(_145_),
    .C(_187_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_188_));
 sky130_fd_sc_hd__o211ai_1 _251_ (.A1(_164_),
    .A2(_185_),
    .B1(_188_),
    .C1(_160_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_189_));
 sky130_fd_sc_hd__a31oi_1 _252_ (.A1(_179_),
    .A2(_184_),
    .A3(_189_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_190_));
 sky130_fd_sc_hd__o21ai_0 _253_ (.A1(net6),
    .A2(net5),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_191_));
 sky130_fd_sc_hd__mux2i_1 _254_ (.A0(_149_),
    .A1(_191_),
    .S(_144_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_192_));
 sky130_fd_sc_hd__and2_0 _255_ (.A(net6),
    .B(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_193_));
 sky130_fd_sc_hd__nand2_1 _256_ (.A(net6),
    .B(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_194_));
 sky130_fd_sc_hd__o21ai_0 _257_ (.A1(net7),
    .A2(net5),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_195_));
 sky130_fd_sc_hd__nor2_1 _258_ (.A(net4),
    .B(_195_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_196_));
 sky130_fd_sc_hd__nor3_1 _259_ (.A(_143_),
    .B(_175_),
    .C(_196_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_197_));
 sky130_fd_sc_hd__nor3b_1 _260_ (.A(net6),
    .B(net5),
    .C_N(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_198_));
 sky130_fd_sc_hd__nor3_1 _261_ (.A(net2),
    .B(_164_),
    .C(_198_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_199_));
 sky130_fd_sc_hd__o32ai_1 _262_ (.A1(address[5]),
    .A2(_197_),
    .A3(_199_),
    .B1(_178_),
    .B2(_192_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_200_));
 sky130_fd_sc_hd__a21o_1 _263_ (.A1(net1),
    .A2(_200_),
    .B1(_190_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[2]));
 sky130_fd_sc_hd__nand2_1 _264_ (.A(net4),
    .B(_198_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__a21oi_1 _265_ (.A1(net4),
    .A2(_198_),
    .B1(_172_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__nor3_1 _266_ (.A(_143_),
    .B(_155_),
    .C(_166_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__o21ai_0 _267_ (.A1(_151_),
    .A2(_010_),
    .B1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__o21ai_0 _268_ (.A1(_164_),
    .A2(_198_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_012_));
 sky130_fd_sc_hd__o31a_1 _269_ (.A1(net4),
    .A2(_147_),
    .A3(_186_),
    .B1(_012_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_013_));
 sky130_fd_sc_hd__o221a_1 _270_ (.A1(_161_),
    .A2(_009_),
    .B1(_013_),
    .B2(_178_),
    .C1(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_014_));
 sky130_fd_sc_hd__o21ai_0 _271_ (.A1(_193_),
    .A2(_198_),
    .B1(_144_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__nand4b_1 _272_ (.A_N(net6),
    .B(net7),
    .C(net5),
    .D(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__a21oi_1 _273_ (.A1(_015_),
    .A2(_016_),
    .B1(_178_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__nand3_1 _274_ (.A(net6),
    .B(net7),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_018_));
 sky130_fd_sc_hd__a21oi_1 _275_ (.A1(_187_),
    .A2(_018_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__nand4_1 _276_ (.A(net3),
    .B(address[1]),
    .C(net7),
    .D(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__nand4b_1 _277_ (.A_N(_019_),
    .B(net2),
    .C(_182_),
    .D(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_021_));
 sky130_fd_sc_hd__a21oi_1 _278_ (.A1(net3),
    .A2(_166_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_022_));
 sky130_fd_sc_hd__nor2_1 _279_ (.A(address[5]),
    .B(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__a21oi_1 _280_ (.A1(_021_),
    .A2(_023_),
    .B1(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__mux2i_1 _281_ (.A0(_014_),
    .A1(_024_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[3]));
 sky130_fd_sc_hd__nand3_1 _282_ (.A(net3),
    .B(_145_),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__nor2_1 _283_ (.A(net3),
    .B(_194_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__o21ai_0 _284_ (.A1(net3),
    .A2(_194_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _285_ (.A(net3),
    .SLEEP(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_028_));
 sky130_fd_sc_hd__a31oi_1 _286_ (.A1(net2),
    .A2(net7),
    .A3(_025_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__o31ai_1 _287_ (.A1(net2),
    .A2(_027_),
    .A3(_028_),
    .B1(_029_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__a21oi_1 _288_ (.A1(_167_),
    .A2(_174_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__nor2_1 _289_ (.A(address[2]),
    .B(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__o21ai_0 _290_ (.A1(address[2]),
    .A2(_165_),
    .B1(_018_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_033_));
 sky130_fd_sc_hd__a21o_1 _291_ (.A1(net3),
    .A2(_033_),
    .B1(_031_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_034_));
 sky130_fd_sc_hd__nand2_1 _292_ (.A(_177_),
    .B(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_035_));
 sky130_fd_sc_hd__nor2_1 _293_ (.A(net3),
    .B(_187_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_036_));
 sky130_fd_sc_hd__nor2_1 _294_ (.A(_144_),
    .B(_191_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_037_));
 sky130_fd_sc_hd__o21ai_0 _295_ (.A1(_036_),
    .A2(_037_),
    .B1(_160_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_038_));
 sky130_fd_sc_hd__a31oi_1 _296_ (.A1(_030_),
    .A2(_035_),
    .A3(_038_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_039_));
 sky130_fd_sc_hd__nor2_1 _297_ (.A(net7),
    .B(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_040_));
 sky130_fd_sc_hd__a21oi_1 _298_ (.A1(address[2]),
    .A2(_165_),
    .B1(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_041_));
 sky130_fd_sc_hd__nand2_1 _299_ (.A(net3),
    .B(_174_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__o21ai_0 _300_ (.A1(net4),
    .A2(_041_),
    .B1(_042_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__nor2_1 _301_ (.A(_144_),
    .B(_147_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__nand2_1 _302_ (.A(net3),
    .B(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__o21ai_0 _303_ (.A1(net4),
    .A2(address[1]),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_046_));
 sky130_fd_sc_hd__nor2_1 _304_ (.A(net2),
    .B(_046_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__a31oi_1 _305_ (.A1(net2),
    .A2(_171_),
    .A3(_044_),
    .B1(_047_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__o22ai_1 _306_ (.A1(_178_),
    .A2(_043_),
    .B1(_048_),
    .B2(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__a21o_1 _307_ (.A1(net1),
    .A2(_049_),
    .B1(_039_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[4]));
 sky130_fd_sc_hd__mux2_1 _308_ (.A0(net7),
    .A1(_168_),
    .S(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_050_));
 sky130_fd_sc_hd__nand2_1 _309_ (.A(net2),
    .B(_050_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__a21oi_1 _310_ (.A1(net3),
    .A2(_168_),
    .B1(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_052_));
 sky130_fd_sc_hd__o21ai_0 _311_ (.A1(net2),
    .A2(_052_),
    .B1(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__nor2_1 _312_ (.A(_169_),
    .B(_193_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__o21ai_0 _313_ (.A1(net3),
    .A2(_054_),
    .B1(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__o21ai_0 _314_ (.A1(net3),
    .A2(_167_),
    .B1(_174_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__a222oi_1 _315_ (.A1(_142_),
    .A2(_053_),
    .B1(_055_),
    .B2(_177_),
    .C1(_056_),
    .C2(_160_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_057_));
 sky130_fd_sc_hd__o21ai_0 _316_ (.A1(address[2]),
    .A2(_167_),
    .B1(_018_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_058_));
 sky130_fd_sc_hd__nand2_1 _317_ (.A(_144_),
    .B(_058_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__a31oi_1 _318_ (.A1(_016_),
    .A2(_020_),
    .A3(_059_),
    .B1(_178_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_060_));
 sky130_fd_sc_hd__o21ai_0 _319_ (.A1(_194_),
    .A2(_028_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_061_));
 sky130_fd_sc_hd__o31ai_1 _320_ (.A1(net2),
    .A2(_173_),
    .A3(_036_),
    .B1(_061_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__a21oi_1 _321_ (.A1(_176_),
    .A2(_062_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__o21ai_0 _322_ (.A1(_060_),
    .A2(_063_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__o21ai_0 _323_ (.A1(net1),
    .A2(_057_),
    .B1(_064_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[5]));
 sky130_fd_sc_hd__or3b_1 _324_ (.A(net4),
    .B(_149_),
    .C_N(_180_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_065_));
 sky130_fd_sc_hd__o21ai_0 _325_ (.A1(address[1]),
    .A2(_186_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__a31oi_1 _326_ (.A1(address[4]),
    .A2(_065_),
    .A3(_066_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__and2_0 _327_ (.A(_176_),
    .B(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_068_));
 sky130_fd_sc_hd__nand2_1 _328_ (.A(_176_),
    .B(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__nand3_1 _329_ (.A(_144_),
    .B(address[2]),
    .C(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__a21oi_1 _330_ (.A1(_174_),
    .A2(_180_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__o21ai_0 _331_ (.A1(_069_),
    .A2(_071_),
    .B1(_160_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__a22oi_1 _332_ (.A1(_143_),
    .A2(_181_),
    .B1(_196_),
    .B2(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_073_));
 sky130_fd_sc_hd__o211ai_1 _333_ (.A1(address[5]),
    .A2(_067_),
    .B1(_072_),
    .C1(_073_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__o221ai_1 _334_ (.A1(net4),
    .A2(_148_),
    .B1(_185_),
    .B2(_032_),
    .C1(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__nand3_1 _335_ (.A(_144_),
    .B(net5),
    .C(_166_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__a21oi_1 _336_ (.A1(_008_),
    .A2(_076_),
    .B1(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__a21oi_1 _337_ (.A1(_015_),
    .A2(_068_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__o21ai_0 _338_ (.A1(_077_),
    .A2(_078_),
    .B1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__a21oi_1 _339_ (.A1(_075_),
    .A2(_079_),
    .B1(_141_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_080_));
 sky130_fd_sc_hd__a21o_1 _340_ (.A1(_141_),
    .A2(_074_),
    .B1(_080_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[6]));
 sky130_fd_sc_hd__and2_0 _341_ (.A(_143_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_081_));
 sky130_fd_sc_hd__nand2_1 _342_ (.A(address[5]),
    .B(_081_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__o21ai_0 _343_ (.A1(_166_),
    .A2(_173_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__a21oi_1 _344_ (.A1(_070_),
    .A2(_083_),
    .B1(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__nand3b_1 _345_ (.A_N(_149_),
    .B(_180_),
    .C(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__a41oi_1 _346_ (.A1(_142_),
    .A2(address[4]),
    .A3(_150_),
    .A4(_085_),
    .B1(_084_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__a31oi_1 _347_ (.A1(_152_),
    .A2(_082_),
    .A3(_086_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__nor2_1 _348_ (.A(net4),
    .B(_167_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_088_));
 sky130_fd_sc_hd__a221oi_1 _349_ (.A1(net4),
    .A2(_193_),
    .B1(_198_),
    .B2(address[4]),
    .C1(_088_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__nand3_1 _350_ (.A(_177_),
    .B(_185_),
    .C(_188_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__o21ai_0 _351_ (.A1(address[5]),
    .A2(_089_),
    .B1(_090_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__a21o_1 _352_ (.A1(net1),
    .A2(_091_),
    .B1(_087_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[7]));
 sky130_fd_sc_hd__nor3_1 _353_ (.A(address[4]),
    .B(_149_),
    .C(_026_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_092_));
 sky130_fd_sc_hd__a211oi_1 _354_ (.A1(address[4]),
    .A2(_066_),
    .B1(_092_),
    .C1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__a2111oi_0 _355_ (.A1(_145_),
    .A2(_187_),
    .B1(_142_),
    .C1(address[4]),
    .D1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__o31a_1 _356_ (.A1(_026_),
    .A2(_069_),
    .A3(_088_),
    .B1(_160_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_095_));
 sky130_fd_sc_hd__nor3_1 _357_ (.A(_093_),
    .B(_094_),
    .C(_095_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_096_));
 sky130_fd_sc_hd__o211ai_1 _358_ (.A1(net4),
    .A2(address[2]),
    .B1(_166_),
    .C1(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_097_));
 sky130_fd_sc_hd__o21ai_0 _359_ (.A1(_044_),
    .A2(_071_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_098_));
 sky130_fd_sc_hd__a21oi_1 _360_ (.A1(_097_),
    .A2(_098_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_099_));
 sky130_fd_sc_hd__nor3_1 _361_ (.A(address[4]),
    .B(_145_),
    .C(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_100_));
 sky130_fd_sc_hd__o21ai_0 _362_ (.A1(_099_),
    .A2(_100_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_101_));
 sky130_fd_sc_hd__o21ai_0 _363_ (.A1(net1),
    .A2(_096_),
    .B1(_101_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[8]));
 sky130_fd_sc_hd__a21oi_1 _364_ (.A1(_045_),
    .A2(_076_),
    .B1(_178_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_102_));
 sky130_fd_sc_hd__o21ai_0 _365_ (.A1(net3),
    .A2(_174_),
    .B1(_182_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_103_));
 sky130_fd_sc_hd__a21oi_1 _366_ (.A1(_160_),
    .A2(_103_),
    .B1(_102_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_104_));
 sky130_fd_sc_hd__o21ai_0 _367_ (.A1(_154_),
    .A2(_016_),
    .B1(_152_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_105_));
 sky130_fd_sc_hd__nor2_1 _368_ (.A(net1),
    .B(_105_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_106_));
 sky130_fd_sc_hd__a21oi_1 _369_ (.A1(_188_),
    .A2(_042_),
    .B1(_181_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_107_));
 sky130_fd_sc_hd__o21ai_0 _370_ (.A1(_044_),
    .A2(_071_),
    .B1(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_108_));
 sky130_fd_sc_hd__o21ai_0 _371_ (.A1(_143_),
    .A2(_107_),
    .B1(_108_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_109_));
 sky130_fd_sc_hd__a32oi_1 _372_ (.A1(_177_),
    .A2(_188_),
    .A3(_042_),
    .B1(_109_),
    .B2(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_110_));
 sky130_fd_sc_hd__a22oi_1 _373_ (.A1(_104_),
    .A2(_106_),
    .B1(_110_),
    .B2(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[9]));
 sky130_fd_sc_hd__nor2_1 _374_ (.A(net2),
    .B(_167_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_111_));
 sky130_fd_sc_hd__a21oi_1 _375_ (.A1(_015_),
    .A2(_066_),
    .B1(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_112_));
 sky130_fd_sc_hd__o21ai_0 _376_ (.A1(_111_),
    .A2(_112_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_113_));
 sky130_fd_sc_hd__o21ai_0 _377_ (.A1(net3),
    .A2(_147_),
    .B1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_114_));
 sky130_fd_sc_hd__nor3_1 _378_ (.A(net2),
    .B(net6),
    .C(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_115_));
 sky130_fd_sc_hd__o31ai_1 _379_ (.A1(address[5]),
    .A2(_147_),
    .A3(_115_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_116_));
 sky130_fd_sc_hd__a21oi_1 _380_ (.A1(_177_),
    .A2(_114_),
    .B1(_116_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_117_));
 sky130_fd_sc_hd__a21oi_1 _381_ (.A1(_106_),
    .A2(_113_),
    .B1(_117_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[10]));
 sky130_fd_sc_hd__a31o_1 _382_ (.A1(net2),
    .A2(_144_),
    .A3(_198_),
    .B1(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_118_));
 sky130_fd_sc_hd__nand2_1 _383_ (.A(address[5]),
    .B(_118_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_119_));
 sky130_fd_sc_hd__nor2_1 _384_ (.A(_154_),
    .B(_025_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_120_));
 sky130_fd_sc_hd__nor2_1 _385_ (.A(net1),
    .B(_120_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_121_));
 sky130_fd_sc_hd__a21oi_1 _386_ (.A1(net5),
    .A2(_166_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_122_));
 sky130_fd_sc_hd__a311o_1 _387_ (.A1(address[5]),
    .A2(_176_),
    .A3(_076_),
    .B1(_122_),
    .C1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_123_));
 sky130_fd_sc_hd__a32oi_1 _388_ (.A1(_152_),
    .A2(_119_),
    .A3(_121_),
    .B1(_123_),
    .B2(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[11]));
 sky130_fd_sc_hd__o21ai_0 _389_ (.A1(address[4]),
    .A2(_145_),
    .B1(_098_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_124_));
 sky130_fd_sc_hd__a21boi_0 _390_ (.A1(address[5]),
    .A2(_124_),
    .B1_N(_184_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_125_));
 sky130_fd_sc_hd__o21ai_0 _391_ (.A1(address[1]),
    .A2(_186_),
    .B1(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_126_));
 sky130_fd_sc_hd__a21oi_1 _392_ (.A1(_098_),
    .A2(_126_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_127_));
 sky130_fd_sc_hd__o21ai_0 _393_ (.A1(_094_),
    .A2(_127_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_128_));
 sky130_fd_sc_hd__o21ai_0 _394_ (.A1(net1),
    .A2(_125_),
    .B1(_128_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[12]));
 sky130_fd_sc_hd__nor2_1 _395_ (.A(address[4]),
    .B(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_129_));
 sky130_fd_sc_hd__o21ai_0 _396_ (.A1(_081_),
    .A2(_129_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_130_));
 sky130_fd_sc_hd__nand2_1 _397_ (.A(_142_),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_131_));
 sky130_fd_sc_hd__a21oi_1 _398_ (.A1(address[5]),
    .A2(net6),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_132_));
 sky130_fd_sc_hd__a32oi_1 _399_ (.A1(address[6]),
    .A2(_130_),
    .A3(_131_),
    .B1(_132_),
    .B2(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[13]));
 sky130_fd_sc_hd__o21ai_0 _400_ (.A1(_069_),
    .A2(_071_),
    .B1(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_133_));
 sky130_fd_sc_hd__a32oi_1 _401_ (.A1(address[6]),
    .A2(_131_),
    .A3(_133_),
    .B1(_132_),
    .B2(_184_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[14]));
 sky130_fd_sc_hd__nand3_1 _402_ (.A(address[6]),
    .B(address[5]),
    .C(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_134_));
 sky130_fd_sc_hd__o21ai_0 _403_ (.A1(address[6]),
    .A2(_152_),
    .B1(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[15]));
 sky130_fd_sc_hd__or4_1 _404_ (.A(_141_),
    .B(_142_),
    .C(address[4]),
    .D(_008_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_135_));
 sky130_fd_sc_hd__o21ai_0 _405_ (.A1(address[6]),
    .A2(_152_),
    .B1(_135_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[16]));
 sky130_fd_sc_hd__nand4_1 _406_ (.A(_141_),
    .B(_142_),
    .C(_143_),
    .D(_144_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_136_));
 sky130_fd_sc_hd__or3_1 _407_ (.A(net6),
    .B(net5),
    .C(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_137_));
 sky130_fd_sc_hd__clkinv_1 _408_ (.A(_137_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__nand2_1 _409_ (.A(_135_),
    .B(_137_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[17]));
 sky130_fd_sc_hd__nand2_1 _410_ (.A(_134_),
    .B(_137_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[20]));
 sky130_fd_sc_hd__o21ai_0 _411_ (.A1(address[0]),
    .A2(_146_),
    .B1(_145_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_138_));
 sky130_fd_sc_hd__o21ai_0 _412_ (.A1(_136_),
    .A2(_138_),
    .B1(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[22]));
 sky130_fd_sc_hd__o21ai_0 _413_ (.A1(_167_),
    .A2(_136_),
    .B1(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[23]));
 sky130_fd_sc_hd__nor3_1 _414_ (.A(_169_),
    .B(_193_),
    .C(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__o31ai_1 _415_ (.A1(_169_),
    .A2(_193_),
    .A3(_136_),
    .B1(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[26]));
 sky130_fd_sc_hd__nor3_1 _416_ (.A(_193_),
    .B(_198_),
    .C(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__nor2_1 _417_ (.A(_193_),
    .B(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__nor2_1 _418_ (.A(_166_),
    .B(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_139_));
 sky130_fd_sc_hd__nor2_1 _419_ (.A(_136_),
    .B(_139_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__nor3_1 _420_ (.A(net7),
    .B(_193_),
    .C(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_006_));
 sky130_fd_sc_hd__o211ai_1 _421_ (.A1(_143_),
    .A2(_155_),
    .B1(_141_),
    .C1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_140_));
 sky130_fd_sc_hd__a31oi_1 _422_ (.A1(_143_),
    .A2(_144_),
    .A3(_169_),
    .B1(_140_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__dfxtp_1 _423_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__dfxtp_1 _424_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _425_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _426_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _427_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_005_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[30]));
 sky130_fd_sc_hd__dfxtp_1 _428_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_006_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[31]));
 sky130_fd_sc_hd__dfxtp_1 _429_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_1 _430_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _431_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _432_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _433_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _434_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _435_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _436_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _437_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _438_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _439_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _440_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _441_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _442_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _443_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _444_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _445_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[15]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[15]));
 sky130_fd_sc_hd__dfxtp_1 _446_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[16]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _447_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[17]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _448_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[20]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _449_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _450_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[23]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _451_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[26]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_0_sys_clk (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_0_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_0__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_0__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_1__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_1__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_2__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_2__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_3__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_3__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkload0 (.A(clknet_2_0__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkbuf_4 clkload1 (.A(clknet_2_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkbuf_4 clkload2 (.A(clknet_2_2__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout1 (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net1));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout2 (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net2));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout3 (.A(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net3));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout4 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net4));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout5 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net5));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout6 (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net6));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout7 (.A(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net7));
 assign data[18] = data[20];
 assign data[19] = data[21];
 assign data[29] = data[27];
endmodule
