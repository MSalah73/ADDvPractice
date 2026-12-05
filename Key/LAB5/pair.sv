class pair_item;
rand bit [4:0] d,s,t;
constraint legal {d!=0; s!=0; t!=0; unique {d,s,t};}
function void emit();
bit [31:0] x,y;
x={6'b0,s,t,d,5'b0,6'h20};
y={6'b0,d,s,t,5'b0,6'h24};
$display("%08h %08h",x,y);
endfunction
endclass
module pair_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,pair_tb); end
initial begin pair_item p=new;
if(!p.randomize()) $fatal(1,"randomization");
p.emit(); $finish; end
endmodule
