module coverage_examples;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,coverage_examples); end
	typedef enum logic [1:0] {
		CMD_READ,
		CMD_WRITE,
		CMD_IDLE,
		CMD_CONTROL
	} cmd_t;

	covergroup address_cmd_cg with function sample(
		bit [7:0] sampled_addr,
		cmd_t sampled_cmd
	);
		addr_cp: coverpoint sampled_addr {
			// TODO Q47a — Close a cross
		}

		// TODO Q47b — Close a cross
	endgroup: address_cmd_cg

	address_cmd_cg address_cmd_coverage = new;

	initial begin
		address_cmd_coverage.sample(8'd1, CMD_READ);
		address_cmd_coverage.sample(8'd64, CMD_WRITE);
		address_cmd_coverage.sample(8'd128, CMD_IDLE);
		address_cmd_coverage.sample(8'd254, CMD_CONTROL);
		address_cmd_coverage.sample(8'd255, CMD_READ);

		$finish;
	end
endmodule
