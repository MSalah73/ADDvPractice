interface mem_if(input logic clk);
logic valid; logic [7:0] addr; logic [31:0] data;
endinterface
import uvm_pkg::*;
`include "uvm_macros.svh"
class mem_agent extends uvm_agent;
 `uvm_component_utils(mem_agent)
 virtual mem_if vif;
 bit sink;
 logic [31:0] mem[256];
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void build_phase(uvm_phase phase);
 super.build_phase(phase);
 // TODO Q45a — Build a reactive memory agent
 endfunction
 task run_phase(uvm_phase phase);
 // TODO Q45b — Build a reactive memory agent
 endtask
endclass
class mem_env extends uvm_env;
 `uvm_component_utils(mem_env)
 mem_agent a,b,c;
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void build_phase(uvm_phase phase);
 super.build_phase(phase);
 // TODO Q45c — Build a reactive memory agent
 endfunction
endclass
