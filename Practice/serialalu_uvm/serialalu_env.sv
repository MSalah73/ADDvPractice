// Builds the verification agent and scoreboard and connects their analysis ports.
class serialalu_env extends uvm_env;
	`uvm_component_utils(serialalu_env)

	// TODO Q24a — Fan out monitor traffic
 serialalu_agent agent;
	serialalu_scoreboard scoreboard;

	function new(string name, uvm_component parent);
		super.new(name, parent);
	endfunction: new

	function void build_phase(uvm_phase phase);
		super.build_phase(phase);
		// TODO Q24b — Fan out monitor traffic
 agent = serialalu_agent::type_id::create(.name("agent"), .parent(this));
		scoreboard = serialalu_scoreboard::type_id::create(.name("scoreboard"), .parent(this));
	endfunction: build_phase

	function void connect_phase(uvm_phase phase);
		super.connect_phase(phase);
		// TODO Q24c — Fan out monitor traffic
 agent.expected_ap.connect(scoreboard.expected_export);
		agent.observed_ap.connect(scoreboard.observed_export);
	endfunction: connect_phase
endclass: serialalu_env
