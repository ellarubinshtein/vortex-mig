# Vortex CP DMA covert channel + TDM defense

Class project on GPU isolation, built on the open-source [Vortex GPU](https://github.com/vortexgpgpu/vortex) (original README: [README_VORTEX.md](README_VORTEX.md)).


## Files I changed or added

| File | What |
|---|---|
| `hw/unittest/cp_covert/` | **New test** (copied from `hw/unittest/cp_core`): two queues, simulated host and GPU memory with burst support, the timing measurement and the covert channel |
| `hw/rtl/cp/VX_cp_tdm_arbiter.sv` | **New**: TDM arbiter (fixed time slots per queue) |
| `hw/rtl/cp/VX_cp_core.sv` | Parameter `DMA_ARB_TDM` (0 = round-robin, 1 = TDM) selects the DMA arbiter. DMA requests are only granted when the DMA is idle (bug fix) |
| `hw/rtl/cp/VX_cp_dma.sv` | New `idle` output (bug fix) |
| `hw/unittest/cp_dma/VX_cp_dma_top.sv` | Leaves the new `idle` pin unconnected |

## Run

From a configured Vortex build directory:

    cd build/hw/unittest/cp_covert
    make clean && make run                           # TDM
    make clean && make run PARAMS=-GDMA_ARB_TDM=0    # round-robin