`timescale 1ns/1ps
module access;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,access); end
bit clk,cs,we; bit [5:0] addr; bit [31:0] data; wire [31:0] q;
always #5 clk=~clk;
SRAM_32x64_1rw ram(clk,cs,we,addr,data,q);
initial begin
cs=0; we=0; addr=9; data='hCAFE;
@(negedge clk); #1; we=1;
@(negedge clk); #1;
if(q!=='hCAFE) $fatal(1,"read mismatch");
$display("PASS"); $finish;
end
endmodule
