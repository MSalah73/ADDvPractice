class pair_item;
rand bit [4:0] d,s,t;
// TODO Q38a — Generate a dependency
function void emit();
bit [31:0] x,y;
// TODO Q38b — Generate a dependency
$display("%08h %08h",x,y);
endfunction
endclass
module pair_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,pair_tb); end
initial begin pair_item p=new;
// TODO Q38c — Generate a dependency
p.emit(); $finish; end
endmodule
