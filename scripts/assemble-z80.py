#!/usr/bin/env python3
"""Assemble Z80 text with the explicit owned native pilot.

This uses the same protected publication and independently checked layout
contract as the owned 8080 route. Z80 production consumers continue to select
zmac until their separate adoption gates pass. The native pilot accepts the
documented instruction forms described in doc/cowasmz80.md.
"""

import importlib.util
from pathlib import Path
import sys


SPEC = importlib.util.spec_from_file_location(
    "cowgol_assemble_8080", Path(__file__).with_name("assemble-8080.py"))
ASSEMBLE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ASSEMBLE)


if __name__ == "__main__":
    sys.exit(ASSEMBLE.main(architecture="z80", description=__doc__))
