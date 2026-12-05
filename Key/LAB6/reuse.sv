module pe_check #(parameter W=8)(input logic clk,reset,input logic [W-1:0] a,b,ao,bo);
clear_lanes: assert property (@(posedge clk) reset |=> ao==0 && bo==0);
forward_lanes: assert property (@(posedge clk) !reset |=> ao==$past(a) && bo==$past(b));
endmodule
bind processing_element pe_check #(.W($bits(in_a))) check_lanes(clk,reset,in_a,in_b,out_a,out_b);
