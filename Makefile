# Brickwright artifact paths use only the dependencies of the selected target.
# Invoke them separately from the legacy all/cross-compiler goals.
ifneq ($(strip $(filter brickwright/%,$(MAKECMDGOALS))),)
ifneq ($(words $(filter brickwright/%,$(MAKECMDGOALS))),$(words $(MAKECMDGOALS)))
$(error Invoke brickwright/ targets separately from legacy build targets)
endif
include build/brickwright.mk
else
core-goals := $(filter core bootstrap-candidates,$(MAKECMDGOALS))
cpm-package-goals := $(filter cpm-package-inputs,$(MAKECMDGOALS))
selected-goals := $(filter target/% check/%,$(MAKECMDGOALS))
# The old aggregate also builds test-only emulators and reference tools.
# Select that graph only for an explicit full/reference or reference-tool
# request. Compiler and runtime file goals use the production graph too.
reference-tools := bin/amigacpmemu bin/apout bin/ataritosemu bin/cpmemu bin/emu2 \
    bin/fuzix6303emu bin/lx68kemu bin/obpemu bin/tubeemu bin/zmac \
    bin/djlink bin/objdump bin/bindiff
reference-paths := third_party/apout% third_party/djlink% third_party/emu2% \
    third_party/lib6502% third_party/musashi% third_party/rc2014emu% \
    third_party/z80ex% third_party/zmac% tools/amigacpmemu% tools/ataritosemu% \
    tools/cpmemu% tools/fuzix6303emu% tools/lx68kemu% tools/obpemu% tools/tubeemu%
reference-goals := $(filter full references tests% +tests% $(reference-tools) $(reference-paths),$(MAKECMDGOALS))
ifneq ($(filter bbc-disk,$(MAKECMDGOALS)),)
ifneq ($(words $(MAKECMDGOALS)),1)
$(error Invoke bbc-disk separately from other build profiles)
endif
override export COWGOL_BUILD_PROFILE := bbc-disk
else ifneq ($(strip $(cpm-package-goals)),)
ifneq ($(words $(cpm-package-goals)),$(words $(MAKECMDGOALS)))
$(error Invoke cpm-package-inputs separately from other build profiles)
endif
override export COWGOL_BUILD_PROFILE := cpm-package
else ifneq ($(strip $(core-goals)),)
ifneq ($(words $(core-goals)),$(words $(MAKECMDGOALS)))
$(error Invoke core/bootstrap-candidates separately from full or selected-target goals)
endif
override export COWGOL_BUILD_PROFILE := core
else ifneq ($(strip $(selected-goals)),)
ifneq ($(words $(selected-goals)),$(words $(MAKECMDGOALS)))
$(error Invoke target/check goals separately from core, full or legacy goals)
endif
override export COWGOL_BUILD_PROFILE := selected
override export COWGOL_BUILD_TARGETS := $(sort $(patsubst target/%,%,$(filter target/%,$(selected-goals))) $(patsubst check/%,%,$(filter check/%,$(selected-goals))))
override export COWGOL_CHECK_TARGETS := $(sort $(patsubst check/%,%,$(filter check/%,$(selected-goals))))
else ifneq ($(strip $(reference-goals)),)
override export COWGOL_BUILD_PROFILE := full
else
override export COWGOL_BUILD_PROFILE := production
endif

export OBJ = .obj
export LUA = lua
export CC = gcc
export CXX = g++
export AR = ar
export CFLAGS = -g -O0
export LDFLAGS = -g
export NINJAFLAGS =

.PHONY: all production full references core bootstrap-candidates cpm-package-inputs bbc-disk
all: +all
bbc-disk: +bbc-disk
production: +all
full: +all
references: +all
core: +core
bootstrap-candidates: +bootstrap-candidates
cpm-package-inputs: +cpm-package-inputs

$(filter target/%,$(selected-goals)): target/%: +target-%
$(filter check/%,$(selected-goals)): check/%: +check-%

# Make retains its generated Ninja graph across invocations. A replacement
# assembler or linker at the same path must rebuild the BBC assembly edges.
ifeq ($(COWGOL_BBC_PROVIDER),ca65)
ifneq ($(filter bbc-disk target/bbct% check/bbct%,$(MAKECMDGOALS)),)
COWGOL_BBC_TOOLCHAIN_FILE := $(OBJ)/bbc-ca65-tools.json
.PHONY: check-bbc-ca65-tools
$(COWGOL_BBC_TOOLCHAIN_FILE): check-bbc-ca65-tools
	$(hide) $(PYTHON) scripts/record-bbc-tools.py "$@"
endif
endif

TARGETS = +all
include build/ab.mk

endif
