# Brickwright artifact paths use only the dependencies of the selected target.
# Invoke them separately from the legacy all/cross-compiler goals.
ifneq ($(strip $(filter brickwright/%,$(MAKECMDGOALS))),)
ifneq ($(words $(filter brickwright/%,$(MAKECMDGOALS))),$(words $(MAKECMDGOALS)))
$(error Invoke brickwright/ targets separately from legacy build targets)
endif
include build/brickwright.mk
else
core-goals := $(filter core bootstrap-candidates,$(MAKECMDGOALS))
ifneq ($(strip $(core-goals)),)
ifneq ($(words $(core-goals)),$(words $(MAKECMDGOALS)))
$(error Invoke core/bootstrap-candidates separately from full or selected-target goals)
endif
override export COWGOL_BUILD_PROFILE := core
else
override export COWGOL_BUILD_PROFILE := full
endif

export OBJ = .obj
export LUA = lua
export CC = gcc
export CXX = g++
export AR = ar
export CFLAGS = -g -O0
export LDFLAGS = -g
export NINJAFLAGS =

.PHONY: all full core bootstrap-candidates
all: +all
full: +all
core: +core
bootstrap-candidates: +bootstrap-candidates

TARGETS = +all
include build/ab.mk

endif
