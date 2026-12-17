module student_mini_cpu_rom_bank_18_q1 (sys_clk,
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
 wire zero_;
 wire VDD;
 wire VSS;
 wire net1;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [11:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _097_ (.A(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__clkinv_1 _098_ (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _099_ (.A(address[1]),
    .SLEEP(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_021_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _100_ (.A(address[0]),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_022_));
 sky130_fd_sc_hd__mux2i_1 _101_ (.A0(_021_),
    .A1(_022_),
    .S(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__nor2_1 _102_ (.A(net1),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__nor2_1 _103_ (.A(address[4]),
    .B(_024_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__a21oi_1 _104_ (.A1(net1),
    .A2(_023_),
    .B1(_024_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__nor2_1 _105_ (.A(address[1]),
    .B(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__or3_1 _106_ (.A(net1),
    .B(address[1]),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_028_));
 sky130_fd_sc_hd__nand2_1 _107_ (.A(address[0]),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__o31ai_1 _108_ (.A1(net1),
    .A2(address[0]),
    .A3(address[2]),
    .B1(_029_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__nand3_1 _109_ (.A(address[1]),
    .B(address[0]),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__nor3_1 _110_ (.A(address[1]),
    .B(address[0]),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__or3_1 _111_ (.A(address[1]),
    .B(address[0]),
    .C(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_033_));
 sky130_fd_sc_hd__a21oi_1 _112_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__nand2_1 _113_ (.A(net1),
    .B(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_035_));
 sky130_fd_sc_hd__nand4_1 _114_ (.A(net1),
    .B(address[1]),
    .C(address[0]),
    .D(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_036_));
 sky130_fd_sc_hd__o211a_1 _115_ (.A1(net1),
    .A2(_033_),
    .B1(_035_),
    .C1(_031_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_037_));
 sky130_fd_sc_hd__and2_0 _116_ (.A(address[1]),
    .B(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_038_));
 sky130_fd_sc_hd__o21ai_0 _117_ (.A1(_034_),
    .A2(_038_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_039_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _118_ (.A(address[0]),
    .SLEEP(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_040_));
 sky130_fd_sc_hd__o31a_1 _119_ (.A1(_019_),
    .A2(address[1]),
    .A3(_040_),
    .B1(_039_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_041_));
 sky130_fd_sc_hd__mux4_2 _120_ (.A0(_037_),
    .A1(_041_),
    .A2(_026_),
    .A3(_030_),
    .S0(address[4]),
    .S1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_042_));
 sky130_fd_sc_hd__nor2_1 _121_ (.A(_019_),
    .B(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__xnor2_1 _122_ (.A(_019_),
    .B(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _123_ (.A(net1),
    .SLEEP(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_045_));
 sky130_fd_sc_hd__nor2_1 _124_ (.A(address[6]),
    .B(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_046_));
 sky130_fd_sc_hd__o21ai_0 _125_ (.A1(address[5]),
    .A2(net1),
    .B1(_046_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__a31oi_1 _126_ (.A1(address[5]),
    .A2(address[4]),
    .A3(_044_),
    .B1(_047_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__a21oi_1 _127_ (.A1(address[6]),
    .A2(_042_),
    .B1(_048_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[0]));
 sky130_fd_sc_hd__a21oi_1 _128_ (.A1(address[4]),
    .A2(net1),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__a21boi_0 _129_ (.A1(_019_),
    .A2(_034_),
    .B1_N(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__a21oi_1 _130_ (.A1(address[5]),
    .A2(_050_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__clkinv_1 _131_ (.A(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_052_));
 sky130_fd_sc_hd__o21ai_0 _132_ (.A1(_027_),
    .A2(_038_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__o21a_1 _133_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_054_));
 sky130_fd_sc_hd__o21ai_0 _134_ (.A1(_027_),
    .A2(_054_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__a21oi_1 _135_ (.A1(_053_),
    .A2(_055_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__nand2_1 _136_ (.A(address[4]),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_057_));
 sky130_fd_sc_hd__xor2_1 _137_ (.A(address[1]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_058_));
 sky130_fd_sc_hd__xnor2_1 _138_ (.A(address[1]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__a21oi_1 _139_ (.A1(_019_),
    .A2(_020_),
    .B1(_059_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_060_));
 sky130_fd_sc_hd__o21ai_0 _140_ (.A1(_057_),
    .A2(_060_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_061_));
 sky130_fd_sc_hd__nor2_1 _141_ (.A(_056_),
    .B(_061_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__mux2i_1 _142_ (.A0(_033_),
    .A1(_034_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__or3_1 _143_ (.A(_019_),
    .B(_032_),
    .C(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_064_));
 sky130_fd_sc_hd__o2bb2ai_1 _144_ (.A1_N(_050_),
    .A2_N(_064_),
    .B1(_063_),
    .B2(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_065_));
 sky130_fd_sc_hd__o21ai_0 _145_ (.A1(address[5]),
    .A2(_065_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__o22ai_1 _146_ (.A1(_049_),
    .A2(_052_),
    .B1(_062_),
    .B2(_066_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__nand2_1 _147_ (.A(net1),
    .B(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__nand3_1 _148_ (.A(address[4]),
    .B(net1),
    .C(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_068_));
 sky130_fd_sc_hd__o21bai_1 _149_ (.A1(address[4]),
    .A2(_043_),
    .B1_N(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__o21ai_0 _150_ (.A1(_032_),
    .A2(_054_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__a21oi_1 _151_ (.A1(net1),
    .A2(_032_),
    .B1(_054_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__xnor2_1 _152_ (.A(net1),
    .B(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__mux4_2 _153_ (.A0(_043_),
    .A1(_067_),
    .A2(_072_),
    .A3(_071_),
    .S0(address[4]),
    .S1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_073_));
 sky130_fd_sc_hd__a21oi_1 _154_ (.A1(address[6]),
    .A2(_073_),
    .B1(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[2]));
 sky130_fd_sc_hd__nand2b_1 _155_ (.A_N(address[5]),
    .B(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__a21oi_1 _156_ (.A1(_019_),
    .A2(_031_),
    .B1(_074_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__nor2_1 _157_ (.A(address[6]),
    .B(_075_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__nand2b_1 _158_ (.A_N(_072_),
    .B(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__nand3b_1 _159_ (.A_N(_045_),
    .B(_077_),
    .C(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__o21ai_0 _160_ (.A1(_032_),
    .A2(_038_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__nand4b_1 _161_ (.A_N(address[4]),
    .B(_035_),
    .C(_036_),
    .D(_079_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_080_));
 sky130_fd_sc_hd__or3_1 _162_ (.A(_019_),
    .B(_034_),
    .C(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_081_));
 sky130_fd_sc_hd__a31oi_1 _163_ (.A1(address[4]),
    .A2(_053_),
    .A3(_081_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__mux2i_1 _164_ (.A0(_021_),
    .A1(_059_),
    .S(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__o21ai_0 _165_ (.A1(_019_),
    .A2(_083_),
    .B1(_025_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__a21oi_1 _166_ (.A1(address[2]),
    .A2(_058_),
    .B1(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__a211o_1 _167_ (.A1(address[2]),
    .A2(_021_),
    .B1(_040_),
    .C1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_086_));
 sky130_fd_sc_hd__o211ai_1 _168_ (.A1(net1),
    .A2(_085_),
    .B1(_086_),
    .C1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__a32o_1 _169_ (.A1(address[5]),
    .A2(_084_),
    .A3(_087_),
    .B1(_080_),
    .B2(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_088_));
 sky130_fd_sc_hd__a22o_1 _170_ (.A1(_076_),
    .A2(_078_),
    .B1(_088_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[6]));
 sky130_fd_sc_hd__a211oi_1 _171_ (.A1(address[5]),
    .A2(_057_),
    .B1(_075_),
    .C1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__a21boi_0 _172_ (.A1(address[1]),
    .A2(address[0]),
    .B1_N(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__o21ai_0 _173_ (.A1(_032_),
    .A2(_090_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__and2_0 _174_ (.A(_053_),
    .B(_091_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_092_));
 sky130_fd_sc_hd__nor2_1 _175_ (.A(net1),
    .B(_027_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__nor3_1 _176_ (.A(net1),
    .B(_027_),
    .C(_090_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__mux2i_1 _177_ (.A0(_022_),
    .A1(_058_),
    .S(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_095_));
 sky130_fd_sc_hd__a21oi_1 _178_ (.A1(net1),
    .A2(_095_),
    .B1(_094_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_096_));
 sky130_fd_sc_hd__nor2_1 _179_ (.A(_038_),
    .B(_093_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__mux4_2 _180_ (.A0(_063_),
    .A1(_092_),
    .A2(_005_),
    .A3(_096_),
    .S0(address[5]),
    .S1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_006_));
 sky130_fd_sc_hd__a21oi_1 _181_ (.A1(address[6]),
    .A2(_006_),
    .B1(_089_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[7]));
 sky130_fd_sc_hd__nor3b_1 _182_ (.A(address[6]),
    .B(_057_),
    .C_N(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__o21ai_0 _183_ (.A1(address[3]),
    .A2(_020_),
    .B1(_070_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__nand3_1 _184_ (.A(_031_),
    .B(_033_),
    .C(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__nor2_1 _185_ (.A(address[4]),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__nand2_1 _186_ (.A(address[5]),
    .B(_009_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__a211o_1 _187_ (.A1(address[4]),
    .A2(_008_),
    .B1(_010_),
    .C1(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_012_));
 sky130_fd_sc_hd__a21o_1 _188_ (.A1(address[4]),
    .A2(net1),
    .B1(_069_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_013_));
 sky130_fd_sc_hd__a31o_1 _189_ (.A1(address[6]),
    .A2(_012_),
    .A3(_013_),
    .B1(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[8]));
 sky130_fd_sc_hd__nand2_1 _190_ (.A(address[5]),
    .B(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_014_));
 sky130_fd_sc_hd__nor2_1 _191_ (.A(_068_),
    .B(_014_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__nor3b_1 _192_ (.A(_014_),
    .B(_010_),
    .C_N(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__and2_0 _193_ (.A(address[4]),
    .B(_067_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_015_));
 sky130_fd_sc_hd__o21ai_0 _194_ (.A1(_010_),
    .A2(_015_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__a21boi_0 _195_ (.A1(_069_),
    .A2(_016_),
    .B1_N(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__a21oi_1 _196_ (.A1(_028_),
    .A2(_036_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__o21ai_0 _197_ (.A1(_015_),
    .A2(_017_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_018_));
 sky130_fd_sc_hd__a21boi_0 _198_ (.A1(_069_),
    .A2(_018_),
    .B1_N(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__dfxtp_1 _199_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _200_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _201_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _202_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _203_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _204_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _205_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _206_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[18]));
 sky130_fd_sc_hd__dfxtp_1 _207_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _208_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_0_sys_clk (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_0_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_0__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_0__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_1__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_1__leaf_sys_clk));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout1 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net1));
 assign data[4] = data[20];
 assign data[21] = data[5];
 assign data[10] = zero_;
 assign data[11] = zero_;
 assign data[12] = zero_;
 assign data[13] = zero_;
 assign data[14] = zero_;
 assign data[15] = zero_;
 assign data[22] = zero_;
 assign data[23] = zero_;
 assign data[24] = zero_;
 assign data[25] = zero_;
 assign data[26] = zero_;
 assign data[27] = zero_;
 assign data[28] = zero_;
 assign data[29] = zero_;
 assign data[30] = zero_;
 assign data[31] = zero_;
 assign data[6] = zero_;
 assign data[7] = zero_;
 assign data[8] = zero_;
 assign data[9] = zero_;
endmodule
