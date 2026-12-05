module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit wc,rc,wn,rn,wi,ri; logic [7:0] wd; wire [7:0] rd; wire full,empty;
fifo1 dut(rd,full,empty,wd,wi,wc,wn,ri,rc,rn);
always #5 wc=~wc;
always #7 rc=~rc;
initial begin
 #31; wn=1; rn=1;
 for(int i=0;i<17;i++) begin @(negedge wc); wi=1; wd=i; if(full!==(i==16)) $fatal(1,"full at %d",i); end
 @(negedge wc);wi=0;
 repeat(4) @(negedge rc);
 for(int i=0;i<16;i++) begin if(empty || rd!==i[7:0]) $fatal(1,"read %d",i);ri=1; @(negedge rc); end
 if(!empty) $fatal(1,"empty");
$display("PASS fifo"); $finish; end
endmodule
