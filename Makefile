# Brickwright artifact paths use only the dependencies of the selected target.
# Invoke them separately from the legacy all/cross-compiler goals.
ifneq ($(strip $(filter brickwright/%,$(MAKECMDGOALS))),)
ifneq ($(words $(filter brickwright/%,$(MAKECMDGOALS))),$(words $(MAKECMDGOALS)))
$(error Invoke brickwright/ targets separately from legacy build targets)
endif
include build/brickwright.mk
else
core-goals := $(filter core bootstrap-candidates,$(MAKECMDGOALS))
selected-goals := $(filter target/% check/%,$(MAKECMDGOALS))
ifneq ($(strip $(core-goals)),)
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

$(filter target/%,$(selected-goals)): target/%: +target-%
$(filter check/%,$(selected-goals)): check/%: +check-%

TARGETS = +all
include build/ab.mk

endif
