// Source: C. E. Cummings, "Simulation and Synthesis Techniques for Asynchronous
//         FIFO Design", SNUG San Jose 2002, Rev 1.2 -- Example 7
// Write pointer and full flag logic

module wptr_full #(parameter ADDRSIZE = 4)
  (output reg                wfull,
   output     [ADDRSIZE-1:0] waddr,
   output reg [ADDRSIZE  :0] wptr,
   input      [ADDRSIZE  :0] wq2_rptr,
   input                     winc, wclk, wrst_n);

  reg  [ADDRSIZE:0] wbin;
  wire [ADDRSIZE:0] wgraynext, wbinnext;
  wire              wfull_val;

  // GRAYSTYLE2 pointer
  always @(posedge wclk or negedge wrst_n)
    if (!wrst_n) {wbin, wptr} <= 0;
    else         {wbin, wptr} <= {wbinnext, wgraynext};

  // Memory write-address pointer (okay to use binary to address memory)
  assign waddr     = wbin[ADDRSIZE-1:0];

  // TODO Q05a — Detect wraparound

  //------------------------------------------------------------------
  // TODO Q05b — Detect wraparound

  always @(posedge wclk or negedge wrst_n)
    if (!wrst_n) wfull <= 1'b0;
    else         wfull <= wfull_val;

endmodule
