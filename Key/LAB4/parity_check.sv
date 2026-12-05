module parity_check(input logic clk,rst_n,valid,ready,input logic [7:0] data);
logic want;
always_ff @(posedge clk) if(!rst_n) want<=0; else if(valid && ready) want<=!want;
assert property (@(posedge clk) disable iff(!rst_n) valid && ready |-> data[0]==want);
assert property (@(posedge clk) disable iff(!rst_n) valid && !ready |=> valid && $stable(data));
endmodule
