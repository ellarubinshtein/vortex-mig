`include "VX_define.vh"

module VX_cp_tdm_arbiter #(
    parameter int N = 1; // number of tenants (queues)
)(
    input  wire                  clk,
    input  wire                  reset,
  
    input  wire                  bid_valid    [N],
    input  wire [1:0]            bid_priority [N],
    output logic                 bid_grant    [N]
);
  wire [N-1:0] requests;         // one bit per requester
  wire [N-1:0] grant_onehot;     // one bit set for the winner

  

endmodule