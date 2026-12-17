module student_mini_cpu_rom_bank_19_q2 (sys_clk,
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
 wire zero_;
 wire VDD;
 wire VSS;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [15:0] _00_;

 sky130_fd_sc_hd__clkinv_1 _24_ (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_01_));
 sky130_fd_sc_hd__a21boi_0 _25_ (.A1(address[2]),
    .A2(address[1]),
    .B1_N(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_02_));
 sky130_fd_sc_hd__nand2_1 _26_ (.A(address[0]),
    .B(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_03_));
 sky130_fd_sc_hd__o21ai_0 _27_ (.A1(address[3]),
    .A2(_02_),
    .B1(_03_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_04_));
 sky130_fd_sc_hd__xnor2_1 _28_ (.A(address[4]),
    .B(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[0]));
 sky130_fd_sc_hd__xnor2_1 _29_ (.A(address[0]),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_05_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _30_ (.A(address[4]),
    .SLEEP(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_06_));
 sky130_fd_sc_hd__a211oi_1 _31_ (.A1(address[2]),
    .A2(address[1]),
    .B1(address[3]),
    .C1(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_07_));
 sky130_fd_sc_hd__mux2i_1 _32_ (.A0(_06_),
    .A1(_07_),
    .S(_05_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_08_));
 sky130_fd_sc_hd__xnor2_1 _33_ (.A(address[5]),
    .B(_08_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[13]));
 sky130_fd_sc_hd__a21o_1 _34_ (.A1(address[0]),
    .A2(address[1]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_09_));
 sky130_fd_sc_hd__nand3_1 _35_ (.A(address[2]),
    .B(address[0]),
    .C(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_10_));
 sky130_fd_sc_hd__nand2_1 _36_ (.A(_09_),
    .B(_10_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_11_));
 sky130_fd_sc_hd__nor3_1 _37_ (.A(address[4]),
    .B(address[3]),
    .C(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_12_));
 sky130_fd_sc_hd__a21oi_1 _38_ (.A1(_09_),
    .A2(_10_),
    .B1(_12_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_13_));
 sky130_fd_sc_hd__a21oi_1 _39_ (.A1(_09_),
    .A2(_12_),
    .B1(_13_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_14_));
 sky130_fd_sc_hd__xor2_1 _40_ (.A(address[6]),
    .B(_14_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[14]));
 sky130_fd_sc_hd__a31oi_1 _41_ (.A1(address[2]),
    .A2(address[0]),
    .A3(address[1]),
    .B1(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_15_));
 sky130_fd_sc_hd__xor2_1 _42_ (.A(address[3]),
    .B(_10_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_16_));
 sky130_fd_sc_hd__nor2_1 _43_ (.A(address[5]),
    .B(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_17_));
 sky130_fd_sc_hd__o31ai_1 _44_ (.A1(address[5]),
    .A2(address[6]),
    .A3(_06_),
    .B1(_16_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[15]));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _45_ (.A(_15_),
    .SLEEP(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_18_));
 sky130_fd_sc_hd__xor2_1 _46_ (.A(address[4]),
    .B(_15_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[9]));
 sky130_fd_sc_hd__nor2_1 _47_ (.A(address[4]),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_19_));
 sky130_fd_sc_hd__a21o_1 _48_ (.A1(address[4]),
    .A2(_04_),
    .B1(_19_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_20_));
 sky130_fd_sc_hd__xnor2_1 _49_ (.A(_01_),
    .B(_20_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[5]));
 sky130_fd_sc_hd__nand2_1 _50_ (.A(_01_),
    .B(_05_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_21_));
 sky130_fd_sc_hd__o21ai_0 _51_ (.A1(_01_),
    .A2(_08_),
    .B1(_21_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_22_));
 sky130_fd_sc_hd__xnor2_1 _52_ (.A(address[6]),
    .B(_22_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[6]));
 sky130_fd_sc_hd__mux2_1 _53_ (.A0(_11_),
    .A1(_14_),
    .S(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_00_[7]));
 sky130_fd_sc_hd__nand2_1 _54_ (.A(_01_),
    .B(_18_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_23_));
 sky130_fd_sc_hd__xnor2_1 _55_ (.A(_01_),
    .B(_18_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[10]));
 sky130_fd_sc_hd__xnor2_1 _56_ (.A(address[6]),
    .B(_23_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[11]));
 sky130_fd_sc_hd__mux2i_1 _57_ (.A0(_00_[0]),
    .A1(_20_),
    .S(_17_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_[12]));
 sky130_fd_sc_hd__dfxtp_1 _58_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _59_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _60_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _61_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _62_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[15]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _63_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _64_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _65_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _66_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _67_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_00_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _68_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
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
 sky130_fd_sc_hd__clkinv_2 clkload0 (.A(clknet_1_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 assign data[1] = data[13];
 assign data[2] = data[14];
 assign data[15] = data[8];
 assign data[3] = data[8];
 assign data[4] = data[9];
 assign data[16] = zero_;
 assign data[17] = zero_;
 assign data[18] = zero_;
 assign data[19] = zero_;
 assign data[20] = zero_;
 assign data[21] = zero_;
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
endmodule
