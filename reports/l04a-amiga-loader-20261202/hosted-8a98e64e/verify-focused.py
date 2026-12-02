#!/usr/bin/env python3
"""Run only the prepared verifier's Musashi source/content block for one host.

This is a partial audit while other hosted jobs are pending. It executes no
downloaded binary and cannot establish the complete hosted integration gate.
"""
import ast
import json
from pathlib import Path
import sys

root = Path(__file__).resolve().parent
verifier = Path(sys.argv[1])
repo = Path(sys.argv[2])
host = sys.argv[3]
tree = ast.parse(verifier.read_text(), filename=str(verifier))
prefix = []
for node in tree.body:
    if isinstance(node, ast.Assign) and any(
        isinstance(target, ast.Name) and target.id == "implementation"
        for target in node.targets
    ):
        break
    prefix.append(node)
focused_start = next(i for i, node in enumerate(tree.body)
                     if isinstance(node, ast.Assign) and any(
                         isinstance(target, ast.Name) and target.id == "focused"
                         for target in node.targets))
focused_init, focused_loop = tree.body[focused_start:focused_start + 2]
assert isinstance(focused_loop, ast.For)
assert isinstance(focused_loop.iter, ast.Tuple)
assert host in [entry.value for entry in focused_loop.iter.elts]
focused_loop.iter.elts = [ast.Constant(value=host)]
focused_module = ast.fix_missing_locations(ast.Module(
    body=[focused_init, focused_loop], type_ignores=[]))
sys.path.insert(0, str(root))
sys.argv = [str(verifier), str(repo)]
context = {"__file__": str(root / "verify-hosted.py")}
exec(compile(ast.Module(body=prefix, type_ignores=[]), str(verifier), "exec"), context)
exec(compile(focused_module, str(verifier), "exec"), context)
print(json.dumps({"status": "passed", "scope": "partial Musashi content only",
                  "host": host, "focused": context["focused"]}, indent=2))
