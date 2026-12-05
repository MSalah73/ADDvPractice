module observe(input logic clk,clr,input logic [7:0] muxsel,muxsel_flopped);
assert property (@(posedge clk) clr |=> muxsel_flopped==0);
assert property (@(posedge clk) !clr |=> muxsel_flopped==$past(muxsel));
endmodule
bind dsp_slice observe obs(clk,clr,muxsel,muxsel_flopped);
