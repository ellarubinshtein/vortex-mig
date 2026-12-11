# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Makefile for building Verilated archive or executable
#
# Execute this makefile from the object directory:
#    make -f VVX_cp_core_top.mk

default: ../cp_covert

### Constants...
# Perl executable (from $PERL, defaults to 'perl' if not set)
PERL = perl
# Python3 executable (from $PYTHON3, defaults to 'python3' if not set)
PYTHON3 = python3
# Path to Verilator kit (from $VERILATOR_ROOT)
VERILATOR_ROOT = /scratch/gpfs/MALIK/er4138/tools/verilator/share/verilator
# SystemC include directory with systemc.h (from $SYSTEMC_INCLUDE)
SYSTEMC_INCLUDE ?=
# SystemC library directory with libsystemc.a (from $SYSTEMC_LIBDIR)
SYSTEMC_LIBDIR ?=

### Switches...
# C++ code coverage  0/1 (from --prof-c)
VM_PROFC = 0
# SystemC output mode?  0/1 (from --sc)
VM_SC = 0
# Legacy or SystemC output mode?  0/1 (from --sc)
VM_SP_OR_SC = $(VM_SC)
# Deprecated
VM_PCLI = 1
# Deprecated: SystemC architecture to find link library path (from $SYSTEMC_ARCH)
VM_SC_TARGET_ARCH = linux

### Vars...
# Design prefix (from --prefix)
VM_PREFIX = VVX_cp_core_top
# Module prefix (from --prefix)
VM_MODPREFIX = VVX_cp_core_top
# User CFLAGS (from -CFLAGS on Verilator command line)
VM_USER_CFLAGS = \
  -I/scratch/gpfs/MALIK/er4138/vortex/hw/unittest/cp_covert -I/scratch/gpfs/MALIK/er4138/vortex/hw/unittest/common -I/scratch/gpfs/MALIK/er4138/vortex/sw/common -I/scratch/gpfs/MALIK/er4138/vortex/build/sw -I/scratch/gpfs/MALIK/er4138/vortex/build/hw -std=c++17 -Wall -Wextra -Wfatal-errors -Werror -fPIC -DVX_CFG_XLEN=32 -DVX_CFG_XLEN_32 -O2 -DNDEBUG -DVCD_OUTPUT \

# User LDLIBS (from -LDFLAGS on Verilator command line)
VM_USER_LDLIBS = \
  -MMD \

# User .cpp files (from .cpp's on Verilator command line)
VM_USER_CLASSES = \
  main \

# User .cpp directories (from .cpp's on Verilator command line)
VM_USER_DIR = \
  .. \
  ../../../../../hw/unittest/cp_covert \

### Default rules...
# Include list of all generated classes
include VVX_cp_core_top_classes.mk
# Include global rules
include $(VERILATOR_ROOT)/include/verilated.mk

### Executable rules... (from --exe)
VPATH += $(VM_USER_DIR)

main.o: /scratch/gpfs/MALIK/er4138/vortex/hw/unittest/cp_covert/main.cpp 
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST)  -c -o $@ $<

### Link rules... (from --exe)
../cp_covert: $(VK_USER_OBJS) $(VK_GLOBAL_OBJS) $(VM_PREFIX)__ALL.a
	$(LINK) $(LDFLAGS) $^ $(LOADLIBES) $(LDLIBS) $(LIBS) $(SC_LIBS) -o $@

# Verilated -*- Makefile -*-
