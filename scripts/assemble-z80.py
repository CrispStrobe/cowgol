#!/usr/bin/env python3
"""Assemble Z80 text with the owned assembler and protected publication.

This uses the same protected publication and independently checked layout
contract as the owned 8080 route. Maintained native and portable CP/M consumers
select the owned assembler by default and retain explicit zmac compatibility.
The accepted instruction forms are described in doc/cowasmz80.md.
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
