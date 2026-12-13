#!/usr/bin/env python3
"""Reuse the maintained Cgen division fixtures and independent integer oracle."""
import importlib.util
import json
from pathlib import Path

root = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location("cowgol_division", root / "tests/test_cgen_division.py")
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)
fixtures = []
for width in (8, 16, 32, 64):
    source, expected = module.CgenDivisionTests().arithmetic_program(width)
    fixtures.append({"name": f"division-{width}", "source": source,
                     "expected": "\n".join(expected) + "\n", "vectorCount": len(expected)})
print(json.dumps(fixtures))
