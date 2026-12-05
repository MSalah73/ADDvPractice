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
 if(!uvm_config_db#(virtual mem_if)::get(this,"","vif",vif))
  `uvm_fatal("VIF",get_full_name())
 endfunction
 task run_phase(uvm_phase phase);
 forever begin
 if(sink) begin @(posedge vif.clk); if(vif.valid) mem[vif.addr]=vif.data; end
 else begin @(negedge vif.clk); if(vif.valid) vif.data<=mem[vif.addr]; end
 end
 endtask
endclass
class mem_env extends uvm_env;
 `uvm_component_utils(mem_env)
 mem_agent a,b,c;
 function new(string name,uvm_component parent); super.new(name,parent); endfunction
 function void build_phase(uvm_phase phase);
 super.build_phase(phase);
 a=mem_agent::type_id::create("a",this);
 b=mem_agent::type_id::create("b",this);
 c=mem_agent::type_id::create("c",this);
 c.sink=1;
 endfunction
endclass
