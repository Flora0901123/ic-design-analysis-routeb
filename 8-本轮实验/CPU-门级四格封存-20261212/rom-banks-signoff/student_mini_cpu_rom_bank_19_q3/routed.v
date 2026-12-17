module student_mini_cpu_rom_bank_19_q3 (sys_clk,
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
 wire VDD;
 wire VSS;
 wire net1;
 wire net2;
 wire net3;
 wire net4;
 wire clknet_0_sys_clk;
 wire clknet_2_0__leaf_sys_clk;
 wire clknet_2_1__leaf_sys_clk;
 wire clknet_2_2__leaf_sys_clk;
 wire clknet_2_3__leaf_sys_clk;
 wire [31:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _166_ (.A(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_110_));
 sky130_fd_sc_hd__clkinv_1 _167_ (.A(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_111_));
 sky130_fd_sc_hd__clkinv_1 _168_ (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_112_));
 sky130_fd_sc_hd__clkinv_1 _169_ (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_113_));
 sky130_fd_sc_hd__clkinv_1 _170_ (.A(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_114_));
 sky130_fd_sc_hd__clkinv_1 _171_ (.A(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_115_));
 sky130_fd_sc_hd__nand2b_1 _172_ (.A_N(address[0]),
    .B(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_116_));
 sky130_fd_sc_hd__nand2_1 _173_ (.A(address[2]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_117_));
 sky130_fd_sc_hd__a21bo_1 _174_ (.A1(address[2]),
    .A2(address[1]),
    .B1_N(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_118_));
 sky130_fd_sc_hd__nor2_1 _175_ (.A(address[2]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_119_));
 sky130_fd_sc_hd__o21ai_0 _176_ (.A1(_118_),
    .A2(_119_),
    .B1(_116_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_120_));
 sky130_fd_sc_hd__nor3_1 _177_ (.A(net1),
    .B(net2),
    .C(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_121_));
 sky130_fd_sc_hd__nand3_1 _178_ (.A(_110_),
    .B(_111_),
    .C(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_122_));
 sky130_fd_sc_hd__nor2_1 _179_ (.A(_120_),
    .B(_121_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_123_));
 sky130_fd_sc_hd__nand3_1 _180_ (.A(address[0]),
    .B(_115_),
    .C(_117_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_124_));
 sky130_fd_sc_hd__and2_0 _181_ (.A(net4),
    .B(_120_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_125_));
 sky130_fd_sc_hd__nor2_1 _182_ (.A(_122_),
    .B(_125_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_126_));
 sky130_fd_sc_hd__a21oi_1 _183_ (.A1(_124_),
    .A2(_126_),
    .B1(_123_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[0]));
 sky130_fd_sc_hd__nand2_1 _184_ (.A(net4),
    .B(_118_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_127_));
 sky130_fd_sc_hd__nand2_1 _185_ (.A(address[0]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_128_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _186_ (.A(address[0]),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_129_));
 sky130_fd_sc_hd__nand2_1 _187_ (.A(_128_),
    .B(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_130_));
 sky130_fd_sc_hd__o21ai_0 _188_ (.A1(address[2]),
    .A2(_128_),
    .B1(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_131_));
 sky130_fd_sc_hd__a21oi_1 _189_ (.A1(_115_),
    .A2(_131_),
    .B1(_122_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_132_));
 sky130_fd_sc_hd__a21o_1 _190_ (.A1(_122_),
    .A2(_124_),
    .B1(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_133_));
 sky130_fd_sc_hd__nand2_1 _191_ (.A(_127_),
    .B(_133_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__nor2_1 _192_ (.A(net1),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_134_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _193_ (.A(address[1]),
    .SLEEP(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_135_));
 sky130_fd_sc_hd__a21boi_0 _194_ (.A1(address[2]),
    .A2(address[0]),
    .B1_N(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_136_));
 sky130_fd_sc_hd__nand2_1 _195_ (.A(address[1]),
    .B(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_137_));
 sky130_fd_sc_hd__o21ai_0 _196_ (.A1(net4),
    .A2(_136_),
    .B1(_137_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_138_));
 sky130_fd_sc_hd__a21oi_1 _197_ (.A1(address[0]),
    .A2(address[1]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_139_));
 sky130_fd_sc_hd__o211a_1 _198_ (.A1(net4),
    .A2(_139_),
    .B1(_137_),
    .C1(_121_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_140_));
 sky130_fd_sc_hd__a21oi_1 _199_ (.A1(net3),
    .A2(_138_),
    .B1(_140_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_141_));
 sky130_fd_sc_hd__o31ai_1 _200_ (.A1(net3),
    .A2(_134_),
    .A3(_138_),
    .B1(_141_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[2]));
 sky130_fd_sc_hd__nor2_1 _201_ (.A(net3),
    .B(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_142_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _202_ (.A(net3),
    .SLEEP(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_143_));
 sky130_fd_sc_hd__o21bai_1 _203_ (.A1(address[0]),
    .A2(address[1]),
    .B1_N(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_144_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _204_ (.A(address[0]),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_145_));
 sky130_fd_sc_hd__o31ai_1 _205_ (.A1(_112_),
    .A2(_135_),
    .A3(_145_),
    .B1(_144_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_146_));
 sky130_fd_sc_hd__nor3_1 _206_ (.A(_110_),
    .B(_143_),
    .C(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_147_));
 sky130_fd_sc_hd__xnor2_1 _207_ (.A(address[2]),
    .B(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_148_));
 sky130_fd_sc_hd__nor2_1 _208_ (.A(_142_),
    .B(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_149_));
 sky130_fd_sc_hd__o21ai_0 _209_ (.A1(_147_),
    .A2(_149_),
    .B1(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_150_));
 sky130_fd_sc_hd__mux2i_1 _210_ (.A0(_146_),
    .A1(_148_),
    .S(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_151_));
 sky130_fd_sc_hd__o21ai_0 _211_ (.A1(_111_),
    .A2(_151_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[3]));
 sky130_fd_sc_hd__or3b_1 _212_ (.A(address[2]),
    .B(address[1]),
    .C_N(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_152_));
 sky130_fd_sc_hd__nand3_1 _213_ (.A(net4),
    .B(_116_),
    .C(_152_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_153_));
 sky130_fd_sc_hd__a21oi_1 _214_ (.A1(_116_),
    .A2(_152_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_154_));
 sky130_fd_sc_hd__nand3b_1 _215_ (.A_N(_154_),
    .B(net3),
    .C(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_155_));
 sky130_fd_sc_hd__o21ai_0 _216_ (.A1(_112_),
    .A2(_128_),
    .B1(_115_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_156_));
 sky130_fd_sc_hd__a31oi_1 _217_ (.A1(net4),
    .A2(_116_),
    .A3(_152_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_157_));
 sky130_fd_sc_hd__nand2_1 _218_ (.A(_156_),
    .B(_157_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_158_));
 sky130_fd_sc_hd__a21oi_1 _219_ (.A1(_155_),
    .A2(_158_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_159_));
 sky130_fd_sc_hd__nor3b_1 _220_ (.A(_154_),
    .B(_111_),
    .C_N(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_160_));
 sky130_fd_sc_hd__xnor2_1 _221_ (.A(_112_),
    .B(_145_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_161_));
 sky130_fd_sc_hd__o21ai_0 _222_ (.A1(net4),
    .A2(_161_),
    .B1(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_162_));
 sky130_fd_sc_hd__o211ai_1 _223_ (.A1(net4),
    .A2(_161_),
    .B1(_153_),
    .C1(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_163_));
 sky130_fd_sc_hd__a21oi_1 _224_ (.A1(_155_),
    .A2(_163_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_164_));
 sky130_fd_sc_hd__o21ai_0 _225_ (.A1(_160_),
    .A2(_164_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_165_));
 sky130_fd_sc_hd__o31ai_1 _226_ (.A1(net1),
    .A2(_159_),
    .A3(_160_),
    .B1(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[4]));
 sky130_fd_sc_hd__o211ai_1 _227_ (.A1(address[2]),
    .A2(_128_),
    .B1(_129_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__o21ai_0 _228_ (.A1(net4),
    .A2(_130_),
    .B1(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__o211ai_1 _229_ (.A1(net4),
    .A2(_130_),
    .B1(_002_),
    .C1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__o21ai_0 _230_ (.A1(net3),
    .A2(_002_),
    .B1(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__o21ai_0 _231_ (.A1(address[0]),
    .A2(_143_),
    .B1(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_006_));
 sky130_fd_sc_hd__nor2_1 _232_ (.A(_005_),
    .B(_006_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__o21ai_0 _233_ (.A1(net1),
    .A2(net2),
    .B1(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__a21oi_1 _234_ (.A1(_114_),
    .A2(_003_),
    .B1(_008_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__nor2_1 _235_ (.A(_007_),
    .B(_009_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[5]));
 sky130_fd_sc_hd__nand2_1 _236_ (.A(net3),
    .B(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__nor3_1 _237_ (.A(net4),
    .B(_122_),
    .C(_130_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__a21oi_1 _238_ (.A1(net2),
    .A2(_010_),
    .B1(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_012_));
 sky130_fd_sc_hd__o21ai_0 _239_ (.A1(net2),
    .A2(_010_),
    .B1(_012_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[6]));
 sky130_fd_sc_hd__nand2_1 _240_ (.A(address[0]),
    .B(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_013_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _241_ (.A(_120_),
    .SLEEP(_143_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_014_));
 sky130_fd_sc_hd__a21oi_1 _242_ (.A1(_013_),
    .A2(_014_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__nand2_1 _243_ (.A(net2),
    .B(_013_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__a21oi_1 _244_ (.A1(_118_),
    .A2(_142_),
    .B1(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__or3_1 _245_ (.A(net1),
    .B(_015_),
    .C(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_018_));
 sky130_fd_sc_hd__a21oi_1 _246_ (.A1(_111_),
    .A2(address[0]),
    .B1(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__o21ai_0 _247_ (.A1(_110_),
    .A2(_019_),
    .B1(_018_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[7]));
 sky130_fd_sc_hd__nor3_1 _248_ (.A(net2),
    .B(net3),
    .C(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__nand2_1 _249_ (.A(_131_),
    .B(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_021_));
 sky130_fd_sc_hd__o221ai_1 _250_ (.A1(_130_),
    .A2(_020_),
    .B1(_021_),
    .B2(net2),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_022_));
 sky130_fd_sc_hd__o31ai_1 _251_ (.A1(net1),
    .A2(_130_),
    .A3(_020_),
    .B1(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[8]));
 sky130_fd_sc_hd__a21oi_1 _252_ (.A1(_126_),
    .A2(_156_),
    .B1(_123_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[10]));
 sky130_fd_sc_hd__nand4_1 _253_ (.A(address[2]),
    .B(address[0]),
    .C(address[1]),
    .D(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__nand2_1 _254_ (.A(_156_),
    .B(_023_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[11]));
 sky130_fd_sc_hd__mux2i_1 _255_ (.A0(address[0]),
    .A1(_118_),
    .S(_115_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__mux2i_1 _256_ (.A0(address[0]),
    .A1(_024_),
    .S(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__xnor2_1 _257_ (.A(_114_),
    .B(_024_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__mux2_1 _258_ (.A0(_026_),
    .A1(_025_),
    .S(_134_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[12]));
 sky130_fd_sc_hd__mux2i_1 _259_ (.A0(address[1]),
    .A1(_138_),
    .S(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__nor2_1 _260_ (.A(_111_),
    .B(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_028_));
 sky130_fd_sc_hd__nor2_1 _261_ (.A(address[1]),
    .B(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__nor2_1 _262_ (.A(net1),
    .B(_029_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__a21oi_1 _263_ (.A1(_021_),
    .A2(_030_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__o21ai_0 _264_ (.A1(_110_),
    .A2(_027_),
    .B1(_031_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__o21ai_0 _265_ (.A1(_111_),
    .A2(_027_),
    .B1(_032_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[13]));
 sky130_fd_sc_hd__nor2_1 _266_ (.A(net2),
    .B(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_033_));
 sky130_fd_sc_hd__a21oi_1 _267_ (.A1(net2),
    .A2(_148_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__and2_0 _268_ (.A(_115_),
    .B(_139_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_035_));
 sky130_fd_sc_hd__o21ai_0 _269_ (.A1(_148_),
    .A2(_020_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_036_));
 sky130_fd_sc_hd__a31oi_1 _270_ (.A1(_111_),
    .A2(_114_),
    .A3(_035_),
    .B1(_036_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_037_));
 sky130_fd_sc_hd__a21oi_1 _271_ (.A1(net1),
    .A2(_034_),
    .B1(_037_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[14]));
 sky130_fd_sc_hd__xnor2_1 _272_ (.A(net4),
    .B(_139_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_038_));
 sky130_fd_sc_hd__a21oi_1 _273_ (.A1(_134_),
    .A2(_142_),
    .B1(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[15]));
 sky130_fd_sc_hd__or3_1 _274_ (.A(_111_),
    .B(address[3]),
    .C(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_039_));
 sky130_fd_sc_hd__a21oi_1 _275_ (.A1(_157_),
    .A2(_039_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_040_));
 sky130_fd_sc_hd__a21oi_1 _276_ (.A1(net1),
    .A2(_163_),
    .B1(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_041_));
 sky130_fd_sc_hd__a21oi_1 _277_ (.A1(net3),
    .A2(_162_),
    .B1(_041_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[16]));
 sky130_fd_sc_hd__xnor2_1 _278_ (.A(net4),
    .B(_136_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__o21ai_0 _279_ (.A1(_113_),
    .A2(net4),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__a21oi_1 _280_ (.A1(net4),
    .A2(_136_),
    .B1(_043_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__a21oi_1 _281_ (.A1(_114_),
    .A2(_042_),
    .B1(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__o21a_1 _282_ (.A1(_115_),
    .A2(_136_),
    .B1(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_046_));
 sky130_fd_sc_hd__o21ai_0 _283_ (.A1(_044_),
    .A2(_046_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__o21ai_0 _284_ (.A1(_110_),
    .A2(_045_),
    .B1(_047_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__mux2i_1 _285_ (.A0(_045_),
    .A1(_048_),
    .S(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[17]));
 sky130_fd_sc_hd__xnor2_1 _286_ (.A(address[2]),
    .B(_135_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__xnor2_1 _287_ (.A(_112_),
    .B(_135_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__o21ai_0 _288_ (.A1(address[2]),
    .A2(_135_),
    .B1(_117_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__mux2_1 _289_ (.A0(_050_),
    .A1(_051_),
    .S(_115_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_052_));
 sky130_fd_sc_hd__nor2_1 _290_ (.A(_114_),
    .B(_052_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__a21oi_1 _291_ (.A1(address[3]),
    .A2(_049_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__o21ai_0 _292_ (.A1(_053_),
    .A2(_054_),
    .B1(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__o21ai_0 _293_ (.A1(net3),
    .A2(_049_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__o21a_1 _294_ (.A1(_053_),
    .A2(_056_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_057_));
 sky130_fd_sc_hd__xnor2_1 _295_ (.A(net3),
    .B(_052_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_058_));
 sky130_fd_sc_hd__o22ai_1 _296_ (.A1(_053_),
    .A2(_056_),
    .B1(_058_),
    .B2(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__a22o_1 _297_ (.A1(_055_),
    .A2(_057_),
    .B1(_059_),
    .B2(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[18]));
 sky130_fd_sc_hd__a21oi_1 _298_ (.A1(address[3]),
    .A2(_146_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_060_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _299_ (.A(address[3]),
    .SLEEP(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_061_));
 sky130_fd_sc_hd__xnor2_1 _300_ (.A(_115_),
    .B(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__a221oi_1 _301_ (.A1(_060_),
    .A2(_061_),
    .B1(_062_),
    .B2(net3),
    .C1(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__a21oi_1 _302_ (.A1(net3),
    .A2(_062_),
    .B1(_060_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__o21ai_0 _303_ (.A1(address[5]),
    .A2(_064_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_065_));
 sky130_fd_sc_hd__a21oi_1 _304_ (.A1(_111_),
    .A2(_062_),
    .B1(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__o22ai_1 _305_ (.A1(_063_),
    .A2(_065_),
    .B1(_066_),
    .B2(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[19]));
 sky130_fd_sc_hd__xnor2_1 _306_ (.A(_114_),
    .B(_023_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__o211ai_1 _307_ (.A1(address[5]),
    .A2(_156_),
    .B1(_067_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_068_));
 sky130_fd_sc_hd__o21ai_0 _308_ (.A1(net1),
    .A2(_067_),
    .B1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[23]));
 sky130_fd_sc_hd__a21oi_1 _309_ (.A1(address[3]),
    .A2(_120_),
    .B1(_035_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__nor2_1 _310_ (.A(_114_),
    .B(_069_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__mux2_1 _311_ (.A0(_120_),
    .A1(_069_),
    .S(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_071_));
 sky130_fd_sc_hd__o21ai_0 _312_ (.A1(net3),
    .A2(_125_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__a2bb2oi_1 _313_ (.A1_N(_070_),
    .A2_N(_072_),
    .B1(_071_),
    .B2(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_073_));
 sky130_fd_sc_hd__mux2i_1 _314_ (.A0(_071_),
    .A1(_073_),
    .S(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[21]));
 sky130_fd_sc_hd__nor2_1 _315_ (.A(net1),
    .B(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__nand2_1 _316_ (.A(_143_),
    .B(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__nand3_1 _317_ (.A(net2),
    .B(_014_),
    .C(_075_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__nand2_1 _318_ (.A(_111_),
    .B(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__nand2_1 _319_ (.A(_076_),
    .B(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__mux2_1 _320_ (.A0(_074_),
    .A1(net1),
    .S(_078_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[22]));
 sky130_fd_sc_hd__nand2_1 _321_ (.A(_114_),
    .B(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__o21ba_1 _322_ (.A1(_115_),
    .A2(_161_),
    .B1_N(_154_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_080_));
 sky130_fd_sc_hd__o21ai_0 _323_ (.A1(_114_),
    .A2(_080_),
    .B1(_079_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_081_));
 sky130_fd_sc_hd__o21ai_0 _324_ (.A1(_115_),
    .A2(_161_),
    .B1(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__o21ai_0 _325_ (.A1(_114_),
    .A2(_080_),
    .B1(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__mux2i_1 _326_ (.A0(_081_),
    .A1(_083_),
    .S(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__mux2_1 _327_ (.A0(_081_),
    .A1(_084_),
    .S(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[24]));
 sky130_fd_sc_hd__xnor2_1 _328_ (.A(address[3]),
    .B(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__nand3_1 _329_ (.A(address[0]),
    .B(address[1]),
    .C(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__a21oi_1 _330_ (.A1(_050_),
    .A2(_086_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__a21oi_1 _331_ (.A1(address[4]),
    .A2(_085_),
    .B1(_087_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_088_));
 sky130_fd_sc_hd__a31oi_1 _332_ (.A1(_114_),
    .A2(address[3]),
    .A3(_051_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__a21boi_0 _333_ (.A1(address[4]),
    .A2(_085_),
    .B1_N(_089_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__o21ai_0 _334_ (.A1(_111_),
    .A2(_088_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__mux2_1 _335_ (.A0(_085_),
    .A1(_088_),
    .S(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_092_));
 sky130_fd_sc_hd__o22ai_1 _336_ (.A1(_090_),
    .A2(_091_),
    .B1(_092_),
    .B2(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[25]));
 sky130_fd_sc_hd__nand3_1 _337_ (.A(address[4]),
    .B(_050_),
    .C(_086_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__nand3b_1 _338_ (.A_N(_087_),
    .B(_093_),
    .C(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__a21oi_1 _339_ (.A1(_089_),
    .A2(_093_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_095_));
 sky130_fd_sc_hd__and2_0 _340_ (.A(_114_),
    .B(_085_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_096_));
 sky130_fd_sc_hd__nand2_1 _341_ (.A(_111_),
    .B(_093_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_097_));
 sky130_fd_sc_hd__o21ai_0 _342_ (.A1(_096_),
    .A2(_097_),
    .B1(_094_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_098_));
 sky130_fd_sc_hd__a22o_1 _343_ (.A1(_094_),
    .A2(_095_),
    .B1(_098_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[26]));
 sky130_fd_sc_hd__xnor2_1 _344_ (.A(net4),
    .B(_131_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_099_));
 sky130_fd_sc_hd__o21ai_0 _345_ (.A1(net3),
    .A2(_099_),
    .B1(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_100_));
 sky130_fd_sc_hd__mux2i_1 _346_ (.A0(_005_),
    .A1(_100_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_101_));
 sky130_fd_sc_hd__mux2i_1 _347_ (.A0(_100_),
    .A1(_101_),
    .S(_111_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[27]));
 sky130_fd_sc_hd__a21oi_1 _348_ (.A1(_143_),
    .A2(_025_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_102_));
 sky130_fd_sc_hd__a211o_1 _349_ (.A1(net2),
    .A2(_025_),
    .B1(_102_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_103_));
 sky130_fd_sc_hd__nor2_1 _350_ (.A(net2),
    .B(_026_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_104_));
 sky130_fd_sc_hd__a21oi_1 _351_ (.A1(net2),
    .A2(_025_),
    .B1(_104_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_105_));
 sky130_fd_sc_hd__o21ai_0 _352_ (.A1(_110_),
    .A2(_105_),
    .B1(_103_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[28]));
 sky130_fd_sc_hd__a21oi_1 _353_ (.A1(_111_),
    .A2(_029_),
    .B1(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_106_));
 sky130_fd_sc_hd__o21ai_0 _354_ (.A1(net2),
    .A2(address[1]),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_107_));
 sky130_fd_sc_hd__o22ai_1 _355_ (.A1(net1),
    .A2(_106_),
    .B1(_107_),
    .B2(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[29]));
 sky130_fd_sc_hd__nand2_1 _356_ (.A(net2),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_108_));
 sky130_fd_sc_hd__o21ai_0 _357_ (.A1(net2),
    .A2(_027_),
    .B1(_108_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_109_));
 sky130_fd_sc_hd__a22o_1 _358_ (.A1(_113_),
    .A2(_074_),
    .B1(_109_),
    .B2(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[30]));
 sky130_fd_sc_hd__a21oi_1 _359_ (.A1(_134_),
    .A2(_142_),
    .B1(_130_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[31]));
 sky130_fd_sc_hd__o211a_1 _360_ (.A1(_112_),
    .A2(_128_),
    .B1(_134_),
    .C1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_001_));
 sky130_fd_sc_hd__dfxtp_1 _361_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _362_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _363_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _364_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _365_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _366_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _367_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _368_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _369_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _370_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _371_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _372_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _373_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _374_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _375_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[15]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[15]));
 sky130_fd_sc_hd__dfxtp_1 _376_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[16]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _377_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[17]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _378_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[18]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[18]));
 sky130_fd_sc_hd__dfxtp_1 _379_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[19]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__dfxtp_1 _380_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[21]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__dfxtp_1 _381_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _382_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[23]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _383_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[24]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _384_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[25]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _385_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[26]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _386_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[27]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _387_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[28]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_1 _388_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[29]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[29]));
 sky130_fd_sc_hd__dfxtp_1 _389_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[30]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[30]));
 sky130_fd_sc_hd__dfxtp_1 _390_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[31]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[31]));
 sky130_fd_sc_hd__dfxtp_1 _391_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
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
 sky130_fd_sc_hd__clkbuf_4 clkload0 (.A(clknet_2_3__leaf_sys_clk),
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
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout2 (.A(address[5]),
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
 assign data[20] = data[23];
endmodule
