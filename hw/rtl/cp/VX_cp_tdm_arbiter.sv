`include "VX_define.vh"

module VX_cp_tdm_arbiter #(
  parameter int N        = 1,    // number of requesters (queues)
  parameter int SLOT_LEN = 320   // cycles per slot
)(
  input  wire       clk,
  input  wire       reset,

  input  wire       bid_valid    [N],
  input  wire [1:0] bid_priority [N],
  input  wire       resource_idle,       // 1 = the resource can take a command
  output logic      bid_grant    [N]
);
  localparam int CNT_W = `LOG2UP(SLOT_LEN);
  localparam int OWN_W = `LOG2UP(N);

  logic [CNT_W-1:0] slot_cnt;   // cycle within the current slot
  logic [OWN_W-1:0] owner;      // requester that owns the current slot

  always_ff @(posedge clk) begin
    if (reset) begin
      slot_cnt <= '0;
      owner    <= '0;
    end else if (slot_cnt == CNT_W'(SLOT_LEN - 1)) begin
      slot_cnt <= '0;
      owner    <= (owner == OWN_W'(N - 1)) ? '0 : owner + OWN_W'(1);
    end else begin
      slot_cnt <= slot_cnt + CNT_W'(1);
    end
  end

  wire slot_start = (slot_cnt == '0);

  for (genvar i = 0; i < N; ++i) begin : g_grant
    assign bid_grant[i] = slot_start && (owner == OWN_W'(i))
                       && bid_valid[i] && resource_idle;
    `UNUSED_VAR (bid_priority[i])
  end

  // A command that overran its slot would delay the next owner (a leak).
  `RUNTIME_ASSERT(!slot_start || resource_idle,
                  ("TDM: resource busy at a slot boundary; a command exceeded SLOT_LEN"))

endmodule : VX_cp_tdm_arbiter
