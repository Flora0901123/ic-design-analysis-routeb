module student_mini_cpu_rom_bank_17_q3 (sys_clk,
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
 wire zero_;
 wire VDD;
 wire VSS;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [24:0] _00_;

 sky130_fd_sc_hd__clkinv_1 _27_ (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_04_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _28_ (.A(address[6]),
    .SLEEP(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_05_));
 sky130_fd_sc_hd__and2_0 _29_ (.A(address[2]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_06_));
 sky130_fd_sc_hd__a31oi_1 _30_ (.A1(address[2]),
    .A2(address[1]),
    .A3(address[0]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_07_));
 sky130_fd_sc_hd__o21ai_0 _31_ (.A1(_04_),
    .A2(_07_),
    .B1(_05_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_08_));
 sky130_fd_sc_hd__nand2_1 _32_ (.A(address[6]),
    .B(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_01_));
 sky130_fd_sc_hd__a21o_1 _33_ (.A1(address[2]),
    .A2(address[1]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_09_));
 sky130_fd_sc_hd__a21oi_1 _34_ (.A1(address[4]),
    .A2(_09_),
    .B1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_10_));
 sky130_fd_sc_hd__nand2_1 _35_ (.A(address[6]),
    .B(_10_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_11_));
 sky130_fd_sc_hd__nand2_1 _36_ (.A(address[6]),
    .B(_11_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_02_));
 sky130_fd_sc_hd__and2_0 _37_ (.A(address[0]),
    .B(_01_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[16]));
 sky130_fd_sc_hd__nand2_1 _38_ (.A(address[4]),
    .B(_06_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_12_));
 sky130_fd_sc_hd__nor2_1 _39_ (.A(_08_),
    .B(_12_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_03_));
 sky130_fd_sc_hd__a21o_1 _40_ (.A1(address[0]),
    .A2(_01_),
    .B1(_03_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[6]));
 sky130_fd_sc_hd__a21boi_0 _41_ (.A1(address[2]),
    .A2(address[4]),
    .B1_N(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_13_));
 sky130_fd_sc_hd__o22ai_1 _42_ (.A1(address[1]),
    .A2(address[6]),
    .B1(_08_),
    .B2(_13_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[7]));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _43_ (.A(address[2]),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_14_));
 sky130_fd_sc_hd__xnor2_1 _44_ (.A(address[2]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_15_));
 sky130_fd_sc_hd__a21oi_1 _45_ (.A1(_07_),
    .A2(_14_),
    .B1(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_16_));
 sky130_fd_sc_hd__nand2_1 _46_ (.A(_04_),
    .B(_15_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_17_));
 sky130_fd_sc_hd__nand2_1 _47_ (.A(_05_),
    .B(_17_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_18_));
 sky130_fd_sc_hd__o22ai_1 _48_ (.A1(address[6]),
    .A2(_15_),
    .B1(_16_),
    .B2(_18_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[8]));
 sky130_fd_sc_hd__xor2_1 _49_ (.A(address[3]),
    .B(_06_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_19_));
 sky130_fd_sc_hd__and2_0 _50_ (.A(_04_),
    .B(_19_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_20_));
 sky130_fd_sc_hd__o22ai_1 _51_ (.A1(address[6]),
    .A2(_19_),
    .B1(_20_),
    .B2(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[9]));
 sky130_fd_sc_hd__nor2_1 _52_ (.A(address[4]),
    .B(_09_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_21_));
 sky130_fd_sc_hd__xnor2_1 _53_ (.A(address[4]),
    .B(_09_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_22_));
 sky130_fd_sc_hd__o22ai_1 _54_ (.A1(_08_),
    .A2(_21_),
    .B1(_22_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[10]));
 sky130_fd_sc_hd__and3_1 _55_ (.A(address[4]),
    .B(address[5]),
    .C(_09_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_23_));
 sky130_fd_sc_hd__nor2_1 _56_ (.A(_10_),
    .B(_23_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_24_));
 sky130_fd_sc_hd__o21ai_0 _57_ (.A1(address[6]),
    .A2(_24_),
    .B1(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[11]));
 sky130_fd_sc_hd__o21ai_0 _58_ (.A1(address[6]),
    .A2(_10_),
    .B1(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[12]));
 sky130_fd_sc_hd__nand2_1 _59_ (.A(address[3]),
    .B(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_25_));
 sky130_fd_sc_hd__nand2_1 _60_ (.A(_05_),
    .B(_25_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_26_));
 sky130_fd_sc_hd__a21oi_1 _61_ (.A1(address[6]),
    .A2(_26_),
    .B1(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[17]));
 sky130_fd_sc_hd__a21oi_1 _62_ (.A1(address[6]),
    .A2(_26_),
    .B1(_15_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[18]));
 sky130_fd_sc_hd__o22ai_1 _63_ (.A1(address[6]),
    .A2(_19_),
    .B1(_20_),
    .B2(_11_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[19]));
 sky130_fd_sc_hd__a21oi_1 _64_ (.A1(address[5]),
    .A2(address[6]),
    .B1(_22_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[20]));
 sky130_fd_sc_hd__o21ai_0 _65_ (.A1(address[6]),
    .A2(_24_),
    .B1(_11_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[21]));
 sky130_fd_sc_hd__xnor2_1 _66_ (.A(address[6]),
    .B(_10_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[22]));
 sky130_fd_sc_hd__dfxtp_1 _67_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_01_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _68_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_02_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__dfxtp_1 _69_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _70_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _71_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _72_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _73_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _74_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _75_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _76_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[16]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _77_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[17]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _78_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[18]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _79_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[19]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _80_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[20]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _81_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[21]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _82_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_2 _83_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_03_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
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
 sky130_fd_sc_hd__clkbuf_4 clkload0 (.A(clknet_1_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 assign data[13] = data[14];
 assign data[29] = data[21];
 assign data[30] = data[21];
 assign data[0] = data[5];
 assign data[1] = data[5];
 assign data[2] = data[5];
 assign data[3] = data[5];
 assign data[4] = data[5];
 assign data[15] = zero_;
 assign data[16] = zero_;
 assign data[17] = zero_;
 assign data[18] = zero_;
 assign data[19] = zero_;
 assign data[20] = zero_;
 assign data[31] = zero_;
endmodule
