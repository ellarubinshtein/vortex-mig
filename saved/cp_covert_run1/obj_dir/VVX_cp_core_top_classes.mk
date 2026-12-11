# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VVX_cp_core_top.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace-fst/--trace-saif/--trace-vcd)
VM_TRACE = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0
# Tracing output mode in SAIF format?  0/1 (from --trace-saif)
VM_TRACE_SAIF = 0
# Tracing output mode in VCD format?  0/1 (from --trace-vcd)
VM_TRACE_VCD = 1
# VPI enabled?  0/1 (from --vpi)
VM_VPI = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
  VVX_cp_core_top \
  VVX_cp_core_top___024root__0 \
  VVX_cp_core_top___024root__1 \
  VVX_cp_core_top_VX_cp_axil_s_if__0 \
  VVX_cp_core_top_VX_cp_gpu_if__0 \
  VVX_cp_core_top_VX_cp_engine_bid_if__0 \
  VVX_cp_core_top_VX_mem_axi_if__I6__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
  VVX_cp_core_top__ConstPool__0__Slow \
  VVX_cp_core_top___024root__Slow \
  VVX_cp_core_top___024root__0__Slow \
  VVX_cp_core_top_VX_cp_axil_s_if__Slow \
  VVX_cp_core_top_VX_cp_axil_s_if__0__Slow \
  VVX_cp_core_top_VX_cp_gpu_if__Slow \
  VVX_cp_core_top_VX_cp_gpu_if__0__Slow \
  VVX_cp_core_top_VX_cp_engine_bid_if__Slow \
  VVX_cp_core_top_VX_cp_engine_bid_if__0__Slow \
  VVX_cp_core_top_VX_mem_axi_if__I6__Slow \
  VVX_cp_core_top_VX_mem_axi_if__I6__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
  VVX_cp_core_top__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
  VVX_cp_core_top__Syms__Slow \
  VVX_cp_core_top__Trace__0__Slow \
  VVX_cp_core_top__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
  verilated \
  verilated_vcd_c \
  verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \

# Verilated -*- Makefile -*-
