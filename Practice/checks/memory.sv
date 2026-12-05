module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit clk,ar,br,cv; int unsigned aa,ba,ca; bit[31:0] cd; wire[31:0] ad,bd;
memory dut(clk,ar,br,cv,aa,ba,ca,cd,ad,bd);
always #5 clk=~clk;
initial begin dut.A[0]=7;dut.B[0]=8;ar=1;br=1;cv=1;cd=56;
@(negedge clk);if(ad!==7 || bd!==8) $fatal(1,"reads");
cv=0;cd=99;@(negedge clk);if(dut.C[0]!==56) $fatal(1,"write");
$display("PASS memory"); $finish; end
endmodule
