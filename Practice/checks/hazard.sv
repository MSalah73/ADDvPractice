module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit [4:0] r,s,d,e,l,m,w; bit mul,load,wm,ww; wire stall; wire[1:0] f;
hazard dut(r,s,d,e,l,m,w,mul,load,wm,ww,stall,f);
initial begin d=5;e=5;l=5;m=5;w=5;mul=1;load=1;wm=1;ww=1;#1;
if(!stall || f!==2) $fatal(1,"priority");
wm=0;mul=0;#1;if(stall || f!==1) $fatal(1,"unused rd");
l=0;e=0;w=0;#1;if(stall || f!==0) $fatal(1,"zero");
$display("PASS hazard"); $finish; end
endmodule
