`include "VX_define.vh"

// ============================================================================
// VX_cp_tdm_arbiter — time-division (TDM) arbiter for one shared CP resource.
//
// Drop-in replacement for VX_cp_arbiter (same bid_valid / bid_grant ports),
// plus `resource_idle` from the resource it guards.
//
// Time is cut into slots of SLOT_LEN cycles, owned by the requesters in turn
// (0, 1, ..., N-1, 0, ...). Requester i is granted only on the FIRST cycle of
// its own slot, and only if it is bidding and the resource is idle. A grant
// therefore depends only on the requester's own bid and on the clock, never
// on what the other requesters do: that is what closes the timing channel.
//
// Commands larger than a slot: not allowed. Every command must finish within
// SLOT_LEN cycles, so the resource is idle again at the next slot boundary;
// software splits bigger transfers. A command that overran its slot would
// delay the next owner and leak, so this is asserted below.
//
// Not work-conserving, on purpose: a slot whose owner does not bid stays
// empty. Handing it to another requester would make that requester faster
// exactly when the owner is idle, which reveals the owner's activity again.
// ============================================================================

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
