# Standalone Brickwright builds do not parse the legacy cross-toolchain graph.
BRICKWRIGHT_PYTHON ?= python3
BRICKWRIGHT_OUTPUT ?= dist/brickwright

.PHONY: brickwright/list brickwright/all brickwright-force
brickwright/list:
	$(BRICKWRIGHT_PYTHON) scripts/build-brickwright.py --list

brickwright/all:
	$(BRICKWRIGHT_PYTHON) scripts/build-brickwright.py --all --output-dir "$(BRICKWRIGHT_OUTPUT)"

brickwright/%: brickwright-force
	$(BRICKWRIGHT_PYTHON) scripts/build-brickwright.py --target "$*" --output-dir "$(BRICKWRIGHT_OUTPUT)"
