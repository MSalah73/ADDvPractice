class operand_cov extends uvm_subscriber #(serialalu_transaction);
`uvm_component_utils(operand_cov)
covergroup cg with function sample(bit[1:0] a,bit[1:0] b);
 ca: coverpoint a;
 cb: coverpoint b;
 pairs: cross ca,cb;
endgroup
function new(string name,uvm_component parent);
 super.new(name,parent);
 cg=new;
endfunction
function void write(serialalu_transaction t);
 cg.sample(t.operand_a,t.operand_b);
endfunction
endclass
