# Code by question

## Q60a · serialalu_uvm/serialalu_tb_top.sv

## Task 1 · Repair the virtual interface

The top registered the text string `"vif"`. The driver and monitors retrieve a handle of type `virtual serialalu_if`. The resource database is typed, so matching the scope and key alone cannot fix the lookup.

Use the following registration in serialalu_tb_top.sv before run_test().

```systemverilog
uvm_resource_db#(virtual serialalu_if)::set
			(.scope("ifs"), .name("serialalu_if"), .val(vif));
```

Keep `"ifs"` and `"serialalu_if"` as strings. Pass the actual interface instance `vif` without quotes. The driver checks the return value of read_by_name and reports NO_VIF on failure. Constructor names such as string name stay unchanged.

This recreates the remembered type mismatch. The original exam line is unknown.


## Q01a · LAB0/sim/Makefile

```
lint: check-veri
	$(RUN) "$(VERILATOR)" --lint-only --timing -Wno-fatal --top-module tb_dsp_slice ../18_19_Slice.v ../18_19_Slice_tb.v

```

## Q02a · LAB0/18_19_Slice_tb.v

```
$dumpfile("waves.vcd"); $dumpvars(0,tb_dsp_slice);
```

## Q03a · LAB0/synth/observe.sv

```
assert property (@(posedge clk) clr |=> muxsel_flopped==0);
```

## Q03b · LAB0/synth/observe.sv

```
assert property (@(posedge clk) !clr |=> muxsel_flopped==$past(muxsel));
```

## Q04a · LAB1/rptr_empty.v

```
  assign rbinnext  = rbin + (rinc & ~rempty);
  assign rgraynext = (rbinnext>>1) ^ rbinnext;
```

## Q04b · LAB1/rptr_empty.v

```
  assign rempty_val = (rgraynext == rq2_wptr);
```

## Q05a · LAB1/wptr_full.v

```
  assign wbinnext  = wbin + (winc & ~wfull);
  assign wgraynext = (wbinnext>>1) ^ wbinnext;
```

## Q05b · LAB1/wptr_full.v

```
  // Simplified version of the three necessary full-tests:
  // assign wfull_val=((wgnext[ADDRSIZE]    !=wq2_rptr[ADDRSIZE]    ) &&
  //                   (wgnext[ADDRSIZE-1]  !=wq2_rptr[ADDRSIZE-1]  ) &&
  //                   (wgnext[ADDRSIZE-2:0]==wq2_rptr[ADDRSIZE-2:0]));
  //------------------------------------------------------------------
  assign wfull_val = (wgraynext == {~wq2_rptr[ADDRSIZE:ADDRSIZE-1],
                                     wq2_rptr[ADDRSIZE-2:0]});
```

## Q06a · LAB1/sync_r2w.v

```
    if (!wrst_n) {wq2_rptr,wq1_rptr} <= 0;
    else         {wq2_rptr,wq1_rptr} <= {wq1_rptr,rptr};
```

## Q07a · LAB1/sync_w2r.v

```
    if (!rrst_n) {rq2_wptr,rq1_wptr} <= 0;
    else         {rq2_wptr,rq1_wptr} <= {rq1_wptr,wptr};
```

## Q08a · LAB1/fifomem.v

```
    if (wclken && !wfull) mem[waddr] <= wdata;
```

## Q09a · LAB1/alternate.sv

```
assign pop_e=!rst && ready && !odd && !empty_e;
assign pop_o=!rst && ready && odd && !empty_o;
always_ff @(posedge clk)
 if(rst) odd<=0;
 else if(pop_e || pop_o) odd<=!odd;
```

## Q10a · LAB1/flags.sv

```
decode[4]=g[4];
for(int i=3;i>=0;i--) decode[i]=decode[i+1]^g[i];
```

## Q10b · LAB1/flags.sv

```
assign used_w=wb-decode(rg_sync);
assign used_r=decode(wg_sync)-rb;
assign af=used_w>=12;
assign ae=used_r<=4;
```

## Q11a · LAB2/datapath.v

```
    assign y = {a[29:0], 2'b00};
```

## Q11b · LAB2/datapath.v

```
    assign y = {{16{a[15]}}, a};
```

## Q12a · LAB2/top_with_sram.v

```
    assign csb0 = 1'b0;         // Always enabled
    assign web0 = ~we;          // Invert we (active high to active low)
    assign addr0 = a[7:2];      // Word-aligned address (6 bits)
    assign din0 = wd;           // Write data
    assign rd = dout0;          // Read data
```

## Q13a · LAB2/sram_32x64/access.sv

