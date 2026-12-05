import uvm_pkg::*;
`include "uvm_macros.svh"
class decoded extends uvm_sequence_item;
 bit add_op,and_op,beq,taken; bit[4:0] rd,rs; int offset;
endclass
class gap_cov extends uvm_subscriber #(decoded);
 `uvm_component_utils(gap_cov)
 bit pending; bit[4:0] dest; int gap;
 covergroup deps with function sample(int n);
 // TODO Q39a — Sample dependency coverage
 endgroup
 covergroup branches with function sample(int off,bit taken);
 // TODO Q39b — Sample dependency coverage
 endgroup
 function new(string name,uvm_component parent);
 super.new(name,parent); deps=new; branches=new;
 endfunction
 function void write(decoded t);
 // TODO Q39c — Sample dependency coverage
 endfunction
endclass
