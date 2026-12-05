import uvm_pkg::*;
`include "uvm_macros.svh"
class source_c extends uvm_component;
 `uvm_component_utils(source_c)
 uvm_analysis_port #(int) ap;
 function new(string name,uvm_component parent); super.new(name,parent); ap=new("ap",this); endfunction
endclass
class sink_c extends uvm_subscriber #(int);
 `uvm_component_utils(sink_c)
 int hits;
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void write(int t); if(t>=4) hits++; endfunction
endclass
class wire_test extends uvm_test;
 `uvm_component_utils(wire_test)
 source_c src; sink_c snk;
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void build_phase(uvm_phase phase);
 super.build_phase(phase);
 src=source_c::type_id::create("src",this);
 snk=sink_c::type_id::create("snk",this);
 endfunction
 function void connect_phase(uvm_phase phase);
 src.ap.connect(snk.analysis_export);
 endfunction
 task run_phase(uvm_phase phase);
 phase.raise_objection(this);
 src.ap.write(2); src.ap.write(4); src.ap.write(6);
 if(snk.hits!=2) `uvm_error("COUNT","wrong count")
 phase.drop_objection(this);
 endtask
endclass
module wiring;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,wiring); end initial run_test("wire_test"); endmodule
