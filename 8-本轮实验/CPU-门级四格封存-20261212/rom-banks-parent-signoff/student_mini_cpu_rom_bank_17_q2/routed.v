module student_mini_cpu_rom_bank_17_q2 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire _01_;
 wire _02_;
 wire _03_;
 wire _04_;
 wire _05_;
 wire _06_;
 wire _07_;
 wire _08_;
 wire _09_;
 wire _10_;
 wire _11_;
 wire _12_;
 wire _13_;
 wire _14_;
 wire _15_;
 wire _16_;
 wire _17_;
 wire _18_;
 wire _19_;
 wire _20_;
 wire _21_;
 wire _22_;
 wire _23_;
 wire _24_;
 wire _25_;
 wire _26_;
 wire _27_;
 wire _28_;
 wire _29_;
 wire _30_;
 wire _31_;
 wire one_;
 wire zero_;
 wire VDD;
 wire VSS;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [27:0] _00_;

 sky130_fd_sc_hd__clkinv_1 _32_ (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[21]));
 sky130_fd_sc_hd__a21oi_1 _33_ (.A1(address[1]),
    .A2(address[2]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_05_));
 sky130_fd_sc_hd__a21o_1 _34_ (.A1(address[1]),
    .A2(address[2]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_06_));
 sky130_fd_sc_hd__xnor2_1 _35_ (.A(address[4]),
    .B(_05_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[24]));
 sky130_fd_sc_hd__xor2_1 _36_ (.A(address[1]),
    .B(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[22]));
 sky130_fd_sc_hd__nand3_1 _37_ (.A(address[1]),
    .B(address[2]),
    .C(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_07_));
 sky130_fd_sc_hd__nand2_1 _38_ (.A(_06_),
    .B(_07_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[23]));
 sky130_fd_sc_hd__a21oi_1 _39_ (.A1(address[4]),
    .A2(_06_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_08_));
 sky130_fd_sc_hd__nand3_1 _40_ (.A(address[4]),
    .B(address[5]),
    .C(_06_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_09_));
 sky130_fd_sc_hd__nand2b_1 _41_ (.A_N(_08_),
    .B(_09_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[25]));
 sky130_fd_sc_hd__a21o_1 _42_ (.A1(address[2]),
    .A2(address[3]),
    .B1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_10_));
 sky130_fd_sc_hd__a21o_1 _43_ (.A1(address[5]),
    .A2(_10_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_04_));
 sky130_fd_sc_hd__clkinv_1 _44_ (.A(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_03_));
 sky130_fd_sc_hd__nor2_1 _45_ (.A(address[0]),
    .B(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_11_));
 sky130_fd_sc_hd__xnor2_1 _46_ (.A(address[0]),
    .B(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[6]));
 sky130_fd_sc_hd__xnor2_1 _47_ (.A(address[1]),
    .B(_11_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[7]));
 sky130_fd_sc_hd__a21o_1 _48_ (.A1(address[4]),
    .A2(address[5]),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_12_));
 sky130_fd_sc_hd__nand2_1 _49_ (.A(address[1]),
    .B(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_13_));
 sky130_fd_sc_hd__nor2_1 _50_ (.A(address[0]),
    .B(_13_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_14_));
 sky130_fd_sc_hd__o21ai_0 _51_ (.A1(address[4]),
    .A2(_14_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_15_));
 sky130_fd_sc_hd__a21o_1 _52_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_16_));
 sky130_fd_sc_hd__a31oi_1 _53_ (.A1(address[1]),
    .A2(address[2]),
    .A3(address[0]),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_17_));
 sky130_fd_sc_hd__a32o_1 _54_ (.A1(_15_),
    .A2(_16_),
    .A3(_17_),
    .B1(_12_),
    .B2(_00_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[8]));
 sky130_fd_sc_hd__a31o_1 _55_ (.A1(address[1]),
    .A2(address[2]),
    .A3(address[0]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_18_));
 sky130_fd_sc_hd__mux2_1 _56_ (.A0(_18_),
    .A1(_06_),
    .S(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_19_));
 sky130_fd_sc_hd__a21boi_0 _57_ (.A1(_07_),
    .A2(_19_),
    .B1_N(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_20_));
 sky130_fd_sc_hd__nand4_1 _58_ (.A(address[1]),
    .B(address[2]),
    .C(address[3]),
    .D(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_21_));
 sky130_fd_sc_hd__a21oi_1 _59_ (.A1(_18_),
    .A2(_21_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_22_));
 sky130_fd_sc_hd__nand3_1 _60_ (.A(address[6]),
    .B(_06_),
    .C(_07_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_23_));
 sky130_fd_sc_hd__o31a_1 _61_ (.A1(address[6]),
    .A2(_20_),
    .A3(_22_),
    .B1(_23_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[9]));
 sky130_fd_sc_hd__a21oi_1 _62_ (.A1(address[4]),
    .A2(_18_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_24_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _63_ (.A(address[4]),
    .SLEEP(_18_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_25_));
 sky130_fd_sc_hd__mux2_1 _64_ (.A0(_18_),
    .A1(_05_),
    .S(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_26_));
 sky130_fd_sc_hd__a22oi_1 _65_ (.A1(_24_),
    .A2(_25_),
    .B1(_26_),
    .B2(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_27_));
 sky130_fd_sc_hd__nand2_1 _66_ (.A(address[6]),
    .B(_00_[24]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_28_));
 sky130_fd_sc_hd__o21ai_0 _67_ (.A1(address[6]),
    .A2(_27_),
    .B1(_28_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[10]));
 sky130_fd_sc_hd__nor2_1 _68_ (.A(address[6]),
    .B(_24_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_29_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _69_ (.A(address[6]),
    .SLEEP(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_01_));
 sky130_fd_sc_hd__o21ai_0 _70_ (.A1(_29_),
    .A2(_01_),
    .B1(_09_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[11]));
 sky130_fd_sc_hd__a21o_1 _71_ (.A1(address[6]),
    .A2(_08_),
    .B1(_29_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[12]));
 sky130_fd_sc_hd__xnor2_1 _72_ (.A(address[6]),
    .B(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[26]));
 sky130_fd_sc_hd__o21ai_0 _73_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_30_));
 sky130_fd_sc_hd__nor3_1 _74_ (.A(address[4]),
    .B(address[3]),
    .C(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_31_));
 sky130_fd_sc_hd__a21oi_1 _75_ (.A1(_30_),
    .A2(_31_),
    .B1(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_02_));
 sky130_fd_sc_hd__dfxtp_1 _76_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_01_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _77_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_02_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_2 _78_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_03_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _79_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _80_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _81_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _82_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _83_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _84_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _85_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _86_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _87_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[21]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _88_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _89_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[23]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _90_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[24]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _91_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[25]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _92_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[26]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_1 _93_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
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
 sky130_fd_sc_hd__clkinv_1 clkload0 (.A(clknet_1_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 assign data[29] = data[13];
 assign data[0] = data[16];
 assign data[17] = data[20];
 assign data[18] = data[20];
 assign data[19] = data[20];
 assign data[1] = data[20];
 assign data[2] = data[20];
 assign data[3] = data[20];
 assign data[4] = data[20];
 assign data[5] = data[20];
 assign data[14] = one_;
 assign data[30] = one_;
 assign data[15] = zero_;
 assign data[31] = zero_;
endmodule
