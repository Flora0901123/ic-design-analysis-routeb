module dut_FullAdder (
	a,
	b,
	cin,
	sum,
	cout
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:2:5
	input wire a;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:3:5
	input wire b;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:4:5
	input wire cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:5:5
	output wire sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:6:5
	output wire cout;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:8:5
	assign sum = (a ^ b) ^ cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:9:5
	assign cout = (a & b) | ((a ^ b) & cin);
endmodule
module dut_VX_csa_32 (
	a,
	b,
	c,
	sum,
	carry
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:12:15
	parameter N = 3;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:13:15
	parameter WIDTH_O = N + 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:15:5
	input wire [N - 1:0] a;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:16:5
	input wire [N - 1:0] b;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:17:5
	input wire [N - 1:0] c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:18:5
	output wire [WIDTH_O - 1:0] sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:19:5
	output wire [WIDTH_O - 1:0] carry;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:21:5
	wire [N - 1:0] sum_int;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:22:5
	wire [N - 1:0] carry_int;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:23:5
	genvar _gv_i_171;
	generate
		for (_gv_i_171 = 0; _gv_i_171 < N; _gv_i_171 = _gv_i_171 + 1) begin : g_compress_3_2
			localparam i = _gv_i_171;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:24:9
			dut_FullAdder FA(
				.a(a[i]),
				.b(b[i]),
				.cin(c[i]),
				.sum(sum_int[i]),
				.cout(carry_int[i])
			);
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:32:5
	function automatic [WIDTH_O - 1:0] sv2v_cast_77CB4;
		input reg [WIDTH_O - 1:0] inp;
		sv2v_cast_77CB4 = inp;
	endfunction
	assign sum = sv2v_cast_77CB4(sum_int);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_32.sv:33:5
	assign carry = sv2v_cast_77CB4({1'b0, carry_int, 1'b0});
endmodule
module dut_VX_csa_42 (
	a,
	b,
	c,
	d,
	sum,
	carry
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:11:15
	parameter N = 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:12:15
	parameter WIDTH_O = N + 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:14:5
	input wire [N - 1:0] a;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:15:5
	input wire [N - 1:0] b;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:16:5
	input wire [N - 1:0] c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:17:5
	input wire [N - 1:0] d;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:18:5
	output wire [WIDTH_O - 1:0] sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:19:5
	output wire [WIDTH_O - 1:0] carry;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:21:5
	wire [N - 1:0] sum_int;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:22:5
	wire [N:0] cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:23:5
	wire [N - 1:0] cout;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:24:5
	wire [N - 1:0] carry_int;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:25:5
	assign cin[0] = 1'b0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:26:5
	genvar _gv_i_296;
	generate
		for (_gv_i_296 = 0; _gv_i_296 < N; _gv_i_296 = _gv_i_296 + 1) begin : g_compress_4_2
			localparam i = _gv_i_296;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:27:9
			dut_counter_5to3 u_counter_5to3(
				.x1(a[i]),
				.x2(b[i]),
				.x3(c[i]),
				.x4(d[i]),
				.cin(cin[i]),
				.sum(sum_int[i]),
				.carry(carry_int[i]),
				.cout(cout[i])
			);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:37:9
			assign cin[i + 1] = cout[i];
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:39:5
	wire [1:0] carry_temp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:40:5
	function automatic [WIDTH_O - 1:0] sv2v_cast_77CB4;
		input reg [WIDTH_O - 1:0] inp;
		sv2v_cast_77CB4 = inp;
	endfunction
	assign sum = sv2v_cast_77CB4(sum_int);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:41:5
	assign carry_temp = {carry_int[N - 1] & cin[N], carry_int[N - 1] ^ cin[N]};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:42:5
	assign carry = sv2v_cast_77CB4({carry_temp, carry_int[N - 2:0], 1'b0});
endmodule
module dut_VX_csa_block (
	operands,
	sum,
	carry
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:2:15
	parameter N = 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:3:15
	parameter W = 8;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:4:15
	parameter S = W + $clog2(N);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:6:5
	input wire [(N * W) - 1:0] operands;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:7:5
	output wire [S - 1:0] sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:8:5
	output wire [S - 1:0] carry;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:11:5
	function automatic integer calc_4to2_levels;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:11:49
		input integer n;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:12:9
		integer remaining;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:13:9
		integer levels_4to2;
		begin
			remaining = n;
			levels_4to2 = 0;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:14:9
			while (remaining >= 4) begin
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:15:13
				levels_4to2 = levels_4to2 + 1;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:16:13
				remaining = remaining - 2;
			end
			calc_4to2_levels = levels_4to2;
		end
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:20:5
	localparam LEVELS_4TO2 = calc_4to2_levels(N);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:21:5
	localparam TOTAL_LEVELS = LEVELS_4TO2 + ((N - (LEVELS_4TO2 * 2)) == 3 ? 1 : 0);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:22:5
	localparam WN_CALC = (W + TOTAL_LEVELS) + 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:23:5
	localparam WN = (WN_CALC > S ? WN_CALC : S);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:24:5
	wire [WN - 1:0] St [0:TOTAL_LEVELS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:25:5
	wire [WN - 1:0] Ct [0:TOTAL_LEVELS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:26:5
	function automatic [WN - 1:0] sv2v_cast_5954E;
		input reg [WN - 1:0] inp;
		sv2v_cast_5954E = inp;
	endfunction
	assign St[0] = sv2v_cast_5954E(operands[0+:W]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:27:5
	assign Ct[0] = sv2v_cast_5954E(operands[W+:W]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:28:5
	genvar _gv_i_117;
	generate
		for (_gv_i_117 = 0; _gv_i_117 < LEVELS_4TO2; _gv_i_117 = _gv_i_117 + 1) begin : g_4to2_levels
			localparam i = _gv_i_117;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:29:9
			localparam WI = W + i;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:30:9
			localparam WO = WI + 2;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:31:9
			localparam OP_A_IDX = 2 + (i * 2);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:32:9
			localparam OP_B_IDX = 3 + (i * 2);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:33:9
			wire [WO - 1:0] st;
			wire [WO - 1:0] ct;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:34:9
			function automatic [WI - 1:0] sv2v_cast_FD8B9;
				input reg [WI - 1:0] inp;
				sv2v_cast_FD8B9 = inp;
			endfunction
			dut_VX_csa_42 #(
				.N(WI),
				.WIDTH_O(WO)
			) csa_42(
				.a(sv2v_cast_FD8B9(St[i])),
				.b(sv2v_cast_FD8B9(Ct[i])),
				.c(sv2v_cast_FD8B9(operands[OP_A_IDX * W+:W])),
				.d(sv2v_cast_FD8B9(operands[OP_B_IDX * W+:W])),
				.sum(st),
				.carry(ct)
			);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:45:9
			assign St[i + 1] = sv2v_cast_5954E(st);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:46:9
			assign Ct[i + 1] = sv2v_cast_5954E(ct);
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:48:5
	generate
		if ((N - (LEVELS_4TO2 * 2)) == 3) begin : g_final_3to2
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:49:9
			localparam FINAL_OP_IDX = 2 + (LEVELS_4TO2 * 2);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:50:9
			localparam WI = W + LEVELS_4TO2;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:51:9
			localparam WO = WI + 2;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:52:9
			wire [WO - 1:0] st;
			wire [WO - 1:0] ct;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:53:9
			function automatic [WI - 1:0] sv2v_cast_FD8B9;
				input reg [WI - 1:0] inp;
				sv2v_cast_FD8B9 = inp;
			endfunction
			dut_VX_csa_32 #(
				.N(WI),
				.WIDTH_O(WO)
			) csa_32(
				.a(sv2v_cast_FD8B9(St[LEVELS_4TO2])),
				.b(sv2v_cast_FD8B9(Ct[LEVELS_4TO2])),
				.c(sv2v_cast_FD8B9(operands[FINAL_OP_IDX * W+:W])),
				.sum(st),
				.carry(ct)
			);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:63:9
			assign St[LEVELS_4TO2 + 1] = sv2v_cast_5954E(st);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:64:9
			assign Ct[LEVELS_4TO2 + 1] = sv2v_cast_5954E(ct);
		end
		else begin : g_no_final_3to2
			if (LEVELS_4TO2 < TOTAL_LEVELS) begin : g_pass_through
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:68:13
				assign St[LEVELS_4TO2 + 1] = St[LEVELS_4TO2];
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:69:13
				assign Ct[LEVELS_4TO2 + 1] = Ct[LEVELS_4TO2];
			end
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:72:5
	assign sum = St[TOTAL_LEVELS][S - 1:0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:73:5
	assign carry = Ct[TOTAL_LEVELS][S - 1:0];
endmodule
module dut_VX_csa_tree (
	operands,
	sum,
	carry
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:76:15
	parameter N = 16;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:77:15
	parameter W = 8;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:78:15
	parameter K = 6;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:79:15
	parameter BAL = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:80:15
	parameter S = W + $clog2(N);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:82:5
	input wire [(N * W) - 1:0] operands;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:83:5
	output wire [S - 1:0] sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:84:5
	output wire [S - 1:0] carry;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:86:5
	localparam CLUSTER_W = (K == 1 ? W : (W + K) + 2);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:87:5
	localparam NUM_CLUSTERS = (K == 1 ? N : ((N + K) - 1) / K);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:88:5
	localparam TOP_N = (K == 1 ? N : NUM_CLUSTERS * 2);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:89:5
	function automatic integer next_lev_ragged;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:89:48
		input integer n_in;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:90:9
		integer n_rem;
		begin
			n_rem = n_in % 4;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:91:9
			next_lev_ragged = (n_rem == 3 ? ((n_in / 4) * 2) + 2 : ((n_in / 4) * 2) + n_rem);
		end
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:93:5
	function automatic integer next_lev_balanced;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:93:50
		input integer n_in;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:94:9
		integer n_rem;
		reg [0:1] _sv2v_jump;
		begin
			n_rem = n_in % 4;
			_sv2v_jump = 2'b00;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:95:9
			if (n_in <= 3) begin
				next_lev_balanced = (n_rem == 3 ? 2 : n_rem);
				_sv2v_jump = 2'b11;
			end
			if (_sv2v_jump == 2'b00) begin
				if (n_rem == 0) begin
					next_lev_balanced = (n_in / 4) * 2;
					_sv2v_jump = 2'b11;
				end
				if (_sv2v_jump == 2'b00) begin
					if ((n_rem == 1) || (n_rem == 2)) begin
						next_lev_balanced = (((n_in / 4) - 1) * 2) + 4;
						_sv2v_jump = 2'b11;
					end
					if (_sv2v_jump == 2'b00) begin
						next_lev_balanced = ((n_in / 4) * 2) + 2;
						_sv2v_jump = 2'b11;
					end
				end
			end
		end
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:100:5
	function automatic integer get_next_sz;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:100:44
		input integer n;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:100:55
		input integer use_bal;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:101:9
		get_next_sz = (use_bal != 0 ? next_lev_balanced(n) : next_lev_ragged(n));
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:103:5
	function automatic integer calc_depth;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:103:43
		input integer n_in;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:104:9
		integer d;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:105:9
		integer count;
		begin
			d = 0;
			count = n_in;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:106:9
			while (count > 2) begin
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:107:13
				count = get_next_sz(count, BAL);
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:108:13
				d = d + 1;
			end
			calc_depth = d;
		end
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:112:5
	function automatic integer get_cnt_at_lev;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:112:47
		input integer l;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:112:58
		input integer start_n;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:113:9
		integer c;
		begin
			c = start_n;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:114:9
			begin : sv2v_autoblock_1
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:114:13
				integer k;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:114:13
				for (k = 0; k < l; k = k + 1)
					begin
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:114:36
						c = get_next_sz(c, BAL);
					end
			end
			get_cnt_at_lev = c;
		end
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:117:5
	wire [(TOP_N * CLUSTER_W) - 1:0] tree_inputs;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:118:5
	function automatic [CLUSTER_W - 1:0] sv2v_cast_1BC1E;
		input reg [CLUSTER_W - 1:0] inp;
		sv2v_cast_1BC1E = inp;
	endfunction
	generate
		if (K == 1) begin : g_no_cluster
			genvar _gv_i_118;
			for (_gv_i_118 = 0; _gv_i_118 < N; _gv_i_118 = _gv_i_118 + 1) begin : g_map
				localparam i = _gv_i_118;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:120:13
				assign tree_inputs[i * CLUSTER_W+:CLUSTER_W] = sv2v_cast_1BC1E(operands[i * W+:W]);
			end
		end
		else begin : g_do_cluster
			genvar _gv_i_119;
			for (_gv_i_119 = 0; _gv_i_119 < NUM_CLUSTERS; _gv_i_119 = _gv_i_119 + 1) begin : g_clusters
				localparam i = _gv_i_119;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:124:13
				localparam C_SIZE = (i == (NUM_CLUSTERS - 1) ? N - (i * K) : K);
				if (C_SIZE == 1) begin : g_c1
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:126:17
					assign tree_inputs[(2 * i) * CLUSTER_W+:CLUSTER_W] = sv2v_cast_1BC1E(operands[(i * K) * W+:W]);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:127:17
					assign tree_inputs[((2 * i) + 1) * CLUSTER_W+:CLUSTER_W] = 1'sb0;
				end
				else begin : g_lin
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:129:17
					wire [CLUSTER_W - 1:0] s_loc;
					wire [CLUSTER_W - 1:0] c_loc;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:130:17
					wire [(C_SIZE * W) - 1:0] sub_ops;
					genvar _gv_j_20;
					for (_gv_j_20 = 0; _gv_j_20 < C_SIZE; _gv_j_20 = _gv_j_20 + 1) begin : g_slice
						localparam j = _gv_j_20;
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:132:21
						assign sub_ops[j * W+:W] = operands[((i * K) + j) * W+:W];
					end
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:134:17
					dut_VX_csa_block #(
						.N(C_SIZE),
						.W(W),
						.S(CLUSTER_W)
					) cluster_linear(
						.operands(sub_ops),
						.sum(s_loc),
						.carry(c_loc)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:143:17
					assign tree_inputs[(2 * i) * CLUSTER_W+:CLUSTER_W] = s_loc;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:144:17
					assign tree_inputs[((2 * i) + 1) * CLUSTER_W+:CLUSTER_W] = c_loc;
				end
			end
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:148:5
	localparam DEPTH = calc_depth(TOP_N);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:149:5
	localparam MAX_WN = (CLUSTER_W + (DEPTH * 2)) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:150:5
	localparam WN = (S < MAX_WN ? S : MAX_WN);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:151:5
	wire [((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) - (DEPTH >= 0 ? 0 : DEPTH * TOP_N)) + 1) * WN) + (((DEPTH >= 0 ? 0 : DEPTH * TOP_N) * WN) - 1) : ((((DEPTH >= 0 ? 0 : DEPTH * TOP_N) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1))) + 1) * WN) + (((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) * WN) - 1)):((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? (DEPTH >= 0 ? 0 : DEPTH * TOP_N) * WN : (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) * WN)] tree_sig;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:152:5
	genvar _gv_i_120;
	function automatic [WN - 1:0] sv2v_cast_5954E;
		input reg [WN - 1:0] inp;
		sv2v_cast_5954E = inp;
	endfunction
	generate
		for (_gv_i_120 = 0; _gv_i_120 < TOP_N; _gv_i_120 = _gv_i_120 + 1) begin : g_init_l0
			localparam i = _gv_i_120;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:153:9
			assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? 0 : DEPTH) * TOP_N) + i : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? 0 : DEPTH) * TOP_N) + i) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(tree_inputs[i * CLUSTER_W+:CLUSTER_W]);
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:155:5
	genvar _gv_lev_1;
	generate
		for (_gv_lev_1 = 0; _gv_lev_1 < DEPTH; _gv_lev_1 = _gv_lev_1 + 1) begin : g_levels
			localparam lev = _gv_lev_1;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:156:9
			localparam integer NUM_IN = get_cnt_at_lev(lev, TOP_N);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:157:9
			localparam integer WI = CLUSTER_W + (lev * 2);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:158:9
			localparam integer WO = WI + 2;
			if (BAL == 1) begin : g_balanced
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:160:13
				localparam integer N_42 = NUM_IN / 4;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:161:13
				localparam integer REM = NUM_IN % 4;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:162:13
				localparam integer CORE = ((REM == 1) || (REM == 2) ? N_42 - 1 : N_42);
				genvar _gv_i_121;
				for (_gv_i_121 = 0; _gv_i_121 < CORE; _gv_i_121 = _gv_i_121 + 1) begin : g_core
					localparam i = _gv_i_121;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:164:17
					wire [WO - 1:0] s;
					wire [WO - 1:0] c;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:165:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_42 #(
						.N(WI),
						.WIDTH_O(WO)
					) csa(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.d(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s),
						.carry(c)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:176:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:177:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c);
				end
				if (REM == 1) begin : g_r1
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:180:17
					localparam B = CORE * 4;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:180:40
					localparam OB = CORE * 2;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:181:17
					wire [WO - 1:0] s;
					wire [WO - 1:0] c;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:182:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_32 #(
						.N(WI),
						.WIDTH_O(WO)
					) c32(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s),
						.carry(c)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:192:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:192:56
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:193:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN];
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:193:68
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 4) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 4)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN];
				end
				else if (REM == 2) begin : g_r2
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:196:17
					localparam B = CORE * 4;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:196:40
					localparam OB = CORE * 2;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:197:17
					wire [WO - 1:0] s1;
					wire [WO - 1:0] c1;
					wire [WO - 1:0] s2;
					wire [WO - 1:0] c2;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:198:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_32 #(
						.N(WI),
						.WIDTH_O(WO)
					) cA(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s1),
						.carry(c1)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:208:17
					dut_VX_csa_32 #(
						.N(WI),
						.WIDTH_O(WO)
					) cB(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 4) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 4)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 5) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 5)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s2),
						.carry(c2)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:218:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s1);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:218:57
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c1);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:219:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s2);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:219:57
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c2);
				end
				else if (REM == 3) begin : g_r3
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:222:17
					localparam B = CORE * 4;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:222:40
					localparam OB = CORE * 2;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:223:17
					wire [WO - 1:0] s;
					wire [WO - 1:0] c;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:224:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_32 #(
						.N(WI),
						.WIDTH_O(WO)
					) c32(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + B) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (B + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s),
						.carry(c)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:234:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:234:56
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (OB + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c);
				end
			end
			else begin : g_ragged
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:238:13
				localparam integer N_42 = NUM_IN / 4;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:239:13
				localparam integer REM = NUM_IN % 4;
				genvar _gv_i_122;
				for (_gv_i_122 = 0; _gv_i_122 < N_42; _gv_i_122 = _gv_i_122 + 1) begin : g_csa42
					localparam i = _gv_i_122;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:241:17
					wire [WO - 1:0] s;
					wire [WO - 1:0] c;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:242:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_42 #(
						.N(WI),
						.WIDTH_O(WO)
					) csa(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.d(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 3) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((i * 4) + 3)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s),
						.carry(c)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:253:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 0) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 0)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:254:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((i * 2) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c);
				end
				if (REM == 3) begin : g_rem3
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:257:17
					wire [WO - 1:0] s;
					wire [WO - 1:0] c;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:258:17
					function automatic [WI - 1:0] sv2v_cast_FD8B9;
						input reg [WI - 1:0] inp;
						sv2v_cast_FD8B9 = inp;
					endfunction
					dut_VX_csa_32 #(
						.N(WI),
						.WIDTH_O(WO)
					) c32(
						.a(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (N_42 * 4) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + (N_42 * 4)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.b(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.c(sv2v_cast_FD8B9(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN])),
						.sum(s),
						.carry(c)
					);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:268:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (N_42 * 2) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + (N_42 * 2)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(s);
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:269:17
					assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((N_42 * 2) + 1) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((N_42 * 2) + 1)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = sv2v_cast_5954E(c);
				end
				else begin : g_pass
					genvar _gv_p_1;
					for (_gv_p_1 = 0; _gv_p_1 < REM; _gv_p_1 = _gv_p_1 + 1) begin : g_rem
						localparam p = _gv_p_1;
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:273:21
						assign tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((N_42 * 2) + p) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev + 1 : DEPTH - (lev + 1)) * TOP_N) + ((N_42 * 2) + p)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN] = tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + p) : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? lev : DEPTH - lev) * TOP_N) + ((N_42 * 4) + p)) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN];
					end
				end
			end
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:278:5
	function automatic [S - 1:0] sv2v_cast_50907;
		input reg [S - 1:0] inp;
		sv2v_cast_50907 = inp;
	endfunction
	assign sum = sv2v_cast_50907(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? (DEPTH >= 0 ? DEPTH : DEPTH - DEPTH) * TOP_N : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - (((DEPTH >= 0 ? DEPTH : DEPTH - DEPTH) * TOP_N) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_tree.sv:279:5
	assign carry = (get_cnt_at_lev(DEPTH, TOP_N) > 1 ? sv2v_cast_50907(tree_sig[((DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)) >= (DEPTH >= 0 ? 0 : DEPTH * TOP_N) ? ((DEPTH >= 0 ? DEPTH : DEPTH - DEPTH) * TOP_N) + 1 : (DEPTH >= 0 ? 0 : DEPTH * TOP_N) - ((((DEPTH >= 0 ? DEPTH : DEPTH - DEPTH) * TOP_N) + 1) - (DEPTH >= 0 ? ((DEPTH + 1) * TOP_N) - 1 : ((1 - DEPTH) * TOP_N) + ((DEPTH * TOP_N) - 1)))) * WN+:WN]) : {S {1'sb0}});
endmodule
module dut_VX_find_first (
	data_in,
	valid_in,
	data_out,
	valid_out
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:2:15
	parameter N = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:3:15
	parameter DATAW = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:4:15
	parameter REVERSE = 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:6:5
	input wire [(N * DATAW) - 1:0] data_in;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:7:5
	input wire [N - 1:0] valid_in;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:8:5
	output wire [DATAW - 1:0] data_out;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:9:5
	output wire valid_out;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:11:5
	localparam LOGN = $clog2(N);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:12:5
	localparam TL = (1 << LOGN) - 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:13:5
	localparam TN = (1 << (LOGN + 1)) - 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:14:5
	wire s_n [0:TN - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:15:5
	wire [DATAW - 1:0] d_n [0:TN - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:16:5
	genvar _gv_i_147;
	generate
		for (_gv_i_147 = 0; _gv_i_147 < N; _gv_i_147 = _gv_i_147 + 1) begin : g_fill
			localparam i = _gv_i_147;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:17:9
			assign s_n[TL + i] = (REVERSE ? valid_in[(N - 1) - i] : valid_in[i]);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:18:9
			assign d_n[TL + i] = (REVERSE ? data_in[((N - 1) - i) * DATAW+:DATAW] : data_in[i * DATAW+:DATAW]);
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:20:5
	generate
		if (TL < (TN - N)) begin : g_padding
			genvar _gv_i_148;
			for (_gv_i_148 = TL + N; _gv_i_148 < TN; _gv_i_148 = _gv_i_148 + 1) begin : g_i
				localparam i = _gv_i_148;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:22:13
				assign s_n[i] = 0;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:23:13
				assign d_n[i] = 1'sb0;
			end
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:26:5
	genvar _gv_j_21;
	generate
		for (_gv_j_21 = 0; _gv_j_21 < LOGN; _gv_j_21 = _gv_j_21 + 1) begin : g_scan
			localparam j = _gv_j_21;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:27:9
			localparam I = 1 << j;
			genvar _gv_i_149;
			for (_gv_i_149 = 0; _gv_i_149 < I; _gv_i_149 = _gv_i_149 + 1) begin : g_i
				localparam i = _gv_i_149;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:29:13
				localparam K = (I + i) - 1;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:30:13
				assign s_n[K] = s_n[(2 * K) + 2] | s_n[(2 * K) + 1];
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:31:13
				assign d_n[K] = (s_n[(2 * K) + 1] ? d_n[(2 * K) + 1] : d_n[(2 * K) + 2]);
			end
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:34:5
	assign valid_out = s_n[0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_find_first.sv:35:5
	assign data_out = d_n[0];
endmodule
module dut_VX_fma_unit_rtl (
	clk,
	reset,
	enable,
	mask,
	op_type,
	fmt,
	frm,
	dataa,
	datab,
	datac,
	result,
	fflags
);
	reg _sv2v_0;
	// removed import VX_gpu_pkg::*;
	// removed import VX_fpu_pkg::*;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:2:15
	parameter LATENCY = 6;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:3:15
	parameter MAN_BITS = 23;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:4:15
	parameter EXP_BITS = 8;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:5:15
	parameter USE_DSP = 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:6:15
	parameter SUBNORM_ENABLE = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:7:15
	parameter EXCEPT_ENABLE = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:9:5
	input wire clk;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:10:5
	input wire reset;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:11:5
	input wire enable;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:12:5
	input wire mask;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:13:5
	localparam VX_gpu_pkg_INST_FPU_BITS = 4;
	input wire [3:0] op_type;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:14:5
	localparam VX_gpu_pkg_INST_FMT_BITS = 2;
	input wire [1:0] fmt;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:15:5
	localparam VX_gpu_pkg_INST_FRM_BITS = 3;
	input wire [2:0] frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:16:5
	input wire [MAN_BITS + EXP_BITS:0] dataa;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:17:5
	input wire [MAN_BITS + EXP_BITS:0] datab;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:18:5
	input wire [MAN_BITS + EXP_BITS:0] datac;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:19:5
	output wire [MAN_BITS + EXP_BITS:0] result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:20:5
	// removed localparam type VX_fpu_pkg_fflags_t
	output wire [4:0] fflags;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:22:5
	localparam INI_LATENCY = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:23:5
	localparam ALN_LATENCY = ((MAN_BITS + 1) > 24 ? 2 : 1);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:24:5
	localparam ACC_LATENCY = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:25:5
	localparam NRM_LATENCY = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:26:5
	localparam RND_LATENCY = 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:27:5
	localparam MUL_LATENCY = ((((LATENCY - INI_LATENCY) - ALN_LATENCY) - ACC_LATENCY) - NRM_LATENCY) - RND_LATENCY;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:28:5
	reg [LATENCY - 1:0] mask_pipe;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:29:5
	always @(posedge clk)
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:30:9
		if (reset)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:31:13
			mask_pipe <= 1'sb0;
		else if (enable)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:33:13
			mask_pipe <= {mask_pipe[LATENCY - 2:0], mask};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:36:5
	wire valid_alnf = mask_pipe[((INI_LATENCY + MUL_LATENCY) + ALN_LATENCY) - 2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:37:5
	wire valid_acc = mask_pipe[((INI_LATENCY + MUL_LATENCY) + ALN_LATENCY) - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:38:5
	wire valid_nrm = mask_pipe[(((INI_LATENCY + MUL_LATENCY) + ALN_LATENCY) + ACC_LATENCY) - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:39:5
	wire valid_rnd1 = mask_pipe[((((INI_LATENCY + MUL_LATENCY) + ALN_LATENCY) + ACC_LATENCY) + NRM_LATENCY) - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:40:5
	wire valid_rnd = mask_pipe[(((INI_LATENCY + MUL_LATENCY) + ALN_LATENCY) + ACC_LATENCY) + NRM_LATENCY];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:41:5
	localparam FLOAT_BITS = (1 + EXP_BITS) + MAN_BITS;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:42:5
	localparam EXP_IWIDTH = EXP_BITS + 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:43:5
	localparam EXP_BIAS = (1 << (EXP_BITS - 1)) - 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:44:5
	localparam EXP_MAX = (1 << EXP_BITS) - 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:45:5
	localparam SIG_BITS = MAN_BITS + 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:46:5
	localparam PROD_BITS = 2 * SIG_BITS;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:47:5
	localparam ALN_BITS = PROD_BITS + 3;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:48:5
	localparam ACC_BITS = ALN_BITS + 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:49:5
	localparam LZC_BITS = (ACC_BITS > 1 ? $clog2(ACC_BITS) : 1);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:50:5
	localparam NORM_WIN_BITS = MAN_BITS + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:51:5
	wire is_sub = fmt[1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:52:5
	localparam VX_gpu_pkg_INST_FPU_NMADD = 4'b0011;
	wire is_nmadd = op_type == VX_gpu_pkg_INST_FPU_NMADD;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:53:5
	localparam VX_gpu_pkg_INST_FPU_MUL = 4'b0001;
	wire is_mul = op_type == VX_gpu_pkg_INST_FPU_MUL;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:54:5
	localparam VX_gpu_pkg_INST_FPU_ADD = 4'b0000;
	wire is_add = op_type == VX_gpu_pkg_INST_FPU_ADD;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:55:5
	wire s_prod_neg = is_nmadd;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:56:5
	wire s_c_neg = is_sub ^ is_nmadd;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:57:5
	localparam DAZ = SUBNORM_ENABLE == 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:58:5
	function automatic [FLOAT_BITS - 1:0] daz_f;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:58:47
		input [FLOAT_BITS - 1:0] v;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:59:9
		daz_f = ((DAZ && (v[FLOAT_BITS - 2:MAN_BITS] == {((FLOAT_BITS - 2) >= MAN_BITS ? ((FLOAT_BITS - 2) - MAN_BITS) + 1 : (MAN_BITS - (FLOAT_BITS - 2)) + 1) * 1 {1'sb0}})) && |v[MAN_BITS - 1:0] ? {v[FLOAT_BITS - 1], {FLOAT_BITS - 1 {1'b0}}} : v);
	endfunction
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:62:5
	wire [FLOAT_BITS - 1:0] op_a = daz_f(dataa);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:63:5
	function automatic signed [EXP_BITS - 1:0] sv2v_cast_51E93_signed;
		input reg signed [EXP_BITS - 1:0] inp;
		sv2v_cast_51E93_signed = inp;
	endfunction
	wire [FLOAT_BITS - 1:0] op_b = (is_add ? {1'b0, sv2v_cast_51E93_signed(EXP_BIAS), {MAN_BITS {1'b0}}} : daz_f(datab));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:64:5
	wire [FLOAT_BITS - 1:0] op_c = (is_add ? daz_f(datab) : daz_f(datac));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:65:5
	wire s_a0 = op_a[FLOAT_BITS - 1] ^ s_prod_neg;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:66:5
	wire s_b0 = op_b[FLOAT_BITS - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:67:5
	wire s_c0 = (is_mul ? op_a[FLOAT_BITS - 1] ^ op_b[FLOAT_BITS - 1] : op_c[FLOAT_BITS - 1] ^ s_c_neg);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:69:5
	wire [EXP_BITS - 1:0] e_a0 = op_a[FLOAT_BITS - 2:MAN_BITS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:70:5
	wire [EXP_BITS - 1:0] e_b0 = op_b[FLOAT_BITS - 2:MAN_BITS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:71:5
	wire [EXP_BITS - 1:0] e_c0 = (is_mul ? {EXP_BITS {1'b0}} : op_c[FLOAT_BITS - 2:MAN_BITS]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:72:5
	wire [MAN_BITS - 1:0] m_a0 = op_a[MAN_BITS - 1:0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:73:5
	wire [MAN_BITS - 1:0] m_b0 = op_b[MAN_BITS - 1:0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:74:5
	wire [MAN_BITS - 1:0] m_c0 = (is_mul ? {MAN_BITS {1'b0}} : op_c[MAN_BITS - 1:0]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:75:5
	// removed localparam type VX_fpu_pkg_fclass_t
	wire [6:0] clss_a0;
	wire [6:0] clss_b0;
	wire [6:0] clss_c0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:76:5
	dut_VX_fp_classifier #(
		.MAN_BITS(MAN_BITS),
		.EXP_BITS(EXP_BITS)
	) cls_a0(
		.exp_i(e_a0),
		.man_i(m_a0),
		.clss_o(clss_a0)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:78:5
	dut_VX_fp_classifier #(
		.MAN_BITS(MAN_BITS),
		.EXP_BITS(EXP_BITS)
	) cls_b0(
		.exp_i(e_b0),
		.man_i(m_b0),
		.clss_o(clss_b0)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:80:5
	dut_VX_fp_classifier #(
		.MAN_BITS(MAN_BITS),
		.EXP_BITS(EXP_BITS)
	) cls_c0(
		.exp_i(e_c0),
		.man_i(m_c0),
		.clss_o(clss_c0)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:82:5
	wire [SIG_BITS - 1:0] sig_a = {clss_a0[6], m_a0};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:83:5
	wire [SIG_BITS - 1:0] sig_b = {clss_b0[6], m_b0};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:84:5
	wire [SIG_BITS - 1:0] sig_c = {clss_c0[6], m_c0};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:85:5
	function automatic signed [EXP_IWIDTH - 1:0] sv2v_cast_E0AE2_signed;
		input reg signed [EXP_IWIDTH - 1:0] inp;
		sv2v_cast_E0AE2_signed = inp;
	endfunction
	function automatic [EXP_IWIDTH - 1:0] sv2v_cast_E0AE2;
		input reg [EXP_IWIDTH - 1:0] inp;
		sv2v_cast_E0AE2 = inp;
	endfunction
	wire signed [EXP_IWIDTH - 1:0] exp_a = (clss_a0[4] ? sv2v_cast_E0AE2_signed(1) : (clss_a0[6] ? sv2v_cast_E0AE2(e_a0) : sv2v_cast_E0AE2_signed(0)));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:88:5
	wire signed [EXP_IWIDTH - 1:0] exp_b = (clss_b0[4] ? sv2v_cast_E0AE2_signed(1) : (clss_b0[6] ? sv2v_cast_E0AE2(e_b0) : sv2v_cast_E0AE2_signed(0)));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:91:5
	wire signed [EXP_IWIDTH - 1:0] exp_c = (is_mul ? -$signed(sv2v_cast_E0AE2_signed(EXP_BIAS)) : (clss_c0[4] ? sv2v_cast_E0AE2_signed(1) : (clss_c0[6] ? sv2v_cast_E0AE2(e_c0) : sv2v_cast_E0AE2_signed(0))));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:95:5
	wire s_prod0 = s_a0 ^ s_b0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:96:5
	wire signed [EXP_IWIDTH - 1:0] exp_prod0 = (clss_a0[5] | clss_b0[5] ? sv2v_cast_E0AE2_signed(0) : (exp_a + exp_b) - $signed(sv2v_cast_E0AE2_signed(EXP_BIAS)));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:98:5
	wire inf_a = clss_a0[3];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:99:5
	wire inf_b = clss_b0[3];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:100:5
	wire inf_c = clss_c0[3];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:101:5
	wire nan_a = clss_a0[2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:102:5
	wire nan_b = clss_b0[2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:103:5
	wire nan_c = clss_c0[2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:104:5
	wire snan_a = clss_a0[0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:105:5
	wire snan_b = clss_b0[0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:106:5
	wire snan_c = clss_c0[0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:107:5
	wire nv_inf_zero = (inf_a & clss_b0[5]) | (clss_a0[5] & inf_b);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:108:5
	wire nv_snan = (snan_a | snan_b) | snan_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:109:5
	wire prod_is_inf = ((inf_a | inf_b) & ~nan_a) & ~nan_b;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:110:5
	wire nv_inf_inf = (prod_is_inf & inf_c) & (s_prod0 != s_c0);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:111:5
	wire early_nv = (nv_snan | nv_inf_zero) | nv_inf_inf;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:112:5
	wire any_nan = (nan_a | nan_b) | nan_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:113:5
	wire result_nan = any_nan | early_nv;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:114:5
	wire result_inf = ((prod_is_inf | inf_c) & ~result_nan) & ~nv_inf_inf;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:115:5
	wire result_inf_sign = (prod_is_inf ? s_prod0 : s_c0);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:116:5
	wire [3:0] exc0 = (EXCEPT_ENABLE ? {result_nan, result_inf, result_inf_sign, early_nv} : 4'b0000);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:117:5
	localparam INI_DATAW = (((((3 * SIG_BITS) + EXP_IWIDTH) + EXP_IWIDTH) + 2) + VX_gpu_pkg_INST_FRM_BITS) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:118:5
	wire [INI_DATAW - 1:0] s0_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:119:5
	dut_VX_pipe_register #(
		.DATAW(INI_DATAW),
		.DEPTH(INI_LATENCY)
	) pipe_ini(
		.clk(clk),
		.reset(reset),
		.enable(enable && mask),
		.data_in({sig_a, sig_b, sig_c, exp_prod0, exp_c, s_prod0, s_c0, frm, exc0}),
		.data_out(s0_data)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:129:5
	wire [SIG_BITS - 1:0] r1_sig_a;
	wire [SIG_BITS - 1:0] r1_sig_b;
	wire [SIG_BITS - 1:0] r1_sig_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:130:5
	wire signed [EXP_IWIDTH - 1:0] r1_exp_prod;
	wire signed [EXP_IWIDTH - 1:0] r1_exp_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:131:5
	wire r1_s_prod;
	wire r1_s_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:132:5
	wire [2:0] r1_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:133:5
	wire [3:0] r1_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:134:5
	assign {r1_sig_a, r1_sig_b, r1_sig_c, r1_exp_prod, r1_exp_c, r1_s_prod, r1_s_c, r1_frm, r1_exc} = s0_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:135:5
	wire [PROD_BITS - 1:0] s1_prod;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:136:5
	localparam SPLIT_MUL = ((USE_DSP != 0) && (SIG_BITS > 24)) && (MUL_LATENCY >= 2);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:137:5
	function automatic [PROD_BITS - 1:0] sv2v_cast_18CF6;
		input reg [PROD_BITS - 1:0] inp;
		sv2v_cast_18CF6 = inp;
	endfunction
	generate
		if (SPLIT_MUL) begin : g_mul_dsp_split
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:138:9
			localparam BL_W = SIG_BITS - (SIG_BITS / 2);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:139:9
			localparam BH_W = SIG_BITS / 2;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:140:31
			(* use_dsp = "yes" *) wire [(SIG_BITS + BL_W) - 1:0] pp_lo = r1_sig_a * r1_sig_b[BL_W - 1:0];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:141:31
			(* use_dsp = "yes" *) wire [(SIG_BITS + BH_W) - 1:0] pp_hi = r1_sig_a * r1_sig_b[SIG_BITS - 1:BL_W];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:142:9
			reg [(SIG_BITS + BL_W) - 1:0] pp_lo_q;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:143:9
			reg [(SIG_BITS + BH_W) - 1:0] pp_hi_q;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:144:9
			always @(posedge clk)
				if (enable) begin
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:144:49
					pp_lo_q <= pp_lo;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:144:67
					pp_hi_q <= pp_hi;
				end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:145:9
			reg [PROD_BITS - 1:0] prod_q;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:146:9
			always @(posedge clk)
				if (enable)
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:146:43
					prod_q <= sv2v_cast_18CF6(pp_lo_q) + (sv2v_cast_18CF6(pp_hi_q) << BL_W);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:147:9
			dut_VX_pipe_register #(
				.DATAW(PROD_BITS),
				.DEPTH(MUL_LATENCY - 2)
			) pm(
				.clk(clk),
				.reset(reset),
				.enable(enable),
				.data_in(prod_q),
				.data_out(s1_prod)
			);
		end
		else if (USE_DSP) begin : g_mul_dsp
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:150:31
			(* use_dsp = "yes" *) wire [PROD_BITS - 1:0] dsp_prod = sv2v_cast_18CF6(r1_sig_a) * sv2v_cast_18CF6(r1_sig_b);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:151:9
			dut_VX_pipe_register #(
				.DATAW(PROD_BITS),
				.DEPTH(MUL_LATENCY)
			) pm(
				.clk(clk),
				.reset(reset),
				.enable(enable),
				.data_in(dsp_prod),
				.data_out(s1_prod)
			);
		end
		else if ((MUL_LATENCY < 3) && (SIG_BITS <= 24)) begin : g_mul_wallace
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:154:9
			wire [PROD_BITS - 1:0] wal_prod;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:155:9
			dut_VX_wallace_mul #(
				.N(SIG_BITS),
				.P(PROD_BITS),
				.CPA_KS(1'd1)
			) u_mul(
				.a(r1_sig_a),
				.b(r1_sig_b),
				.p(wal_prod)
			);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:158:9
			dut_VX_pipe_register #(
				.DATAW(PROD_BITS),
				.DEPTH(MUL_LATENCY)
			) pm(
				.clk(clk),
				.reset(reset),
				.enable(enable),
				.data_in(wal_prod),
				.data_out(s1_prod)
			);
		end
		else begin : g_mul_infer
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:161:9
			wire [PROD_BITS - 1:0] inf_prod = sv2v_cast_18CF6(r1_sig_a) * sv2v_cast_18CF6(r1_sig_b);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:162:9
			dut_VX_pipe_register #(
				.DATAW(PROD_BITS),
				.DEPTH(MUL_LATENCY)
			) pm(
				.clk(clk),
				.reset(reset),
				.enable(enable),
				.data_in(inf_prod),
				.data_out(s1_prod)
			);
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:165:5
	localparam SIDE_W = (((((EXP_IWIDTH + 1) + SIG_BITS) + EXP_IWIDTH) + 1) + VX_gpu_pkg_INST_FRM_BITS) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:166:5
	wire signed [EXP_IWIDTH - 1:0] s1_exp_prod;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:167:5
	wire s1_s_prod;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:168:5
	wire [SIG_BITS - 1:0] s1_sig_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:169:5
	wire signed [EXP_IWIDTH - 1:0] s1_exp_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:170:5
	wire s1_s_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:171:5
	wire [2:0] s1_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:172:5
	wire [3:0] s1_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:173:5
	wire [SIDE_W - 1:0] s1_side;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:174:5
	dut_VX_pipe_register #(
		.DATAW(SIDE_W),
		.DEPTH(MUL_LATENCY)
	) pipe_side(
		.clk(clk),
		.reset(reset),
		.enable(enable),
		.data_in({r1_exp_prod, r1_s_prod, r1_sig_c, r1_exp_c, r1_s_c, r1_frm, r1_exc}),
		.data_out(s1_side)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:184:5
	assign {s1_exp_prod, s1_s_prod, s1_sig_c, s1_exp_c, s1_s_c, s1_frm, s1_exc} = s1_side;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:185:5
	wire s1_eff_sub = s1_s_prod ^ s1_s_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:186:5
	wire prod_ge_c = s1_exp_prod >= s1_exp_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:187:5
	wire signed [EXP_IWIDTH - 1:0] s1_max_exp = (prod_ge_c ? s1_exp_prod : s1_exp_c);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:188:5
	localparam SHIFT_BITS = ((ALN_BITS + 1) > 1 ? $clog2(ALN_BITS + 1) : 1);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:189:5
	localparam FINE_BITS = 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:190:5
	wire signed [EXP_IWIDTH - 1:0] exp_diff = (prod_ge_c ? s1_exp_prod - s1_exp_c : s1_exp_c - s1_exp_prod);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:192:5
	function automatic signed [SHIFT_BITS - 1:0] sv2v_cast_03E1C_signed;
		input reg signed [SHIFT_BITS - 1:0] inp;
		sv2v_cast_03E1C_signed = inp;
	endfunction
	wire [SHIFT_BITS - 1:0] shift_amt = (exp_diff > $signed(sv2v_cast_E0AE2_signed(ALN_BITS)) ? sv2v_cast_03E1C_signed(ALN_BITS) : sv2v_cast_03E1C_signed(exp_diff));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:195:5
	wire [ALN_BITS - 1:0] prod_aligned_full = {s1_prod, {ALN_BITS - PROD_BITS {1'b0}}};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:196:5
	wire [ALN_BITS - 1:0] c_aligned_full = {1'b0, s1_sig_c, {(ALN_BITS - SIG_BITS) - 1 {1'b0}}};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:197:5
	wire [ALN_BITS - 1:0] shift_in = (prod_ge_c ? c_aligned_full : prod_aligned_full);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:198:5
	wire [ALN_BITS - 1:0] fixed_op = (prod_ge_c ? prod_aligned_full : c_aligned_full);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:199:5
	wire [ALN_BITS - 1:0] aln_prod;
	wire [ALN_BITS - 1:0] aln_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:200:5
	wire aln_sticky;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:201:5
	wire aln_eff_sub;
	wire aln_s_prod;
	wire aln_s_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:202:5
	wire signed [EXP_IWIDTH - 1:0] aln_max_exp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:203:5
	wire [2:0] aln_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:204:5
	wire [3:0] aln_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:205:5
	generate
		if (ALN_LATENCY == 2) begin : g_align_split
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:206:9
			wire valid_aln = mask_pipe[(INI_LATENCY + MUL_LATENCY) - 1];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:207:9
			wire [SHIFT_BITS - 1:0] coarse_amt = {shift_amt[SHIFT_BITS - 1:FINE_BITS], {FINE_BITS {1'b0}}};
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:208:9
			wire [(2 * ALN_BITS) - 1:0] shift_ext = {shift_in, {ALN_BITS {1'b0}}};
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:209:9
			wire [(2 * ALN_BITS) - 1:0] coarse_sh = shift_ext >> coarse_amt;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:210:9
			localparam ALN1_DATAW = ((((((2 * ALN_BITS) + FINE_BITS) + ALN_BITS) + 4) + EXP_IWIDTH) + VX_gpu_pkg_INST_FRM_BITS) + 4;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:211:9
			wire [ALN1_DATAW - 1:0] aln1_data;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:212:9
			dut_VX_pipe_register #(
				.DATAW(ALN1_DATAW),
				.DEPTH(1)
			) pipe_aln1(
				.clk(clk),
				.reset(reset),
				.enable(enable && valid_aln),
				.data_in({coarse_sh, shift_amt[3:0], fixed_op, prod_ge_c, s1_eff_sub, s1_s_prod, s1_s_c, s1_max_exp, s1_frm, s1_exc}),
				.data_out(aln1_data)
			);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:222:9
			wire [(2 * ALN_BITS) - 1:0] a1_coarse;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:223:9
			wire [3:0] a1_fine;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:224:9
			wire [ALN_BITS - 1:0] a1_fixed;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:225:9
			wire a1_prod_ge_c;
			wire a1_eff_sub;
			wire a1_s_prod;
			wire a1_s_c;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:226:9
			wire signed [EXP_IWIDTH - 1:0] a1_max_exp;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:227:9
			wire [2:0] a1_frm;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:228:9
			wire [3:0] a1_exc;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:229:9
			assign {a1_coarse, a1_fine, a1_fixed, a1_prod_ge_c, a1_eff_sub, a1_s_prod, a1_s_c, a1_max_exp, a1_frm, a1_exc} = aln1_data;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:230:9
			wire [(2 * ALN_BITS) - 1:0] fine_sh = a1_coarse >> a1_fine;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:231:9
			wire [ALN_BITS - 1:0] shift_out = fine_sh[(2 * ALN_BITS) - 1:ALN_BITS];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:232:9
			assign aln_sticky = |fine_sh[ALN_BITS - 1:0];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:233:9
			assign aln_prod = (a1_prod_ge_c ? a1_fixed : shift_out);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:234:9
			assign aln_c = (a1_prod_ge_c ? shift_out : a1_fixed);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:235:9
			assign aln_eff_sub = a1_eff_sub;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:236:9
			assign aln_s_prod = a1_s_prod;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:237:9
			assign aln_s_c = a1_s_c;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:238:9
			assign aln_max_exp = a1_max_exp;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:239:9
			assign aln_frm = a1_frm;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:240:9
			assign aln_exc = a1_exc;
		end
		else begin : g_align_single
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:242:9
			wire [(2 * ALN_BITS) - 1:0] shift_ext = {shift_in, {ALN_BITS {1'b0}}};
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:243:9
			wire [(2 * ALN_BITS) - 1:0] full_sh = shift_ext >> shift_amt;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:244:9
			wire [ALN_BITS - 1:0] shift_out = full_sh[(2 * ALN_BITS) - 1:ALN_BITS];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:245:9
			assign aln_sticky = |full_sh[ALN_BITS - 1:0];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:246:9
			assign aln_prod = (prod_ge_c ? fixed_op : shift_out);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:247:9
			assign aln_c = (prod_ge_c ? shift_out : fixed_op);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:248:9
			assign aln_eff_sub = s1_eff_sub;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:249:9
			assign aln_s_prod = s1_s_prod;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:250:9
			assign aln_s_c = s1_s_c;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:251:9
			assign aln_max_exp = s1_max_exp;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:252:9
			assign aln_frm = s1_frm;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:253:9
			assign aln_exc = s1_exc;
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:255:5
	localparam ALN_DATAW = ((((ALN_BITS + ALN_BITS) + 4) + EXP_IWIDTH) + VX_gpu_pkg_INST_FRM_BITS) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:256:5
	wire [ALN_DATAW - 1:0] s2_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:257:5
	dut_VX_pipe_register #(
		.DATAW(ALN_DATAW),
		.DEPTH(1)
	) pipe_aln(
		.clk(clk),
		.reset(reset),
		.enable(enable && valid_alnf),
		.data_in({aln_prod, aln_c, aln_sticky, aln_eff_sub, aln_s_prod, aln_s_c, aln_max_exp, aln_frm, aln_exc}),
		.data_out(s2_data)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:267:5
	wire [ALN_BITS - 1:0] s2_aln_prod;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:268:5
	wire [ALN_BITS - 1:0] s2_aln_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:269:5
	wire s2_sticky;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:270:5
	wire s2_eff_sub;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:271:5
	wire s2_s_prod;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:272:5
	wire s2_s_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:273:5
	wire signed [EXP_IWIDTH - 1:0] s2_max_exp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:274:5
	wire [2:0] s2_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:275:5
	wire [3:0] s2_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:276:5
	assign {s2_aln_prod, s2_aln_c, s2_sticky, s2_eff_sub, s2_s_prod, s2_s_c, s2_max_exp, s2_frm, s2_exc} = s2_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:277:5
	wire prod_gte_c = s2_aln_prod >= s2_aln_c;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:278:5
	wire [ACC_BITS - 1:0] acc_sum;
	dut_routeb_fma_accumulate #(.W(ACC_BITS)) routeb_accumulator (
		.a(s2_aln_prod), .b(s2_aln_c), .subtract(s2_eff_sub),
		.sticky(s2_sticky), .result(acc_sum)
	);
	assign acc_sign = (s2_eff_sub ? (prod_gte_c ? s2_s_prod : s2_s_c) : s2_s_prod);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:286:5
	wire [LZC_BITS - 1:0] lzc_count;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:287:5
	wire lzc_valid;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:288:5
	dut_VX_lzc #(.N(ACC_BITS)) lzc_inst(
		.data_in(acc_sum),
		.data_out(lzc_count),
		.valid_out(lzc_valid)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:293:5
	function automatic signed [LZC_BITS - 1:0] sv2v_cast_7B88B_signed;
		input reg signed [LZC_BITS - 1:0] inp;
		sv2v_cast_7B88B_signed = inp;
	endfunction
	wire [LZC_BITS - 1:0] lzc_predict = (lzc_valid ? lzc_count : sv2v_cast_7B88B_signed(ACC_BITS));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:294:5
	wire acc_sticky = s2_sticky;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:295:5
	localparam ACC_DATAW = ((((ACC_BITS + 3) + LZC_BITS) + EXP_IWIDTH) + VX_gpu_pkg_INST_FRM_BITS) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:296:5
	wire [ACC_DATAW - 1:0] s3_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:297:5
	dut_VX_pipe_register #(
		.DATAW(ACC_DATAW),
		.DEPTH(ACC_LATENCY)
	) pipe_acc(
		.clk(clk),
		.reset(reset),
		.enable(enable && valid_acc),
		.data_in({acc_sum, acc_sign, acc_sticky, s2_eff_sub, lzc_predict, s2_max_exp, s2_frm, s2_exc}),
		.data_out(s3_data)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:307:5
	wire [ACC_BITS - 1:0] s3_sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:308:5
	wire s3_sign;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:309:5
	wire s3_sticky;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:310:5
	wire s3_eff_sub;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:311:5
	wire [LZC_BITS - 1:0] s3_lzc_pred;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:312:5
	wire signed [EXP_IWIDTH - 1:0] s3_max_exp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:313:5
	wire [2:0] s3_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:314:5
	wire [3:0] s3_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:315:5
	assign {s3_sum, s3_sign, s3_sticky, s3_eff_sub, s3_lzc_pred, s3_max_exp, s3_frm, s3_exc} = s3_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:316:5
	wire zero_sum = ~|s3_sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:317:5
	wire [ACC_BITS:0] sum_ext = {1'b0, s3_sum};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:318:5
	wire [ACC_BITS:0] shifted_raw = sum_ext << s3_lzc_pred;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:319:5
	wire overshift = shifted_raw[ACC_BITS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:320:5
	wire [NORM_WIN_BITS - 1:0] norm_window = (overshift ? shifted_raw[ACC_BITS-:NORM_WIN_BITS] : shifted_raw[ACC_BITS - 1-:NORM_WIN_BITS]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:322:5
	localparam EXP_ADJ = 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:323:5
	wire signed [EXP_IWIDTH - 1:0] nrm_exp_base = (s3_max_exp - $signed(sv2v_cast_E0AE2(s3_lzc_pred))) + $signed(sv2v_cast_E0AE2_signed(EXP_ADJ));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:324:5
	wire signed [EXP_IWIDTH - 1:0] nrm_exp_plus1 = nrm_exp_base + $signed(sv2v_cast_E0AE2_signed(1));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:325:5
	wire signed [EXP_IWIDTH - 1:0] nrm_exp_plus2 = nrm_exp_base + $signed(sv2v_cast_E0AE2_signed(2));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:326:5
	localparam STICK_IDX = MAN_BITS + 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:327:5
	wire sticky_below = (overshift ? |shifted_raw[STICK_IDX:0] : |shifted_raw[STICK_IDX - 1:0]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:329:5
	localparam NRM_DATAW = (((NORM_WIN_BITS + 6) + (3 * EXP_IWIDTH)) + VX_gpu_pkg_INST_FRM_BITS) + 4;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:331:5
	wire [NRM_DATAW - 1:0] s4_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:332:5
	dut_VX_pipe_register #(
		.DATAW(NRM_DATAW),
		.DEPTH(NRM_LATENCY)
	) pipe_nrm(
		.clk(clk),
		.reset(reset),
		.enable(enable && valid_nrm),
		.data_in({norm_window, overshift, sticky_below, s3_sticky, s3_sign, s3_eff_sub, zero_sum, nrm_exp_base, nrm_exp_plus1, nrm_exp_plus2, s3_frm, s3_exc}),
		.data_out(s4_data)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:343:5
	wire [NORM_WIN_BITS - 1:0] r5_window;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:344:5
	wire r5_overshift;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:345:5
	wire r5_sticky_below;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:346:5
	wire r5_sticky_acc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:347:5
	wire r5_sign;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:348:5
	wire r5_eff_sub;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:349:5
	wire r5_zero_sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:350:5
	wire signed [EXP_IWIDTH - 1:0] r5_exp_base;
	wire signed [EXP_IWIDTH - 1:0] r5_exp_plus1;
	wire signed [EXP_IWIDTH - 1:0] r5_exp_plus2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:351:5
	wire [2:0] r5_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:352:5
	wire [3:0] r5_exc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:353:5
	assign {r5_window, r5_overshift, r5_sticky_below, r5_sticky_acc, r5_sign, r5_eff_sub, r5_zero_sum, r5_exp_base, r5_exp_plus1, r5_exp_plus2, r5_frm, r5_exc} = s4_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:355:5
	wire [MAN_BITS:0] rnd_man = r5_window[NORM_WIN_BITS - 1:3];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:356:5
	wire guard_bit = r5_window[2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:357:5
	wire round_bit = r5_window[1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:358:5
	wire sticky_sum = (r5_window[0] | r5_sticky_below) | r5_sticky_acc;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:359:5
	function automatic signed [((MAN_BITS + 0) >= 0 ? MAN_BITS + 1 : 1 - (MAN_BITS + 0)) - 1:0] sv2v_cast_742DC_signed;
		input reg signed [((MAN_BITS + 0) >= 0 ? MAN_BITS + 1 : 1 - (MAN_BITS + 0)) - 1:0] inp;
		sv2v_cast_742DC_signed = inp;
	endfunction
	wire [MAN_BITS:0] man_inc = rnd_man + sv2v_cast_742DC_signed(1);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:360:5
	reg round_up;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:361:5
	wire [1:0] round_sticky_bits = {guard_bit, round_bit | sticky_sum};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:362:5
	localparam VX_gpu_pkg_INST_FRM_RDN = 3'b010;
	localparam VX_gpu_pkg_INST_FRM_RMM = 3'b100;
	localparam VX_gpu_pkg_INST_FRM_RNE = 3'b000;
	localparam VX_gpu_pkg_INST_FRM_RTZ = 3'b001;
	localparam VX_gpu_pkg_INST_FRM_RUP = 3'b011;
	always @(*)
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:363:9
		case (r5_frm)
			VX_gpu_pkg_INST_FRM_RNE:
				case (round_sticky_bits)
					2'b00, 2'b01:
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:367:28
						round_up = 1'b0;
					2'b10:
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:368:28
						round_up = rnd_man[0];
					2'b11:
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:369:28
						round_up = 1'b1;
				endcase
			VX_gpu_pkg_INST_FRM_RTZ:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:371:27
				round_up = 1'b0;
			VX_gpu_pkg_INST_FRM_RDN:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:372:27
				round_up = |round_sticky_bits & r5_sign;
			VX_gpu_pkg_INST_FRM_RUP:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:373:27
				round_up = |round_sticky_bits & ~r5_sign;
			VX_gpu_pkg_INST_FRM_RMM:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:374:27
				round_up = round_sticky_bits[1];
			default:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:375:23
				round_up = 1'bx;
		endcase
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:378:5
	wire [MAN_BITS:0] abs_rounded = (round_up ? man_inc : rnd_man);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:379:5
	wire round_carry = round_up & (&rnd_man);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:380:5
	wire [MAN_BITS - 1:0] final_man = (round_carry ? abs_rounded[MAN_BITS:1] : abs_rounded[MAN_BITS - 1:0]);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:381:5
	wire exact_zero = (rnd_man == {(MAN_BITS >= 0 ? MAN_BITS + 1 : 1 - MAN_BITS) {1'sb0}}) && (round_sticky_bits == {2 {1'sb0}});
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:382:5
	wire round_sign = (exact_zero && r5_eff_sub ? r5_frm == VX_gpu_pkg_INST_FRM_RDN : r5_sign);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:384:5
	reg signed [EXP_IWIDTH - 1:0] final_exp_s;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:385:5
	always @(*) begin
		if (_sv2v_0)
			;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:386:9
		case ({r5_overshift, round_carry})
			2'b00:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:387:20
				final_exp_s = r5_exp_base;
			2'b01:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:388:20
				final_exp_s = r5_exp_plus1;
			2'b10:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:389:20
				final_exp_s = r5_exp_plus1;
			2'b11:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:390:20
				final_exp_s = r5_exp_plus2;
		endcase
	end
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:393:5
	wire is_nan_result = r5_exc[3];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:394:5
	wire is_inf_result = r5_exc[2];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:395:5
	wire inf_sign_result = r5_exc[1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:396:5
	wire nv_flag = r5_exc[0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:397:5
	wire of_flag = ((final_exp_s >= $signed(sv2v_cast_E0AE2_signed(EXP_MAX))) & ~is_nan_result) & ~is_inf_result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:398:5
	wire signed [EXP_IWIDTH - 1:0] exp_norm = (r5_overshift ? r5_exp_plus1 : r5_exp_base);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:399:5
	wire result_sub = (((($signed(exp_norm) <= 0) & ~is_nan_result) & ~is_inf_result) & ~r5_zero_sum) & ~exact_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:400:5
	wire gen_sub = (SUBNORM_ENABLE != 0) & result_sub;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:401:5
	localparam SH_W = $clog2(SIG_BITS + 2) + 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:402:5
	wire signed [EXP_IWIDTH - 1:0] sub_amt = (gen_sub ? sv2v_cast_E0AE2_signed(1) - exp_norm : {(EXP_IWIDTH >= EXP_IWIDTH ? EXP_IWIDTH : EXP_IWIDTH) {1'sb0}});
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:403:5
	wire huge_sub = gen_sub & ($signed(sub_amt) >= $signed(sv2v_cast_E0AE2_signed(SIG_BITS + 1)));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:404:5
	function automatic signed [SH_W - 1:0] sv2v_cast_081B2_signed;
		input reg signed [SH_W - 1:0] inp;
		sv2v_cast_081B2_signed = inp;
	endfunction
	wire [SH_W - 1:0] sdsh = (huge_sub ? sv2v_cast_081B2_signed(SIG_BITS) : sv2v_cast_081B2_signed(sub_amt));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:405:5
	function automatic signed [SIG_BITS - 1:0] sv2v_cast_C5FD3_signed;
		input reg signed [SIG_BITS - 1:0] inp;
		sv2v_cast_C5FD3_signed = inp;
	endfunction
	wire [SIG_BITS - 1:0] sbelow = (sdsh <= 1 ? {SIG_BITS {1'sb0}} : (sv2v_cast_C5FD3_signed(1) << (sdsh - 1)) - sv2v_cast_C5FD3_signed(1));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:406:5
	wire [SIG_BITS - 1:0] sub_man = rnd_man >> sdsh;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:407:5
	wire sub_g = (sdsh == 0 ? guard_bit : (huge_sub ? 1'b0 : rnd_man[sdsh - 1]));
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:408:5
	wire sub_s = (sdsh == 0 ? round_bit | sticky_sum : (((huge_sub ? |rnd_man : |(rnd_man & sbelow)) | guard_bit) | round_bit) | sticky_sum);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:410:5
	wire sub_inexact = sub_g | sub_s;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:411:5
	wire ftz_flush = result_sub & (SUBNORM_ENABLE == 0);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:412:5
	wire uf_flag = ((result_sub & sub_inexact) & ~is_nan_result) & ~is_inf_result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:413:5
	wire nx_flag = ((gen_sub ? sub_inexact : (guard_bit | round_bit) | sticky_sum) & ~is_nan_result) & ~is_inf_result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:414:5
	wire ovf_to_max = ((r5_frm == VX_gpu_pkg_INST_FRM_RTZ) | ((r5_frm == VX_gpu_pkg_INST_FRM_RDN) & ~round_sign)) | ((r5_frm == VX_gpu_pkg_INST_FRM_RUP) & round_sign);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:417:5
	wire [FLOAT_BITS - 1:0] ovf_result = (ovf_to_max ? {round_sign, {EXP_BITS - 1 {1'b1}}, 1'b0, {MAN_BITS {1'b1}}} : {round_sign, {EXP_BITS {1'b1}}, {MAN_BITS {1'b0}}});
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:420:5
	localparam RND1_DATAW = (((((((MAN_BITS + EXP_BITS) + 1) + FLOAT_BITS) + 2) + SIG_BITS) + 2) + VX_gpu_pkg_INST_FRM_BITS) + 10;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:422:5
	wire [RND1_DATAW - 1:0] s5_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:423:5
	dut_VX_pipe_register #(
		.DATAW(RND1_DATAW),
		.DEPTH(1)
	) pipe_rnd1(
		.clk(clk),
		.reset(reset),
		.enable(enable && valid_rnd1),
		.data_in({final_man, final_exp_s[EXP_BITS - 1:0], of_flag, ovf_result, round_sign, gen_sub, sub_man, sub_g, sub_s, r5_frm, r5_sign, is_nan_result, is_inf_result, inf_sign_result, r5_zero_sum, exact_zero, ftz_flush, nv_flag, uf_flag, nx_flag}),
		.data_out(s5_data)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:437:5
	wire [MAN_BITS - 1:0] q_final_man;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:438:5
	wire [EXP_BITS - 1:0] q_final_exp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:439:5
	wire q_of_flag;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:440:5
	wire [FLOAT_BITS - 1:0] q_ovf_result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:441:5
	wire q_round_sign;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:442:5
	wire q_gen_sub;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:443:5
	wire [SIG_BITS - 1:0] q_sub_man;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:444:5
	wire q_sub_g;
	wire q_sub_s;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:445:5
	wire [2:0] q_frm;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:446:5
	wire q_sign;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:447:5
	wire q_is_nan;
	wire q_is_inf;
	wire q_inf_sign;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:448:5
	wire q_zero_sum;
	wire q_exact_zero;
	wire q_ftz_flush;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:449:5
	wire q_nv;
	wire q_uf;
	wire q_nx;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:450:5
	assign {q_final_man, q_final_exp, q_of_flag, q_ovf_result, q_round_sign, q_gen_sub, q_sub_man, q_sub_g, q_sub_s, q_frm, q_sign, q_is_nan, q_is_inf, q_inf_sign, q_zero_sum, q_exact_zero, q_ftz_flush, q_nv, q_uf, q_nx} = s5_data;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:455:5
	reg sub_round_up;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:456:5
	wire [1:0] q_sub_gs = {q_sub_g, q_sub_s};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:457:5
	always @(*)
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:458:9
		case (q_frm)
			VX_gpu_pkg_INST_FRM_RNE:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:459:27
				sub_round_up = (q_sub_gs == 2'b11) | ((q_sub_gs == 2'b10) & q_sub_man[0]);
			VX_gpu_pkg_INST_FRM_RTZ:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:460:27
				sub_round_up = 1'b0;
			VX_gpu_pkg_INST_FRM_RDN:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:461:27
				sub_round_up = |q_sub_gs & q_sign;
			VX_gpu_pkg_INST_FRM_RUP:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:462:27
				sub_round_up = |q_sub_gs & ~q_sign;
			VX_gpu_pkg_INST_FRM_RMM:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:463:27
				sub_round_up = q_sub_gs[1];
			default:
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:464:27
				sub_round_up = 1'bx;
		endcase
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:467:5
	wire [MAN_BITS:0] sub_abs = q_sub_man + (sub_round_up ? sv2v_cast_742DC_signed(1) : {SIG_BITS {1'sb0}});
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:468:5
	wire sub_to_normal = sub_abs[MAN_BITS];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:469:5
	wire [MAN_BITS - 1:0] sub_man_final = sub_abs[MAN_BITS - 1:0];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:470:5
	wire [EXP_BITS - 1:0] sub_exp_final = (sub_to_normal ? sv2v_cast_51E93_signed(1) : {EXP_BITS {1'sb0}});
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:471:5
	reg [FLOAT_BITS - 1:0] rnd_result;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:472:5
	always @(*) begin
		if (_sv2v_0)
			;
		// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:473:9
		if (q_is_nan)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:474:13
			rnd_result = {1'b0, {EXP_BITS {1'b1}}, 1'b1, {MAN_BITS - 1 {1'b0}}};
		else if (q_is_inf)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:476:13
			rnd_result = {q_inf_sign, {EXP_BITS {1'b1}}, {MAN_BITS {1'b0}}};
		else if (q_of_flag)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:478:13
			rnd_result = q_ovf_result;
		else if (q_gen_sub)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:480:13
			rnd_result = {q_round_sign, sub_exp_final, sub_man_final};
		else if ((q_zero_sum | q_exact_zero) | q_ftz_flush)
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:482:13
			rnd_result = {q_round_sign, {FLOAT_BITS - 1 {1'b0}}};
		else
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:484:13
			rnd_result = {q_round_sign, q_final_exp, q_final_man};
	end
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:487:5
	wire [4:0] rnd_fflags;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:488:5
	assign rnd_fflags[4] = EXCEPT_ENABLE & q_nv;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:489:5
	assign rnd_fflags[3] = 1'b0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:490:5
	assign rnd_fflags[2] = EXCEPT_ENABLE & q_of_flag;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:491:5
	assign rnd_fflags[1] = EXCEPT_ENABLE & q_uf;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:492:5
	assign rnd_fflags[0] = EXCEPT_ENABLE & ((q_nx | q_of_flag) | q_uf);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fma_unit_rtl.sv:493:5
	dut_VX_pipe_register #(
		.DATAW(FLOAT_BITS + 5),
		.DEPTH(1)
	) pipe_rnd(
		.clk(clk),
		.reset(reset),
		.enable(enable && valid_rnd),
		.data_in({rnd_result, rnd_fflags}),
		.data_out({result, fflags})
	);
	initial _sv2v_0 = 0;
endmodule
module dut_VX_fp_classifier (
	exp_i,
	man_i,
	clss_o
);
	// removed import VX_fpu_pkg::*;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:2:15
	parameter MAN_BITS = 23;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:3:15
	parameter EXP_BITS = 8;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:5:5
	input [EXP_BITS - 1:0] exp_i;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:6:5
	input [MAN_BITS - 1:0] man_i;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:7:5
	// removed localparam type VX_fpu_pkg_fclass_t
	output wire [6:0] clss_o;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:9:5
	wire exp_zero = ~|exp_i;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:10:5
	wire exp_ones = &exp_i;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:11:5
	wire man_non_zero = |man_i;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:12:5
	wire man_zero = ~man_non_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:13:5
	wire is_normal = ~exp_zero && ~exp_ones;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:14:5
	wire is_zero = exp_zero && man_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:15:5
	wire is_subnormal = exp_zero && man_non_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:16:5
	wire is_inf = exp_ones && man_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:17:5
	wire is_nan = exp_ones && man_non_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:18:5
	wire is_signaling = is_nan && ~man_i[MAN_BITS - 1];
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:19:5
	wire is_quiet = is_nan && ~is_signaling;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:20:5
	assign clss_o[6] = is_normal;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:21:5
	assign clss_o[5] = is_zero;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:22:5
	assign clss_o[4] = is_subnormal;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:23:5
	assign clss_o[3] = is_inf;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:24:5
	assign clss_o[2] = is_nan;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:25:5
	assign clss_o[1] = is_quiet;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_fp_classifier.sv:26:5
	assign clss_o[0] = is_signaling;
endmodule
module dut_VX_ks_adder (
	dataa,
	datab,
	cin,
	sum,
	cout
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:2:15
	parameter N = 16;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:3:15
	parameter BYPASS = 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:5:5
	input wire [N - 1:0] dataa;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:6:5
	input wire [N - 1:0] datab;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:7:5
	input wire cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:8:5
	output wire [N - 1:0] sum;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:9:5
	output wire cout;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:11:5
	function automatic [N - 1:0] sv2v_cast_D80EA;
		input reg [N - 1:0] inp;
		sv2v_cast_D80EA = inp;
	endfunction
	generate
		if (BYPASS) begin : g_bypass
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:12:9
			assign {cout, sum} = (dataa + datab) + sv2v_cast_D80EA(cin);
		end
		else begin : g_KS
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:14:9
			localparam LEVELS = $clog2(N);
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:15:9
			wire [N - 1:0] G [0:LEVELS + 0];
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:16:9
			wire [N - 1:0] P [0:LEVELS + 0];
			genvar _gv_i_285;
			for (_gv_i_285 = 0; _gv_i_285 < N; _gv_i_285 = _gv_i_285 + 1) begin : g_initial_gp
				localparam i = _gv_i_285;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:18:13
				assign G[0][i] = dataa[i] & datab[i];
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:19:13
				assign P[0][i] = dataa[i] ^ datab[i];
			end
			genvar _gv_k_7;
			for (_gv_k_7 = 1; _gv_k_7 <= LEVELS; _gv_k_7 = _gv_k_7 + 1) begin : g_ks_levels
				localparam k = _gv_k_7;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:22:13
				localparam STEP = 1 << (k - 1);
				genvar _gv_i_286;
				for (_gv_i_286 = 0; _gv_i_286 < N; _gv_i_286 = _gv_i_286 + 1) begin : g_ks_nodes
					localparam i = _gv_i_286;
					if (i >= STEP) begin : g_compute_gp
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:25:21
						assign G[k][i] = G[k - 1][i] | (P[k - 1][i] & G[k - 1][i - STEP]);
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:26:21
						assign P[k][i] = P[k - 1][i] & P[k - 1][i - STEP];
					end
					else begin : g_passthrough_gp
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:28:21
						assign G[k][i] = G[k - 1][i];
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:29:21
						assign P[k][i] = P[k - 1][i];
					end
				end
			end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:33:9
			assign sum[0] = P[0][0] ^ cin;
			genvar _gv_i_287;
			for (_gv_i_287 = 1; _gv_i_287 < N; _gv_i_287 = _gv_i_287 + 1) begin : g_sum
				localparam i = _gv_i_287;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:35:13
				wire carry_in_i = G[LEVELS][i - 1] | (P[LEVELS][i - 1] & cin);
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:36:13
				assign sum[i] = P[0][i] ^ carry_in_i;
			end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_ks_adder.sv:38:9
			assign cout = G[LEVELS][N - 1] | (P[LEVELS][N - 1] & cin);
		end
	endgenerate
endmodule
module dut_VX_lzc (
	data_in,
	data_out,
	valid_out
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:2:15
	parameter N = 2;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:3:15
	parameter REVERSE = 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:4:15
	parameter LOGN = (N > 1 ? $clog2(N) : 1);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:6:5
	input wire [N - 1:0] data_in;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:7:5
	output wire [LOGN - 1:0] data_out;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:8:5
	output wire valid_out;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:10:5
	function automatic signed [LOGN - 1:0] sv2v_cast_0FCEB_signed;
		input reg signed [LOGN - 1:0] inp;
		sv2v_cast_0FCEB_signed = inp;
	endfunction
	generate
		if (N == 1) begin : g_passthru
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:11:9
			assign data_out = 1'sb0;
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:12:9
			assign valid_out = data_in;
		end
		else begin : g_lzc
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:14:9
			wire [(N * LOGN) - 1:0] indices;
			genvar _gv_i_141;
			for (_gv_i_141 = 0; _gv_i_141 < N; _gv_i_141 = _gv_i_141 + 1) begin : g_indices
				localparam i = _gv_i_141;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:16:13
				assign indices[i * LOGN+:LOGN] = (REVERSE ? sv2v_cast_0FCEB_signed(i) : sv2v_cast_0FCEB_signed((N - 1) - i));
			end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_lzc.sv:18:9
			dut_VX_find_first #(
				.N(N),
				.DATAW(LOGN),
				.REVERSE(!REVERSE)
			) find_first(
				.valid_in(data_in),
				.data_in(indices),
				.data_out(data_out),
				.valid_out(valid_out)
			);
		end
	endgenerate
endmodule
module dut_VX_pipe_register (
	clk,
	reset,
	enable,
	data_in,
	data_out
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:2:15
	parameter DATAW = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:3:15
	parameter RESETW = 0;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:4:15
	parameter DEPTH = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:5:15
	parameter [(RESETW > 0 ? RESETW : 1) - 1:0] INIT_VALUE = {(RESETW > 0 ? RESETW : 1) {1'b0}};
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:7:5
	input wire clk;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:8:5
	input wire reset;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:9:5
	input wire enable;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:10:5
	input wire [DATAW - 1:0] data_in;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:11:5
	output wire [DATAW - 1:0] data_out;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:13:5
	generate
		if (DEPTH == 0) begin : g_passthru
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:14:9
			assign data_out = data_in;
		end
		else begin : g_pipe
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:16:9
			wire [(DEPTH * DATAW) - 1:0] pipe_out;
			if (RESETW == DATAW) begin : g_full_reset
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:18:13
				reg [(DEPTH * DATAW) - 1:0] pipe;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:19:13
				always @(posedge clk)
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:20:17
					if (reset)
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:21:21
						pipe <= {DEPTH {INIT_VALUE}};
					else if (enable) begin
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:23:21
						pipe[0+:DATAW] <= data_in;
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:24:21
						begin : sv2v_autoblock_1
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:24:26
							reg signed [31:0] i;
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:24:26
							for (i = 1; i < DEPTH; i = i + 1)
								begin
									// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:25:25
									pipe[i * DATAW+:DATAW] <= pipe[(i - 1) * DATAW+:DATAW];
								end
						end
					end
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:29:13
				assign pipe_out = pipe;
			end
			else if (RESETW != 0) begin : g_partial_reset
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:31:13
				localparam FREEW = DATAW - RESETW;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:32:13
				reg [(DEPTH * RESETW) - 1:0] pipe_rst;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:33:13
				reg [(DEPTH * FREEW) - 1:0] pipe_free;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:34:13
				always @(posedge clk)
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:35:17
					if (reset)
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:36:21
						begin : sv2v_autoblock_2
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:36:26
							reg signed [31:0] i;
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:36:26
							for (i = 0; i < DEPTH; i = i + 1)
								begin
									// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:37:25
									pipe_rst[i * RESETW+:RESETW] <= INIT_VALUE;
								end
						end
					else if (enable) begin
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:40:21
						pipe_rst[0+:RESETW] <= data_in[DATAW - 1:FREEW];
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:41:21
						begin : sv2v_autoblock_3
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:41:26
							reg signed [31:0] i;
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:41:26
							for (i = 1; i < DEPTH; i = i + 1)
								begin
									// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:42:25
									pipe_rst[i * RESETW+:RESETW] <= pipe_rst[(i - 1) * RESETW+:RESETW];
								end
						end
					end
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:46:13
				always @(posedge clk)
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:47:17
					if (enable) begin
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:48:21
						pipe_free[0+:FREEW] <= data_in[FREEW - 1:0];
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:49:21
						begin : sv2v_autoblock_4
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:49:26
							reg signed [31:0] i;
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:49:26
							for (i = 1; i < DEPTH; i = i + 1)
								begin
									// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:50:25
									pipe_free[i * FREEW+:FREEW] <= pipe_free[(i - 1) * FREEW+:FREEW];
								end
						end
					end
				genvar _gv_i_35;
				for (_gv_i_35 = 0; _gv_i_35 < DEPTH; _gv_i_35 = _gv_i_35 + 1) begin : g_join
					localparam i = _gv_i_35;
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:55:17
					assign pipe_out[i * DATAW+:DATAW] = {pipe_rst[i * RESETW+:RESETW], pipe_free[i * FREEW+:FREEW]};
				end
			end
			else begin : g_no_reset
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:58:13
				reg [(DEPTH * DATAW) - 1:0] pipe;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:59:13
				always @(posedge clk)
					// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:60:17
					if (enable) begin
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:61:21
						pipe[0+:DATAW] <= data_in;
						// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:62:21
						begin : sv2v_autoblock_5
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:62:26
							reg signed [31:0] i;
							// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:62:26
							for (i = 1; i < DEPTH; i = i + 1)
								begin
									// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:63:25
									pipe[i * DATAW+:DATAW] <= pipe[(i - 1) * DATAW+:DATAW];
								end
						end
					end
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:67:13
				assign pipe_out = pipe;
			end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_pipe_register.sv:69:9
			assign data_out = pipe_out[(DEPTH - 1) * DATAW+:DATAW];
		end
	endgenerate
endmodule
module dut_VX_wallace_mul (
	a,
	b,
	p
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:2:15
	parameter N = 8;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:3:15
	parameter P = 2 * N;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:4:15
	parameter CPA_KS = 1;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:6:5
	input wire [N - 1:0] a;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:7:5
	input wire [N - 1:0] b;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:8:5
	output wire [P - 1:0] p;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:10:5
	wire [(N * (2 * N)) - 1:0] pp;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:11:5
	genvar _gv_g_1;
	generate
		for (_gv_g_1 = 0; _gv_g_1 < N; _gv_g_1 = _gv_g_1 + 1) begin : g_pp_loop
			localparam g = _gv_g_1;
			genvar _gv_h_1;
			for (_gv_h_1 = 0; _gv_h_1 < N; _gv_h_1 = _gv_h_1 + 1) begin : g_and_loop
				localparam h = _gv_h_1;
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:13:13
				assign pp[(g * (2 * N)) + (h + g)] = a[h] & b[g];
			end
			if (g != 0) begin : g_bit_fill
				// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:16:13
				assign pp[(g * (2 * N)) + (g - 1)-:g] = {g {1'b0}};
			end
			// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:18:9
			assign pp[(g * (2 * N)) + (((2 * N) - 1) >= (N + g) ? (2 * N) - 1 : (((2 * N) - 1) + (((2 * N) - 1) >= (N + g) ? (((2 * N) - 1) - (N + g)) + 1 : ((N + g) - ((2 * N) - 1)) + 1)) - 1)-:(((2 * N) - 1) >= (N + g) ? (((2 * N) - 1) - (N + g)) + 1 : ((N + g) - ((2 * N) - 1)) + 1)] = {N - g {1'b0}};
		end
	endgenerate
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:20:5
	wire [P - 1:0] sum_vec;
	wire [P - 1:0] carry_vec;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:21:5
	dut_VX_csa_tree #(
		.N(N),
		.W(2 * N),
		.S(P)
	) pp_acc(
		.operands(pp),
		.sum(sum_vec),
		.carry(carry_vec)
	);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_wallace_mul.sv:30:5
	dut_VX_ks_adder #(
		.N(P),
		.BYPASS(CPA_KS == 0)
	) final_add(
		.dataa(sum_vec),
		.datab(carry_vec),
		.cin(1'b0),
		.sum(p),
		.cout()
	);
endmodule
module dut_counter_5to3 (
	x1,
	x2,
	x3,
	x4,
	cin,
	sum,
	carry,
	cout
);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:2:5
	input wire x1;
	input wire x2;
	input wire x3;
	input wire x4;
	input wire cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:3:5
	output wire sum;
	output wire carry;
	output wire cout;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:5:5
	wire s1 = (x1 ^ x2) ^ x3;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:6:5
	assign cout = ((x1 & x2) | (x2 & x3)) | (x1 & x3);
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:7:5
	assign sum = (s1 ^ x4) ^ cin;
	// Trace: /root/.cache/routeb-dma-rebuild/mini_Vortex/src/dut_VX_csa_42.sv:8:5
	assign carry = ((s1 & x4) | (x4 & cin)) | (s1 & cin);
endmodule
module dut_routeb_fma_accumulate #(parameter W=52)(
  input wire [W-2:0] a, b,
  input wire subtract, sticky,
  output wire [W-1:0] result
);
  wire [W-1:0] ax={1'b0,a}, bx={1'b0,b};
  wire [W-1:0] sum, ab, ba;
  dut_routeb_fma_prefix_add #(.W(W)) add_u(ax,bx,1'b0,sum);
  dut_routeb_fma_prefix_add #(.W(W)) sub_ab_u(ax,~bx,~sticky,ab);
  dut_routeb_fma_prefix_add #(.W(W)) sub_ba_u(bx,~ax,~sticky,ba);
  assign result=subtract ? (a>=b ? ab : ba) : sum;
endmodule
module dut_routeb_fma_prefix_add #(parameter W=52, parameter G=4)(
  input wire [W-1:0] a, b,
  input wire cin,
  output wire [W-1:0] y
);
  localparam N=(W+G-1)/G, L=$clog2(N);
  wire [N-1:0] p [0:L];
  wire [N-1:0] g [0:L];
  wire [N:0] c;
  assign c[0]=cin;
  genvar i,s,j;
  generate
    for (i=0;i<N;i=i+1) begin: group
      localparam LO=i*G, B=(W-LO<G)?W-LO:G;
      wire [B:0] local_sum={1'b0,a[LO+:B]}+{1'b0,b[LO+:B]};
      assign g[0][i]=local_sum[B];
      assign p[0][i]=&(a[LO+:B]^b[LO+:B]);
      assign c[i+1]=g[L][i] | (p[L][i] & cin);
      assign y[LO+:B]=a[LO+:B]+b[LO+:B]+c[i];
    end
    for (s=0;s<L;s=s+1) begin: level
      for (j=0;j<N;j=j+1) begin: node
        if (j >= (1<<s)) begin
          assign g[s+1][j]=g[s][j] | (p[s][j] & g[s][j-(1<<s)]);
          assign p[s+1][j]=p[s][j] & p[s][j-(1<<s)];
        end else begin
          assign g[s+1][j]=g[s][j];
          assign p[s+1][j]=p[s][j];
        end
      end
    end
  endgenerate
endmodule