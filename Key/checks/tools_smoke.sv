`timescale 1ns/1ps
module tools_smoke;
  bit clk;
  logic [3:0] count = 0;
  always #5 clk = ~clk;
  always_ff @(posedge clk) count <= count + 1'b1;
  initial begin
    $dumpfile("smoke.vcd");
    $dumpvars(0, tools_smoke);
    repeat (8) @(negedge clk);
    if (count !== 8) $fatal(1, "Counter failed");
    $display("Eight rising edges verified");
    $finish;
  end
endmodule
