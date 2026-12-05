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
 // TODO Q49a — Create and connect a subscriber
endclass
class wire_test extends uvm_test;
 `uvm_component_utils(wire_test)
 source_c src; sink_c snk;
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void build_phase(uvm_phase phase);
 super.build_phase(phase);
 // TODO Q49b — Create and connect a subscriber
 endfunction
 function void connect_phase(uvm_phase phase);
 // TODO Q49c — Create and connect a subscriber
 endfunction
 task run_phase(uvm_phase phase);
 // TODO Q49d — Create and connect a subscriber
 endtask
endclass
module wiring;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,wiring); end initial run_test("wire_test"); endmodule