```
cs=0; we=0; addr=9; data='hCAFE;
@(negedge clk); #1; we=1;
@(negedge clk); #1;
if(q!=='hCAFE) $fatal(1,"read mismatch");
```

## Q14a · LAB2/hazard.sv

```
assign stall=loadE && destE!=0 && (destE==rsD || destE==rtD || (mulD && destE==rdD));
assign forwardC=(writeM && destM!=0 && destM==rdE)?2'b10:
                (writeW && destW!=0 && destW==rdE)?2'b01:2'b00;
```

## Q15a · LAB2/perf.sv

```
always_ff @(posedge clk)
 if(rst) begin cycles<=0; retired<=0; end
 else begin cycles<=cycles+1; if(validW) retired<=retired+1; end
assign resultW=perfW?(flagW?retired:cycles):normal;
```

## Q16a · LAB3/matmul.v

```
    assign a0 = (b_loc==0) ? a0_data           : a0_data_in;
    assign a1 = (b_loc==0) ? a1_data_delayed_1 : a1_data_in;
    assign a2 = (b_loc==0) ? a2_data_delayed_2 : a2_data_in;
    assign a3 = (b_loc==0) ? a3_data_delayed_3 : a3_data_in;
```

## Q16b · LAB3/matmul.v

```
    assign col0 = {matrixC30, matrixC20, matrixC10, matrixC00};
    assign col1 = {matrixC31, matrixC21, matrixC11, matrixC01};
    assign col2 = {matrixC32, matrixC22, matrixC12, matrixC02};
    assign col3 = {matrixC33, matrixC23, matrixC13, matrixC03};
```

## Q17a · LAB3/tiles.sv

```
assign quadrant={row[2],col[2]};
assign total={1'b0,lo}+{1'b0,hi};
```

## Q18a · LAB3/DSP48E1-FP/normalize.sv

```
p={1'b1,a[3:0]}*{1'b1,b[3:0]};
e=int'(a[6:4])+int'(b[6:4])-3+int'(p[9]);
exc=e<1 || e>6;
y=exc?8'b0:{a[7]^b[7],e[2:0],(p[9]?p[8:5]:p[7:4])};
```

## Q19a · LAB3/APB-Slave/regs.sv

```
assign ready=sel && en;
assign rd=addr==2?{7'b0,done}:addr==3?stride:0;
always_ff @(posedge clk)
 if(!rst_n) begin stride<=0; start<=0; end
 else begin
 start<=ready && wr && addr==1 && wd[0];
 if(ready && wr && addr==3) stride<=wd;
 end
```

## Q20a · serialalu_uvm/serialalu.sv

```
						result_shift <= {operand_a_shift[0], ina} + {operand_b_shift[0], inb};
```

## Q20b · serialalu_uvm/serialalu.sv

```
				STATE_OUTPUT: begin
					out <= result_shift[2];
					result_shift <= {result_shift[1:0], 1'b0};
					cycle_count <= cycle_count + 1;

					if (cycle_count + 1 == 3)
						en_o <= 1'b1;
					if (cycle_count + 1 == 4)
						en_o <= 1'b0;

					if (cycle_count + 1 == 5) begin
						cycle_count <= 0;

						state <= STATE_IDLE;
					end
```

## Q21a · serialalu_uvm/serialalu_driver.sv

```
vif.sig_en_i <= 1;
		vif.sig_ina <= operand_a_shift[1];
		vif.sig_inb <= operand_b_shift[1];

		@(negedge vif.sig_clock);
		vif.sig_en_i <= 0;
		vif.sig_ina <= operand_a_shift[0];
		vif.sig_inb <= operand_b_shift[0];
```

## Q21b · serialalu_uvm/serialalu_driver.sv

```
repeat (3) begin
```

## Q22a · serialalu_uvm/serialalu_monitor.sv

```
observed_transaction.result = observed_transaction.result << 1;
						observed_transaction.result[0] = vif.sig_out;
```

## Q22b · serialalu_uvm/serialalu_monitor.sv

```
expected_transaction.result =
			expected_transaction.operand_a + expected_transaction.operand_b;
```

## Q23a · serialalu_uvm/subscriber.sv

```
`uvm_component_utils(operand_cov)
covergroup cg with function sample(bit[1:0] a,bit[1:0] b);
 ca: coverpoint a;
 cb: coverpoint b;
 pairs: cross ca,cb;
endgroup
function new(string name,uvm_component parent);
 super.new(name,parent);
 cg=new;
endfunction
function void write(serialalu_transaction t);
 cg.sample(t.operand_a,t.operand_b);
