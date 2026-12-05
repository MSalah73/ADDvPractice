module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit clk,rst; bit[7:0] a,b; wire[7:0] ao,bo,c;
processing_element dut(rst,clk,a,b,ao,bo,c);
always #5 clk=~clk;
initial begin rst=1;repeat(2) @(negedge clk);rst=0;a=7;b=9;repeat(3) @(negedge clk);
if(ao!=7 || bo!=9) $fatal(1,"PE");
$display("PASS pe"); $finish; end
endmodule
