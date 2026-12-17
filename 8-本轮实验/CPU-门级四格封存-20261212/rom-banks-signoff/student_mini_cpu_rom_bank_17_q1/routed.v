module student_mini_cpu_rom_bank_17_q1 (sys_clk,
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
 wire zero_;
 wire VDD;
 wire VSS;
 wire net1;
 wire net2;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire net8;
 wire clknet_0_sys_clk;
 wire clknet_2_0__leaf_sys_clk;
 wire clknet_2_1__leaf_sys_clk;
 wire clknet_2_2__leaf_sys_clk;
 wire clknet_2_3__leaf_sys_clk;
 wire [27:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _179_ (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_118_));
 sky130_fd_sc_hd__clkinv_1 _180_ (.A(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_119_));
 sky130_fd_sc_hd__clkinv_1 _181_ (.A(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_120_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _182_ (.A(net8),
    .SLEEP(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_121_));
 sky130_fd_sc_hd__nand2b_1 _183_ (.A_N(address[0]),
    .B(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_122_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _184_ (.A(address[0]),
    .SLEEP(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_123_));
 sky130_fd_sc_hd__nand2b_1 _185_ (.A_N(net8),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_124_));
 sky130_fd_sc_hd__xnor2_1 _186_ (.A(net8),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_125_));
 sky130_fd_sc_hd__xor2_1 _187_ (.A(net8),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_126_));
 sky130_fd_sc_hd__nand2_1 _188_ (.A(net4),
    .B(_125_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_127_));
 sky130_fd_sc_hd__nand2_1 _189_ (.A(net8),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_128_));
 sky130_fd_sc_hd__a21bo_1 _190_ (.A1(net8),
    .A2(address[0]),
    .B1_N(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_129_));
 sky130_fd_sc_hd__a21oi_1 _191_ (.A1(_120_),
    .A2(_129_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_130_));
 sky130_fd_sc_hd__and2_0 _192_ (.A(net8),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_131_));
 sky130_fd_sc_hd__a21bo_1 _193_ (.A1(net8),
    .A2(net6),
    .B1_N(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_132_));
 sky130_fd_sc_hd__nor2_1 _194_ (.A(net4),
    .B(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_133_));
 sky130_fd_sc_hd__nor2_1 _195_ (.A(net8),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_134_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _196_ (.A(net8),
    .SLEEP(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_135_));
 sky130_fd_sc_hd__nor2_1 _197_ (.A(net4),
    .B(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_136_));
 sky130_fd_sc_hd__o21ai_0 _198_ (.A1(net4),
    .A2(_134_),
    .B1(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_137_));
 sky130_fd_sc_hd__o21ai_0 _199_ (.A1(net5),
    .A2(_132_),
    .B1(_137_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_138_));
 sky130_fd_sc_hd__a22o_1 _200_ (.A1(_127_),
    .A2(_130_),
    .B1(_138_),
    .B2(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_139_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _201_ (.A(net6),
    .SLEEP(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_140_));
 sky130_fd_sc_hd__mux2_1 _202_ (.A0(net8),
    .A1(_126_),
    .S(_140_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_141_));
 sky130_fd_sc_hd__nand2_1 _203_ (.A(net3),
    .B(_141_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_142_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _204_ (.A(net6),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_143_));
 sky130_fd_sc_hd__nand2b_1 _205_ (.A_N(net6),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_144_));
 sky130_fd_sc_hd__xnor2_1 _206_ (.A(address[0]),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_145_));
 sky130_fd_sc_hd__nor3_1 _207_ (.A(net5),
    .B(_143_),
    .C(_145_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_146_));
 sky130_fd_sc_hd__mux2i_1 _208_ (.A0(_121_),
    .A1(_123_),
    .S(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_147_));
 sky130_fd_sc_hd__a21oi_1 _209_ (.A1(net5),
    .A2(_147_),
    .B1(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_148_));
 sky130_fd_sc_hd__o21ai_0 _210_ (.A1(net3),
    .A2(_148_),
    .B1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_149_));
 sky130_fd_sc_hd__nand2b_1 _211_ (.A_N(net6),
    .B(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_150_));
 sky130_fd_sc_hd__nor2b_1 _212_ (.A(_140_),
    .B_N(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_151_));
 sky130_fd_sc_hd__clkinv_1 _213_ (.A(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_152_));
 sky130_fd_sc_hd__o21a_1 _214_ (.A1(address[1]),
    .A2(address[0]),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_153_));
 sky130_fd_sc_hd__o21ai_0 _215_ (.A1(net8),
    .A2(address[0]),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_154_));
 sky130_fd_sc_hd__nand2_1 _216_ (.A(_120_),
    .B(_154_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_155_));
 sky130_fd_sc_hd__nand2_1 _217_ (.A(net3),
    .B(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_156_));
 sky130_fd_sc_hd__o21ai_0 _218_ (.A1(net3),
    .A2(_151_),
    .B1(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_157_));
 sky130_fd_sc_hd__nand2_1 _219_ (.A(address[6]),
    .B(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_158_));
 sky130_fd_sc_hd__nor2_1 _220_ (.A(_118_),
    .B(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_159_));
 sky130_fd_sc_hd__nor2_1 _221_ (.A(net5),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_160_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _222_ (.A(net5),
    .SLEEP(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_161_));
 sky130_fd_sc_hd__o21ba_1 _223_ (.A1(net8),
    .A2(address[0]),
    .B1_N(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_162_));
 sky130_fd_sc_hd__o21a_1 _224_ (.A1(_143_),
    .A2(_162_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_163_));
 sky130_fd_sc_hd__o21ai_0 _225_ (.A1(_160_),
    .A2(_163_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_164_));
 sky130_fd_sc_hd__or3_1 _226_ (.A(net8),
    .B(address[0]),
    .C(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_165_));
 sky130_fd_sc_hd__nand2_1 _227_ (.A(_154_),
    .B(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_166_));
 sky130_fd_sc_hd__a21oi_1 _228_ (.A1(_154_),
    .A2(_165_),
    .B1(_120_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_167_));
 sky130_fd_sc_hd__nor2_1 _229_ (.A(net6),
    .B(_126_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_168_));
 sky130_fd_sc_hd__nor3_1 _230_ (.A(net4),
    .B(_143_),
    .C(_168_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_169_));
 sky130_fd_sc_hd__o31ai_1 _231_ (.A1(net2),
    .A2(_167_),
    .A3(_169_),
    .B1(_164_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_170_));
 sky130_fd_sc_hd__mux4_2 _232_ (.A0(_139_),
    .A1(_149_),
    .A2(_170_),
    .A3(_157_),
    .S0(net1),
    .S1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[0]));
 sky130_fd_sc_hd__xnor2_1 _233_ (.A(net7),
    .B(_121_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_171_));
 sky130_fd_sc_hd__nor2_1 _234_ (.A(net5),
    .B(_145_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_172_));
 sky130_fd_sc_hd__a21oi_1 _235_ (.A1(net5),
    .A2(_171_),
    .B1(_172_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_173_));
 sky130_fd_sc_hd__o21ai_0 _236_ (.A1(net7),
    .A2(_123_),
    .B1(_122_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_174_));
 sky130_fd_sc_hd__o22a_1 _237_ (.A1(_127_),
    .A2(_131_),
    .B1(_174_),
    .B2(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_175_));
 sky130_fd_sc_hd__o21ai_0 _238_ (.A1(_134_),
    .A2(_153_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_176_));
 sky130_fd_sc_hd__nand2_1 _239_ (.A(_129_),
    .B(_135_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_177_));
 sky130_fd_sc_hd__o21ai_0 _240_ (.A1(net5),
    .A2(_177_),
    .B1(_176_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_178_));
 sky130_fd_sc_hd__o21a_1 _241_ (.A1(net5),
    .A2(_128_),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_009_));
 sky130_fd_sc_hd__mux4_2 _242_ (.A0(_173_),
    .A1(_175_),
    .A2(_178_),
    .A3(_009_),
    .S0(net3),
    .S1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_010_));
 sky130_fd_sc_hd__and3_1 _243_ (.A(net4),
    .B(net8),
    .C(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_011_));
 sky130_fd_sc_hd__o21ai_0 _244_ (.A1(_160_),
    .A2(_011_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_012_));
 sky130_fd_sc_hd__nand2_1 _245_ (.A(_119_),
    .B(_012_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_013_));
 sky130_fd_sc_hd__or3_1 _246_ (.A(net4),
    .B(_143_),
    .C(_162_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_014_));
 sky130_fd_sc_hd__a21oi_1 _247_ (.A1(net4),
    .A2(_154_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__a21oi_1 _248_ (.A1(_014_),
    .A2(_015_),
    .B1(_013_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__nand2_1 _249_ (.A(net4),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__clkinv_1 _250_ (.A(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_018_));
 sky130_fd_sc_hd__a21oi_1 _251_ (.A1(net4),
    .A2(net6),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__o21ai_0 _252_ (.A1(_119_),
    .A2(_019_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__o22ai_1 _253_ (.A1(address[6]),
    .A2(_010_),
    .B1(_016_),
    .B2(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__and2_0 _254_ (.A(net3),
    .B(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_021_));
 sky130_fd_sc_hd__a21o_1 _255_ (.A1(net8),
    .A2(net6),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_022_));
 sky130_fd_sc_hd__nor2_1 _256_ (.A(net2),
    .B(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__nor3_1 _257_ (.A(net1),
    .B(_021_),
    .C(_023_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__o21a_1 _258_ (.A1(_131_),
    .A2(_134_),
    .B1(_120_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_025_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _259_ (.A(_167_),
    .SLEEP(_025_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_026_));
 sky130_fd_sc_hd__nor2_1 _260_ (.A(_120_),
    .B(_154_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__nand3_1 _261_ (.A(net8),
    .B(address[0]),
    .C(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_028_));
 sky130_fd_sc_hd__a21oi_1 _262_ (.A1(_136_),
    .A2(_028_),
    .B1(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__nand2_1 _263_ (.A(net6),
    .B(_126_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__a22oi_1 _264_ (.A1(net4),
    .A2(_177_),
    .B1(_030_),
    .B2(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__mux4_2 _265_ (.A0(_029_),
    .A1(_031_),
    .A2(_152_),
    .A3(_026_),
    .S0(_119_),
    .S1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_032_));
 sky130_fd_sc_hd__o22a_1 _266_ (.A1(_020_),
    .A2(_024_),
    .B1(_032_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[2]));
 sky130_fd_sc_hd__o21ai_0 _267_ (.A1(net1),
    .A2(_021_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_033_));
 sky130_fd_sc_hd__nor3_1 _268_ (.A(net4),
    .B(net8),
    .C(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__or3_1 _269_ (.A(net4),
    .B(net8),
    .C(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_035_));
 sky130_fd_sc_hd__o31a_1 _270_ (.A1(net8),
    .A2(address[0]),
    .A3(net6),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_036_));
 sky130_fd_sc_hd__o21ai_0 _271_ (.A1(_034_),
    .A2(_036_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_037_));
 sky130_fd_sc_hd__a21oi_1 _272_ (.A1(_136_),
    .A2(_028_),
    .B1(_018_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_038_));
 sky130_fd_sc_hd__o211a_1 _273_ (.A1(net2),
    .A2(_038_),
    .B1(_037_),
    .C1(_119_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_039_));
 sky130_fd_sc_hd__nand3_1 _274_ (.A(net4),
    .B(net6),
    .C(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_040_));
 sky130_fd_sc_hd__o31a_1 _275_ (.A1(net2),
    .A2(_027_),
    .A3(_034_),
    .B1(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_041_));
 sky130_fd_sc_hd__o21ai_0 _276_ (.A1(_119_),
    .A2(_041_),
    .B1(_118_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__o21ai_0 _277_ (.A1(_039_),
    .A2(_042_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[3]));
 sky130_fd_sc_hd__nor2_1 _278_ (.A(address[6]),
    .B(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__nand2_1 _279_ (.A(_118_),
    .B(_119_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__nor2_1 _280_ (.A(net4),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__nand2_1 _281_ (.A(_043_),
    .B(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_046_));
 sky130_fd_sc_hd__mux2i_1 _282_ (.A0(_132_),
    .A1(address[0]),
    .S(_046_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[6]));
 sky130_fd_sc_hd__nor2_1 _283_ (.A(net3),
    .B(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__nor3_1 _284_ (.A(net3),
    .B(_161_),
    .C(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__nor2_1 _285_ (.A(net5),
    .B(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__nand2_1 _286_ (.A(_047_),
    .B(_049_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__o21ai_0 _287_ (.A1(_126_),
    .A2(_048_),
    .B1(_050_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[7]));
 sky130_fd_sc_hd__a21oi_1 _288_ (.A1(_154_),
    .A2(_165_),
    .B1(_047_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__a21oi_1 _289_ (.A1(_026_),
    .A2(_047_),
    .B1(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[8]));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _290_ (.A(_155_),
    .SLEEP(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_052_));
 sky130_fd_sc_hd__nor2_1 _291_ (.A(net1),
    .B(_023_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__o31ai_1 _292_ (.A1(address[6]),
    .A2(net1),
    .A3(_053_),
    .B1(_052_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[9]));
 sky130_fd_sc_hd__nor2_1 _293_ (.A(net3),
    .B(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__or3_1 _294_ (.A(net5),
    .B(net3),
    .C(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_055_));
 sky130_fd_sc_hd__a21o_1 _295_ (.A1(net1),
    .A2(_055_),
    .B1(_053_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_056_));
 sky130_fd_sc_hd__and2_0 _296_ (.A(_156_),
    .B(_055_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_057_));
 sky130_fd_sc_hd__a21oi_1 _297_ (.A1(net3),
    .A2(_155_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_058_));
 sky130_fd_sc_hd__a22oi_1 _298_ (.A1(address[6]),
    .A2(_057_),
    .B1(_058_),
    .B2(_056_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[10]));
 sky130_fd_sc_hd__nor2_1 _299_ (.A(_159_),
    .B(_054_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__nor2_1 _300_ (.A(net1),
    .B(_055_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_060_));
 sky130_fd_sc_hd__o2bb2ai_1 _301_ (.A1_N(_118_),
    .A2_N(_053_),
    .B1(_059_),
    .B2(_060_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[11]));
 sky130_fd_sc_hd__nor2_1 _302_ (.A(_158_),
    .B(_054_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__clkinv_1 _303_ (.A(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__a21oi_1 _304_ (.A1(net1),
    .A2(_055_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_061_));
 sky130_fd_sc_hd__nor2_1 _305_ (.A(_001_),
    .B(_061_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[12]));
 sky130_fd_sc_hd__o211ai_1 _306_ (.A1(net7),
    .A2(_122_),
    .B1(_124_),
    .C1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__o21ai_0 _307_ (.A1(net5),
    .A2(net7),
    .B1(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__o21ai_0 _308_ (.A1(_123_),
    .A2(_161_),
    .B1(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__a221o_1 _309_ (.A1(_130_),
    .A2(_062_),
    .B1(_064_),
    .B2(net3),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_065_));
 sky130_fd_sc_hd__nand2_1 _310_ (.A(_126_),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__a22o_1 _311_ (.A1(net3),
    .A2(_011_),
    .B1(_017_),
    .B2(_126_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_067_));
 sky130_fd_sc_hd__a21oi_1 _312_ (.A1(net7),
    .A2(_122_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_068_));
 sky130_fd_sc_hd__mux2i_1 _313_ (.A0(_067_),
    .A1(_066_),
    .S(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__o21ai_0 _314_ (.A1(_119_),
    .A2(_069_),
    .B1(_065_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__a21oi_1 _315_ (.A1(net8),
    .A2(address[0]),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__nor2_1 _316_ (.A(_022_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__a21oi_1 _317_ (.A1(net4),
    .A2(_162_),
    .B1(_072_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_073_));
 sky130_fd_sc_hd__o21ai_0 _318_ (.A1(net2),
    .A2(_073_),
    .B1(_164_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__nor2_1 _319_ (.A(_120_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__o31ai_1 _320_ (.A1(_120_),
    .A2(net3),
    .A3(_071_),
    .B1(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__nor2_1 _321_ (.A(_158_),
    .B(_076_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__a221o_1 _322_ (.A1(_118_),
    .A2(_070_),
    .B1(_074_),
    .B2(_159_),
    .C1(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[15]));
 sky130_fd_sc_hd__o21ai_0 _323_ (.A1(_124_),
    .A2(_160_),
    .B1(_122_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__mux2i_1 _324_ (.A0(_123_),
    .A1(_125_),
    .S(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__a21oi_1 _325_ (.A1(net5),
    .A2(_079_),
    .B1(_133_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_080_));
 sky130_fd_sc_hd__o21ai_0 _326_ (.A1(_128_),
    .A2(_140_),
    .B1(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_081_));
 sky130_fd_sc_hd__and2_0 _327_ (.A(_129_),
    .B(_036_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_082_));
 sky130_fd_sc_hd__a21oi_1 _328_ (.A1(_144_),
    .A2(_049_),
    .B1(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__mux4_2 _329_ (.A0(_080_),
    .A1(_083_),
    .A2(_078_),
    .A3(_081_),
    .S0(net1),
    .S1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_084_));
 sky130_fd_sc_hd__a21oi_1 _330_ (.A1(_017_),
    .A2(_022_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__nor2_1 _331_ (.A(_013_),
    .B(_085_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__o21ai_0 _332_ (.A1(net2),
    .A2(_075_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__nand2_1 _333_ (.A(address[6]),
    .B(_087_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_088_));
 sky130_fd_sc_hd__o22ai_1 _334_ (.A1(address[6]),
    .A2(_084_),
    .B1(_086_),
    .B2(_088_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[16]));
 sky130_fd_sc_hd__nor3_1 _335_ (.A(net1),
    .B(_049_),
    .C(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__xnor2_1 _336_ (.A(_120_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__nand2_1 _337_ (.A(net1),
    .B(_090_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__a21oi_1 _338_ (.A1(_135_),
    .A2(_154_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_092_));
 sky130_fd_sc_hd__a311oi_1 _339_ (.A1(net1),
    .A2(_150_),
    .A3(_014_),
    .B1(_089_),
    .C1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__o311a_1 _340_ (.A1(net1),
    .A2(_167_),
    .A3(_092_),
    .B1(_091_),
    .C1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_094_));
 sky130_fd_sc_hd__o32a_1 _341_ (.A1(address[6]),
    .A2(_093_),
    .A3(_094_),
    .B1(_024_),
    .B2(_088_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[17]));
 sky130_fd_sc_hd__o21ai_0 _342_ (.A1(net4),
    .A2(_165_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_095_));
 sky130_fd_sc_hd__a21oi_1 _343_ (.A1(net2),
    .A2(_075_),
    .B1(_119_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_096_));
 sky130_fd_sc_hd__nand2b_1 _344_ (.A_N(net2),
    .B(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_097_));
 sky130_fd_sc_hd__o21ai_0 _345_ (.A1(_025_),
    .A2(_097_),
    .B1(_037_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_098_));
 sky130_fd_sc_hd__a22oi_1 _346_ (.A1(_095_),
    .A2(_096_),
    .B1(_098_),
    .B2(_119_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_099_));
 sky130_fd_sc_hd__o21ai_0 _347_ (.A1(address[6]),
    .A2(_099_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[18]));
 sky130_fd_sc_hd__o21ai_0 _348_ (.A1(net2),
    .A2(_035_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_100_));
 sky130_fd_sc_hd__and2_0 _349_ (.A(_118_),
    .B(_100_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_101_));
 sky130_fd_sc_hd__nor2_1 _350_ (.A(address[0]),
    .B(_101_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_102_));
 sky130_fd_sc_hd__a21oi_1 _351_ (.A1(address[0]),
    .A2(_043_),
    .B1(_102_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[21]));
 sky130_fd_sc_hd__nor2_1 _352_ (.A(net3),
    .B(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_103_));
 sky130_fd_sc_hd__or3_1 _353_ (.A(net5),
    .B(net7),
    .C(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_104_));
 sky130_fd_sc_hd__a21oi_1 _354_ (.A1(net1),
    .A2(_104_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_105_));
 sky130_fd_sc_hd__a22o_1 _355_ (.A1(address[1]),
    .A2(_044_),
    .B1(_105_),
    .B2(_125_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[22]));
 sky130_fd_sc_hd__o21ai_0 _356_ (.A1(net5),
    .A2(net3),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_106_));
 sky130_fd_sc_hd__a32oi_1 _357_ (.A1(_118_),
    .A2(_166_),
    .A3(_106_),
    .B1(_044_),
    .B2(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[23]));
 sky130_fd_sc_hd__nor2_1 _358_ (.A(_151_),
    .B(_043_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_107_));
 sky130_fd_sc_hd__a21oi_1 _359_ (.A1(_043_),
    .A2(_052_),
    .B1(_107_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[24]));
 sky130_fd_sc_hd__o21ai_0 _360_ (.A1(_021_),
    .A2(_103_),
    .B1(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_108_));
 sky130_fd_sc_hd__o21ai_0 _361_ (.A1(_044_),
    .A2(_057_),
    .B1(_108_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[25]));
 sky130_fd_sc_hd__nor3_1 _362_ (.A(_118_),
    .B(address[5]),
    .C(_104_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_109_));
 sky130_fd_sc_hd__a221oi_1 _363_ (.A1(_043_),
    .A2(_054_),
    .B1(_104_),
    .B2(address[5]),
    .C1(_109_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[26]));
 sky130_fd_sc_hd__nand3_1 _364_ (.A(address[6]),
    .B(address[5]),
    .C(_104_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__clkinv_1 _365_ (.A(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__nor2_1 _366_ (.A(_105_),
    .B(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[27]));
 sky130_fd_sc_hd__a21oi_1 _367_ (.A1(net2),
    .A2(_018_),
    .B1(_100_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_110_));
 sky130_fd_sc_hd__nand2_1 _368_ (.A(_028_),
    .B(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_111_));
 sky130_fd_sc_hd__nand2_1 _369_ (.A(net2),
    .B(_035_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_112_));
 sky130_fd_sc_hd__and3_1 _370_ (.A(_119_),
    .B(_111_),
    .C(_112_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_113_));
 sky130_fd_sc_hd__o21ai_0 _371_ (.A1(_110_),
    .A2(_113_),
    .B1(_118_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__o21ai_0 _372_ (.A1(net1),
    .A2(_111_),
    .B1(_101_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_006_));
 sky130_fd_sc_hd__nand2_1 _373_ (.A(_053_),
    .B(_112_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_114_));
 sky130_fd_sc_hd__nor3_1 _374_ (.A(net4),
    .B(net2),
    .C(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_115_));
 sky130_fd_sc_hd__nand2b_1 _375_ (.A_N(_115_),
    .B(_096_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_116_));
 sky130_fd_sc_hd__a21o_1 _376_ (.A1(_114_),
    .A2(_116_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_007_));
 sky130_fd_sc_hd__a21oi_1 _377_ (.A1(net1),
    .A2(_115_),
    .B1(_053_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_117_));
 sky130_fd_sc_hd__nor2_1 _378_ (.A(address[6]),
    .B(_117_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__dfxtp_1 _379_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _380_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[30]));
 sky130_fd_sc_hd__dfxtp_1 _381_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _382_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[29]));
 sky130_fd_sc_hd__dfxtp_1 _383_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_005_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _384_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_006_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _385_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _386_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_008_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__dfxtp_1 _387_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _388_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _389_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _390_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _391_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _392_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _393_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _394_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _395_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _396_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _397_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _398_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[15]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _399_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[16]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _400_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[17]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[18]));
 sky130_fd_sc_hd__dfxtp_1 _401_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[18]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__dfxtp_1 _402_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[21]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _403_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _404_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[23]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _405_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[24]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _406_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[25]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _407_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[26]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _408_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[27]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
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
 sky130_fd_sc_hd__bufinv_16 clkload1 (.A(clknet_2_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkbuf_4 clkload2 (.A(clknet_2_3__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout1 (.A(address[5]),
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
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout3 (.A(address[4]),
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
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout5 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net5));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout6 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net6));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout7 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net7));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout8 (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net8));
 assign data[15] = zero_;
 assign data[31] = zero_;
endmodule
