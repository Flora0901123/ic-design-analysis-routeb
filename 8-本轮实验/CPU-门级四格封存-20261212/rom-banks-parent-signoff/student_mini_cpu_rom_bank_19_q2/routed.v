module student_mini_cpu_rom_bank_19_q2 (sys_clk,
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
 wire zero_;
 wire VDD;
 wire VSS;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [29:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _096_ (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_033_));
 sky130_fd_sc_hd__clkinv_1 _097_ (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__clkinv_1 _098_ (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_035_));
 sky130_fd_sc_hd__or3_1 _099_ (.A(address[2]),
    .B(address[1]),
    .C(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_036_));
 sky130_fd_sc_hd__and2_0 _100_ (.A(address[3]),
    .B(_036_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_037_));
 sky130_fd_sc_hd__xnor2_1 _101_ (.A(_033_),
    .B(_037_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[9]));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _102_ (.A(address[0]),
    .SLEEP(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_038_));
 sky130_fd_sc_hd__nor2_1 _103_ (.A(address[2]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_039_));
 sky130_fd_sc_hd__o21ba_1 _104_ (.A1(address[2]),
    .A2(address[1]),
    .B1_N(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_040_));
 sky130_fd_sc_hd__a21oi_1 _105_ (.A1(address[3]),
    .A2(_040_),
    .B1(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_041_));
 sky130_fd_sc_hd__a211oi_1 _106_ (.A1(address[3]),
    .A2(_040_),
    .B1(_038_),
    .C1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__xnor2_1 _107_ (.A(_033_),
    .B(_041_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__nor2_1 _108_ (.A(address[6]),
    .B(_043_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__o21ai_0 _109_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _110_ (.A(address[3]),
    .SLEEP(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_046_));
 sky130_fd_sc_hd__o21ai_0 _111_ (.A1(_038_),
    .A2(_046_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _112_ (.A(address[5]),
    .SLEEP(_042_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_048_));
 sky130_fd_sc_hd__nand2_1 _113_ (.A(_047_),
    .B(_048_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__o21ai_0 _114_ (.A1(address[5]),
    .A2(_043_),
    .B1(_049_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__a21oi_1 _115_ (.A1(address[6]),
    .A2(_050_),
    .B1(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[0]));
 sky130_fd_sc_hd__nand2_1 _116_ (.A(address[1]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__xor2_1 _117_ (.A(address[1]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_052_));
 sky130_fd_sc_hd__xnor2_1 _118_ (.A(address[1]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__nor2_1 _119_ (.A(address[2]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__nor3b_1 _120_ (.A(_052_),
    .B(_054_),
    .C_N(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__nor2_1 _121_ (.A(address[3]),
    .B(_053_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__o21ai_0 _122_ (.A1(address[3]),
    .A2(_053_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_057_));
 sky130_fd_sc_hd__o22ai_1 _123_ (.A1(address[4]),
    .A2(_052_),
    .B1(_055_),
    .B2(_057_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_058_));
 sky130_fd_sc_hd__nor2b_1 _124_ (.A(address[5]),
    .B_N(_058_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _125_ (.A(address[5]),
    .SLEEP(_058_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_060_));
 sky130_fd_sc_hd__o21ai_0 _126_ (.A1(_059_),
    .A2(_060_),
    .B1(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_061_));
 sky130_fd_sc_hd__o21ai_0 _127_ (.A1(address[4]),
    .A2(_052_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__a21oi_1 _128_ (.A1(address[3]),
    .A2(_040_),
    .B1(_057_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__nor2_1 _129_ (.A(_062_),
    .B(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__o21ai_0 _130_ (.A1(_059_),
    .A2(_064_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_065_));
 sky130_fd_sc_hd__nand2_1 _131_ (.A(_061_),
    .B(_065_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__nand2_1 _132_ (.A(_036_),
    .B(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__nand3_1 _133_ (.A(_033_),
    .B(_036_),
    .C(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__and3b_1 _134_ (.A_N(address[3]),
    .B(_036_),
    .C(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_068_));
 sky130_fd_sc_hd__o21ai_0 _135_ (.A1(_046_),
    .A2(_068_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__nand2_1 _136_ (.A(_067_),
    .B(_069_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__nor2_1 _137_ (.A(address[5]),
    .B(_066_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__a211o_1 _138_ (.A1(address[5]),
    .A2(_070_),
    .B1(_071_),
    .C1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_072_));
 sky130_fd_sc_hd__and2_0 _139_ (.A(address[3]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_073_));
 sky130_fd_sc_hd__o21ai_0 _140_ (.A1(_068_),
    .A2(_073_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__a21boi_0 _141_ (.A1(_067_),
    .A2(_074_),
    .B1_N(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__o21ai_0 _142_ (.A1(_071_),
    .A2(_075_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__nand2_1 _143_ (.A(_072_),
    .B(_076_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[2]));
 sky130_fd_sc_hd__nor2_1 _144_ (.A(address[3]),
    .B(_036_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__nor2_1 _145_ (.A(_037_),
    .B(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__o21ai_0 _146_ (.A1(_037_),
    .A2(_077_),
    .B1(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__nor2_1 _147_ (.A(address[5]),
    .B(_078_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_080_));
 sky130_fd_sc_hd__o21ai_0 _148_ (.A1(_037_),
    .A2(_077_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_081_));
 sky130_fd_sc_hd__xnor2_1 _149_ (.A(address[2]),
    .B(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__a21oi_1 _150_ (.A1(address[3]),
    .A2(_082_),
    .B1(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__o21ai_0 _151_ (.A1(_033_),
    .A2(_083_),
    .B1(_081_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__a21oi_1 _152_ (.A1(address[5]),
    .A2(_084_),
    .B1(_080_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__o21ai_0 _153_ (.A1(_034_),
    .A2(_085_),
    .B1(_079_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[3]));
 sky130_fd_sc_hd__o21ai_0 _154_ (.A1(_035_),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__nand2_1 _155_ (.A(address[3]),
    .B(_086_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__o21a_1 _156_ (.A1(_054_),
    .A2(_087_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_088_));
 sky130_fd_sc_hd__nand2_1 _157_ (.A(address[6]),
    .B(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__a211oi_1 _158_ (.A1(_033_),
    .A2(_037_),
    .B1(_088_),
    .C1(_089_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__a21oi_1 _159_ (.A1(address[6]),
    .A2(address[5]),
    .B1(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__nor2_1 _160_ (.A(_090_),
    .B(_091_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[4]));
 sky130_fd_sc_hd__a21oi_1 _161_ (.A1(address[4]),
    .A2(address[0]),
    .B1(_042_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_092_));
 sky130_fd_sc_hd__a21oi_1 _162_ (.A1(address[3]),
    .A2(_052_),
    .B1(_038_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__o21ai_0 _163_ (.A1(_033_),
    .A2(_093_),
    .B1(_048_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__nand2_1 _164_ (.A(address[5]),
    .B(_092_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_095_));
 sky130_fd_sc_hd__mux2_1 _165_ (.A0(_094_),
    .A1(_095_),
    .S(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_008_));
 sky130_fd_sc_hd__o21ai_0 _166_ (.A1(address[5]),
    .A2(_092_),
    .B1(_008_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[5]));
 sky130_fd_sc_hd__nor3_1 _167_ (.A(_033_),
    .B(_037_),
    .C(_056_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__o21ai_0 _168_ (.A1(_062_),
    .A2(_009_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__a21oi_1 _169_ (.A1(address[5]),
    .A2(_052_),
    .B1(_059_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__o22ai_1 _170_ (.A1(_059_),
    .A2(_010_),
    .B1(_011_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[6]));
 sky130_fd_sc_hd__a31oi_1 _171_ (.A1(address[4]),
    .A2(address[3]),
    .A3(address[5]),
    .B1(_066_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_012_));
 sky130_fd_sc_hd__a41oi_1 _172_ (.A1(address[4]),
    .A2(address[3]),
    .A3(address[5]),
    .A4(address[0]),
    .B1(_012_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_013_));
 sky130_fd_sc_hd__o21a_1 _173_ (.A1(_034_),
    .A2(_013_),
    .B1(_072_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[7]));
 sky130_fd_sc_hd__o21ai_0 _174_ (.A1(_055_),
    .A2(_077_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_014_));
 sky130_fd_sc_hd__a21boi_0 _175_ (.A1(_081_),
    .A2(_014_),
    .B1_N(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__o21ai_0 _176_ (.A1(_080_),
    .A2(_015_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__nand2_1 _177_ (.A(_079_),
    .B(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[8]));
 sky130_fd_sc_hd__nand3_1 _178_ (.A(address[4]),
    .B(address[5]),
    .C(_037_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__a21oi_1 _179_ (.A1(address[4]),
    .A2(_037_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_018_));
 sky130_fd_sc_hd__nand4_1 _180_ (.A(address[4]),
    .B(address[3]),
    .C(address[6]),
    .D(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__o22ai_1 _181_ (.A1(address[6]),
    .A2(_017_),
    .B1(_019_),
    .B2(_066_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__nor2_1 _182_ (.A(_018_),
    .B(_020_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[10]));
 sky130_fd_sc_hd__xnor2_1 _183_ (.A(address[6]),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[11]));
 sky130_fd_sc_hd__o21ai_0 _184_ (.A1(address[5]),
    .A2(_043_),
    .B1(_095_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_021_));
 sky130_fd_sc_hd__a21o_1 _185_ (.A1(address[6]),
    .A2(_021_),
    .B1(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[12]));
 sky130_fd_sc_hd__nor2_1 _186_ (.A(_057_),
    .B(_073_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_022_));
 sky130_fd_sc_hd__nor2_1 _187_ (.A(_062_),
    .B(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__o21ai_0 _188_ (.A1(_059_),
    .A2(_023_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__nand2_1 _189_ (.A(_061_),
    .B(_024_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[13]));
 sky130_fd_sc_hd__a21oi_1 _190_ (.A1(address[3]),
    .A2(_082_),
    .B1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__o21ai_0 _191_ (.A1(_033_),
    .A2(_025_),
    .B1(_067_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__a21oi_1 _192_ (.A1(address[5]),
    .A2(_026_),
    .B1(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__o21ai_0 _193_ (.A1(_034_),
    .A2(_027_),
    .B1(_072_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[14]));
 sky130_fd_sc_hd__o21ai_0 _194_ (.A1(_046_),
    .A2(_077_),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_028_));
 sky130_fd_sc_hd__nand2_1 _195_ (.A(_081_),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__a21oi_1 _196_ (.A1(address[5]),
    .A2(_029_),
    .B1(_080_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__o21ai_0 _197_ (.A1(_034_),
    .A2(_030_),
    .B1(_079_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[15]));
 sky130_fd_sc_hd__nor2_1 _198_ (.A(_045_),
    .B(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__or3_1 _199_ (.A(address[2]),
    .B(_035_),
    .C(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_031_));
 sky130_fd_sc_hd__a21oi_1 _200_ (.A1(_086_),
    .A2(_031_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__a21boi_0 _201_ (.A1(_035_),
    .A2(address[0]),
    .B1_N(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__nor3_1 _202_ (.A(_039_),
    .B(_019_),
    .C(_032_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__nor3_1 _203_ (.A(_052_),
    .B(_054_),
    .C(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__nor2_1 _204_ (.A(_035_),
    .B(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _205_ (.A(_082_),
    .SLEEP(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_006_));
 sky130_fd_sc_hd__nor3_1 _206_ (.A(address[0]),
    .B(_039_),
    .C(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__dfxtp_1 _207_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _208_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _209_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _210_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _211_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_005_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[30]));
 sky130_fd_sc_hd__dfxtp_1 _212_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_006_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__dfxtp_1 _213_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_1 _214_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _215_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _216_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _217_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _218_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _219_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _220_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _221_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _222_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _223_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _224_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _225_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _226_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _227_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _228_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _229_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[15]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[15]));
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
 sky130_fd_sc_hd__clkinv_2 clkload0 (.A(clknet_1_0__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 assign data[21] = data[22];
 assign data[16] = data[24];
 assign data[18] = data[26];
 assign data[25] = data[26];
 assign data[31] = data[27];
 assign data[17] = data[30];
 assign data[29] = data[30];
 assign data[20] = zero_;
 assign data[23] = zero_;
endmodule