endfunction
```

## Q24a · serialalu_uvm/serialalu_env.sv

```
operand_cov cov;
```

## Q24b · serialalu_uvm/serialalu_env.sv

```
cov=operand_cov::type_id::create("cov",this);
```

## Q24c · serialalu_uvm/serialalu_env.sv

```
agent.expected_ap.connect(cov.analysis_export);
```

## Q25a · serialalu_uvm/serialalu_scoreboard.sv

```
expected_fifo.get(expected_transaction);
			observed_fifo.get(observed_transaction);
```

## Q25b · serialalu_uvm/serialalu_scoreboard.sv

```
`uvm_info("SUM",$sformatf("A=%0d B=%0d expected=%0d observed=%0d",expected_transaction.operand_a,expected_transaction.operand_b,expected_transaction.result,observed_transaction.result),UVM_LOW)
```

## Q26a · serialalu_uvm/serialalu_sequence.sv

```
start_item(transaction);
		if(!transaction.randomize()) `uvm_fatal("RAND","failed")
```

## Q26b · serialalu_uvm/serialalu_sequence.sv

```
`uvm_info("serialalu_sequence",
			$sformatf("Operands: A=%0d B=%0d", transaction.operand_a, transaction.operand_b),
			UVM_MEDIUM)
```

## Q27a · LAB4/dpi.c

```
return (a+b)&255;
```

## Q28a · LAB4/dpi_1.sv

```
import "DPI-C" function int add(int a, int b);
```

## Q28b · LAB4/dpi_1.sv

```
        expected_result = add(a, b);
```

## Q29a · LAB4/dpi_2.sv

```
import "DPI-C" function int add(int a, int b);
```

## Q29b · LAB4/dpi_2.sv

```
            @(posedge clk);
            expected_result = add(a, b);
            $display("Result from C function: %0d", expected_result);
            @(negedge clk);
            if (expected_result != c) $error("Failed");
```

## Q30a · LAB4/sv_style_1.sv

```
            @(posedge dut_vif.clk); 
            a = dut_vif.a;
            b = dut_vif.b;
            expected_result = (a+b)&255; //+ sign is basically the golden model

            @(negedge dut_vif.clk);
            c = dut_vif.c;
```

## Q31a · LAB4/sv_style_2.sv

```
            expected_result = (txn.a+txn.b)&255;
```

## Q31b · LAB4/sv_style_2.sv

```
            txn = new();
            txn.a = dut_vif.a;
            txn.b = dut_vif.b;
            //$display("Time = %0t, a = %0d, b = %0d", $time, txn.a, txn.b);

            @(negedge dut_vif.clk);
            txn.c = dut_vif.c;
            //$display("Time = %0t, c = %0d", $time, txn.c);
            sb.check(txn);
```

## Q32a · LAB4/sv_style_3.sv

```
            txn_queue.push_back(txn);
```

## Q32b · LAB4/sv_style_3.sv

```
        wait (txn_queue.size() > 0);
        txn = txn_queue.pop_front();
```

## Q32c · LAB4/sv_style_3.sv

```
            expected_result = (txn.a+txn.b)&255;
```

## Q33a · LAB4/sv_style_4.sv

```
            txn_mail.put(txn);
```

## Q33b · LAB4/sv_style_4.sv

```
            txn_mail.get(txn);
            //reference model
            expected_result = (txn.a+txn.b)&255;
```

## Q33c · LAB4/sv_style_4.sv

```
txn_mail = new();
        mon.txn_mail = txn_mail;
        sb.txn_mail = txn_mail;
```

## Q34a · LAB4/fifo_check.sv

```
always @(negedge rst_n) q.delete();
always @(posedge wc) if(rst_n && wi && !full) q.push_back(wd);
always @(posedge rc) if(rst_n && ri && !empty) begin
 if(!q.size()) $error("unexpected read");
 else begin expected=q.pop_front(); if(rd!==expected) $error("FIFO mismatch"); end
end
```

## Q35a · LAB4/parity_check.sv

```
always_ff @(posedge clk) if(!rst_n) want<=0; else if(valid && ready) want<=!want;
assert property (@(posedge clk) disable iff(!rst_n) valid && ready |-> data[0]==want);
assert property (@(posedge clk) disable iff(!rst_n) valid && !ready |=> valid && $stable(data));
```

## Q36a · LAB5/easier_uvm.sv

```
      my_driver_h.seq_item_port.connect( my_sequencer_h.seq_item_export );
      my_monitor_h.       aport.connect( aport );
```

## Q36b · LAB5/easier_uvm.sv

```
      cmd  = t.cmd;
      addr = t.addr;
      data = t.data;
      cover_bus.sample();
```

