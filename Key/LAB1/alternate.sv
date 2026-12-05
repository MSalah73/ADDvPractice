module alternate(input logic clk,rst,ready,empty_e,empty_o,output logic pop_e,pop_o);
logic odd;
assign pop_e=!rst && ready && !odd && !empty_e;
assign pop_o=!rst && ready && odd && !empty_o;
always_ff @(posedge clk)
 if(rst) odd<=0;
 else if(pop_e || pop_o) odd<=!odd;
endmodule
