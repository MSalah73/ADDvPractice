module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit[7:0] a,b; wire[7:0] y; wire exc;
normalize dut(a,b,y,exc);
initial begin a='h38;b='h38;#1;if(exc || y!=='h42) $fatal(1,"normalize");
a='hb0;b='h30;#1;if(exc || y!=='hb0) $fatal(1,"sign");
a='h6f;b='h6f;#1;if(!exc || y!==0) $fatal(1,"overflow");
$display("PASS fp8"); $finish; end
endmodule
