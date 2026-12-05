`timescale 1ns/1ps
module access;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,access); end
bit clk,cs,we; bit [5:0] addr; bit [31:0] data; wire [31:0] q;
always #5 clk=~clk;
SRAM_32x64_1rw ram(clk,cs,we,addr,data,q);
initial begin
// TODO Q13a — Read after write
$display("PASS"); $finish;
end
endmodule