## Q36c · LAB5/easier_uvm.sv

```
      my_agent_h.aport.connect( my_subscriber_h.analysis_export );
```

## Q37a · LAB5/easier_uvm_2.sv

```
          rsp = my_rsp::type_id::create("rsp");
          rsp.set_id_info(req);
          rsp.data = dut_vi.data;
          seq_item_port.put(rsp);
```

## Q37b · LAB5/easier_uvm_2.sv

```
      my_agent_h.        aport.connect( my_subscriber_h.analysis_export );
      my_agent_h.seq_item_port.connect( my_top_seqr_h.seq_item_export ); 
```

## Q38a · LAB5/pair.sv

```
constraint legal {d!=0; s!=0; t!=0; unique {d,s,t};}
```

## Q38b · LAB5/pair.sv

```
x={6'b0,s,t,d,5'b0,6'h20};
y={6'b0,d,s,t,5'b0,6'h24};
```

## Q38c · LAB5/pair.sv

```
if(!p.randomize()) $fatal(1,"randomization");
```

## Q39a · LAB5/gaps.sv

```
g: coverpoint n { bins adjacent={0}; bins one={1}; bins many={[2:$]}; }
```

## Q39b · LAB5/gaps.sv

```
o: coverpoint off {bins offsets[]={[1:4]};}
 t: coverpoint taken;
 cross o,t;
```

## Q39c · LAB5/gaps.sv

```
if(t.beq) branches.sample(t.offset,t.taken);
 if(t.add_op) begin pending=t.rd!=0; dest=t.rd; gap=0; end
 else if(pending && t.and_op && t.rs==dest) begin deps.sample(gap); pending=0; end
 else if(pending) gap++;
```

## Q40a · LAB5/MIPS-Simulator/compare.py

```
reg, data = line.split()
            if int(reg):
                yield int(reg), int(data,16) & 0xffffffff
```

## Q40b · LAB5/MIPS-Simulator/compare.py

```
for i,(a,b) in enumerate(zip_longest(reads(sys.argv[1]),reads(sys.argv[2])),1):
    if a!=b: raise SystemExit(f'write {i} RTL {a} ISS {b}')
```

## Q41a · LAB6/apb_vip/master.sv

```
@(negedge clk); sel=1; en=0; wr=w; addr=ad; wd=data;
@(negedge clk); en=1;
do @(posedge clk); while(ready!==1'b1);
val=rd;
@(negedge clk); sel=0; en=0;
```

## Q41b · LAB6/apb_vip/master.sv

```
transfer(1,3,4,v); transfer(1,1,1,v);
repeat(32) begin transfer(0,2,0,v); if(v[0]===1'b1) return; end
$fatal(1,"done timeout");
```

## Q42a · LAB6/memory.sv

```
always_comb begin
 ad=(ar && A.exists(aa)!=0)?A[aa]:0;
 bd=(br && B.exists(ba)!=0)?B[ba]:0;
end
always @(posedge clk) if(cv) C[ca]=cd;
```

## Q43a · LAB6/reuse.sv

```
clear_lanes: assert property (@(posedge clk) reset |=> ao==0 && bo==0);
forward_lanes: assert property (@(posedge clk) !reset |=> ao==$past(a) && bo==$past(b));
```

## Q43b · LAB6/reuse.sv

```
bind processing_element pe_check #(.W($bits(in_a))) check_lanes(clk,reset,in_a,in_b,out_a,out_b);
```

## Q44a · LAB6/matrix.py

```
for i in range(n):
        for j in range(n):
            addr=base+i*stride+4*j
            want=sum(a[i][k]*b[k][j] for k in range(n))
            if c.get(addr)!=want: raise ValueError((i,j,addr,want,c.get(addr)))
```

## Q45a · LAB6/agent.sv

```
if(!uvm_config_db#(virtual mem_if)::get(this,"","vif",vif))
  `uvm_fatal("VIF",get_full_name())
```

## Q45b · LAB6/agent.sv

```
forever begin
 if(sink) begin @(posedge vif.clk); if(vif.valid) mem[vif.addr]=vif.data; end
 else begin @(negedge vif.clk); if(vif.valid) vif.data<=mem[vif.addr]; end
 end
```

## Q45c · LAB6/agent.sv

```
a=mem_agent::type_id::create("a",this);
 b=mem_agent::type_id::create("b",this);
 c=mem_agent::type_id::create("c",this);
 c.sink=1;
```

## Q46a · SystemVerilog_Examples/assertion_examples.sv

```
	assert property (@(posedge clk) disable iff (!reset_n)
		req && !grant |=> $stable(payload))
