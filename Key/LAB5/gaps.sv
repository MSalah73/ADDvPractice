import uvm_pkg::*;
`include "uvm_macros.svh"
class decoded extends uvm_sequence_item;
 bit add_op,and_op,beq,taken; bit[4:0] rd,rs; int offset;
endclass
class gap_cov extends uvm_subscriber #(decoded);
 `uvm_component_utils(gap_cov)
 bit pending; bit[4:0] dest; int gap;
 covergroup deps with function sample(int n);
 g: coverpoint n { bins adjacent={0}; bins one={1}; bins many={[2:$]}; }
 endgroup
 covergroup branches with function sample(int off,bit taken);
 o: coverpoint off {bins offsets[]={[1:4]};}
 t: coverpoint taken;
 cross o,t;
 endgroup
 function new(string name,uvm_component parent);
 super.new(name,parent); deps=new; branches=new;
 endfunction
 function void write(decoded t);
 if(t.beq) branches.sample(t.offset,t.taken);
 if(t.add_op) begin pending=t.rd!=0; dest=t.rd; gap=0; end
 else if(pending && t.and_op && t.rs==dest) begin deps.sample(gap); pending=0; end
 else if(pending) gap++;
 endfunction
endclass