```

## Q46b · SystemVerilog_Examples/assertion_examples.sv

```
			$rose(match_req)
			|-> ##[9:12] (match_ready && match_wdata == match_data_saved);
```

## Q46c · SystemVerilog_Examples/assertion_examples.sv

```
			(!$isunknown(mysig) && ($countones(mysig) == 1));
```

## Q47a · SystemVerilog_Examples/coverage_examples.sv

```
			bins low = {[1:31]};
			bins med = {[32:191]};
			bins high = {[192:254]};
			ignore_bins ig = {255};
			illegal_bins zero = {0};
```

## Q47b · SystemVerilog_Examples/coverage_examples.sv

```
		cmd_cp: coverpoint sampled_cmd;
		addr_cmd_cross: cross addr_cp, cmd_cp;
```

## Q48a · SystemVerilog_Examples/randomization_examples.sv

```
		(kind == 2'd3) -> (length inside {[9:12]});
```

## Q48b · SystemVerilog_Examples/randomization_examples.sv

```
		Addr[1:0] == 2'b00;
```

## Q48c · SystemVerilog_Examples/randomization_examples.sv

```
		Addr dist {
			32'h0001_0000 := 60,
			32'h0001_0004 := 20,
			32'h0002_0000 := 20
		};
```

## Q48d · SystemVerilog_Examples/randomization_examples.sv

```
			if (pkt.randomize() with { length <= 12; } == 0)
				$fatal(1, "Packet randomization failed");
```

## Q49a · UVM/wiring.sv

```
function void write(int t); if(t>=4) hits++; endfunction
```

## Q49b · UVM/wiring.sv

```
src=source_c::type_id::create("src",this);
 snk=sink_c::type_id::create("snk",this);
```

## Q49c · UVM/wiring.sv

```
src.ap.connect(snk.analysis_export);
```

## Q49d · UVM/wiring.sv

```
phase.raise_objection(this);
 src.ap.write(2); src.ap.write(4); src.ap.write(6);
 if(snk.hits!=2) `uvm_error("COUNT","wrong count")
 phase.drop_objection(this);
```

## Q50a · UVM/v2017_1_0/select.mk

```
PKG := ../uvm_pkg_all_v2017_1_0_nodpi.svh
FLAGS := +define+UVM_NO_DPI
```

## Q51a · UVM/v2017_1_0/dpi/check.py

```
missing=[n for n in ('uvm_dpi.cc','uvm_dpi.h','uvm_dpi.svh') if not (base/n).is_file()]
if missing: raise SystemExit(str(missing))
```

## Q52a · UVM/v2020_3_1/select.mk

```
PKG := ../uvm_pkg_all_v2020_3_1_nodpi.svh
FLAGS := +define+UVM_NO_DPI
```

## Q53a · UVM/v2020_3_1/dpi/check.py

```
missing=[n for n in ('uvm_dpi.cc','uvm_dpi.h','uvm_dpi.svh') if not (base/n).is_file()]
if missing: raise SystemExit(str(missing))
```

## Q54a · UVM/v2020_3_2/select.mk

```
PKG := ../uvm_pkg_all_v2020_3_2_nodpi.svh
FLAGS := +define+UVM_NO_DPI
```

## Q55a · UVM/v2020_3_2/dpi/check.py

```
missing=[n for n in ('uvm_dpi.cc','uvm_dpi.h','uvm_dpi.svh') if not (base/n).is_file()]
if missing: raise SystemExit(str(missing))
```

## Q56a · Variant/serialalu.sv

```
result_shift <= (({1'b0,operand_a_shift[0],ina}+{1'b0,operand_b_shift[0],inb})>5) ? 3'd5 : ({1'b0,operand_a_shift[0],ina}+{1'b0,operand_b_shift[0],inb});
```

## Q57a · Variant/serialalu_monitor.sv

```
int raw; raw=int'(expected_transaction.operand_a)+int'(expected_transaction.operand_b);
 expected_transaction.result=(raw>5)?3'd5:raw[2:0];
```

## Q57b · Variant/serialalu_monitor.sv

```
sat: coverpoint ((int'(sampled_operand_a)+int'(sampled_operand_b))>5);
```

## Q58a · Variant/serialalu_sequence.sv

```
if(i==0) begin
 if(!transaction.randomize() with {operand_a==3; operand_b==3;}) `uvm_fatal("RAND","directed")
end else begin
 if(!transaction.randomize() with {operand_a!=operand_b;}) `uvm_fatal("RAND","unequal")
end
```

## Q59a · Variant/serialalu_if.sv

```
sig_en_i |-> ##3 sig_en_o;
```

