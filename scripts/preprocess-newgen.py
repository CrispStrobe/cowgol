#!/usr/bin/env python3
"""Expand the maintained newgen include/presence-conditional source dialect.

Original BSD-2-Clause implementation. This is deliberately not general GPP:
only standalone $define FLAG, $include "file", $ifdef/$ifndef FLAG,
$else and $endif directives are accepted. Flags have no replacement text;
ordinary newgen $node expressions retain their bytes. Includes must be named
among the command's declared inputs. No optional reference tool is invoked.
"""

import argparse
import os
from pathlib import Path
import re
import sys
import tempfile


IDENTIFIER = r"[A-Za-z_][A-Za-z0-9_]*"
DIRECTIVE = re.compile(r"^([ \t]*)\$(" + IDENTIFIER + r")(.*?)(?:\n)?$")
SUPPORTED = {"define", "include", "ifdef", "ifndef", "else", "endif"}
# Other GPP controls must fail instead of passing through to newgen as text.
UNSUPPORTED = {"undef", "if", "ifeq", "ifneq", "elif", "elifdef", "elifndef",
               "defeval", "eval", "exec", "mode", "date", "error", "warning",
               "line", "pragma", "for", "while", "endfor", "endwhile"}
DIRECTIVE_ARGUMENT = re.compile(r"^[ \t]+[A-Za-z_\"<]")
MAX_INCLUDE_DEPTH = 64
MAX_CONDITIONAL_DEPTH = 256


class Preprocessor:
    def __init__(self, sources):
        if not sources:
            raise ValueError("a root source is required")
        self.sources = [Path(source).resolve(strict=True) for source in sources]
        if len(set(self.sources)) != len(self.sources):
            raise ValueError("declared sources must be distinct")
        self.snapshots = {}
        for path in self.sources:
            if not path.is_file():
                raise ValueError(f"source is not a regular file: {path}")
            data = path.read_bytes()
            if b"\0" in data:
                raise ValueError(f"source contains NUL: {path}")
            self.snapshots[path] = data
        self.flags = set()
        self.active_files = []

    def error(self, path, number, message):
        raise ValueError(f"{path}:{number}: {message}")

    def include(self, path, number, argument):
        match = re.fullmatch(r'"([^"\r\n]+)"', argument)
        if not match:
            self.error(path, number, '$include requires one quoted relative path')
        name = match[1]
        parts = name.split("/")
        if Path(name).is_absolute() or "\\" in name or any(part in ("", ".", "..") for part in parts):
            self.error(path, number, "include path must be canonical and relative")
        included = (path.parent / name).resolve()
        if included not in self.snapshots:
            self.error(path, number, f"include is missing or is not a declared input: {name}")
        return included

    def expand(self):
        return self._expand(self.sources[0])

    def _expand(self, path):
        if path in self.active_files:
            chain = " -> ".join(str(item) for item in self.active_files + [path])
            raise ValueError(f"recursive include: {chain}")
        if len(self.active_files) >= MAX_INCLUDE_DEPTH:
            raise ValueError("include depth exceeds the bounded source contract")
        self.active_files.append(path)
        try:
            # GPP's text input normalises DOS line endings. All maintained
            # roots use LF; preserve every other source character verbatim.
            text = self.snapshots[path].decode("utf-8").replace("\r\n", "\n")
            if "\r" in text:
                raise ValueError(f"bare carriage return in source: {path}")
            output, stack = [], []
            active = True
            for number, line in enumerate(text.splitlines(keepends=True), 1):
                match = DIRECTIVE.fullmatch(line)
                if match and match[2] not in SUPPORTED:
                    name, suffix = match[2], match[3]
                    if name in UNSUPPORTED or DIRECTIVE_ARGUMENT.match(suffix):
                        self.error(path, number, f"unsupported directive ${name}")
                    match = None  # ordinary newgen $node expression
                if match is None:
                    # Restrict controls to whole source lines. An embedded
                    # directive would have a different GPP interpretation.
                    if re.search(r"\$(?:" + "|".join(sorted(SUPPORTED | UNSUPPORTED)) + r")\b", line):
                        self.error(path, number, "preprocessor directives must occupy a source line")
                    if active:
                        if set(re.findall(IDENTIFIER, line)) & self.flags:
                            self.error(path, number, "presence flags cannot be expanded as source macros")
                        output.append(line)
                    continue

                prefix, directive, argument = match.groups()
                argument = argument.strip()
                if directive in ("define", "ifdef", "ifndef"):
                    if not re.fullmatch(IDENTIFIER, argument):
                        self.error(path, number, f"${directive} requires one presence-flag name")
                elif directive in ("else", "endif") and argument:
                    self.error(path, number, f"${directive} takes no arguments")
                elif directive == "include" and not re.fullmatch(r'"([^"\r\n]+)"', argument):
                    self.error(path, number, '$include requires one quoted relative path')

                # Whitespace before a directive is ordinary source in the
                # preceding branch. The directive and its newline disappear.
                if active:
                    output.append(prefix)
                if directive in ("ifdef", "ifndef"):
                    if len(stack) >= MAX_CONDITIONAL_DEPTH:
                        self.error(path, number, "conditional nesting is too deep")
                    condition = (argument in self.flags) == (directive == "ifdef")
                    stack.append((active, condition, False, number))
                    active = active and condition
                elif directive == "else":
                    if not stack:
                        self.error(path, number, "$else without an opening conditional")
                    parent, condition, had_else, opened = stack[-1]
                    if had_else:
                        self.error(path, number, "duplicate $else")
                    stack[-1] = parent, condition, True, opened
                    active = parent and not condition
                elif directive == "endif":
                    if not stack:
                        self.error(path, number, "$endif without an opening conditional")
                    active = stack.pop()[0]
                elif directive == "define" and active:
                    self.flags.add(argument)
                elif directive == "include" and active:
                    output.append(self._expand(self.include(path, number, argument)).decode("utf-8"))
            if stack:
                self.error(path, stack[-1][3], "unterminated conditional")
            return "".join(output).encode("utf-8")
        finally:
            self.active_files.pop()

    def verify_sources(self):
        for path, data in self.snapshots.items():
            if path.read_bytes() != data:
                raise ValueError(f"source changed during preprocessing: {path}")


def build(sources, output):
    processor = Preprocessor(sources)
    output = Path(output)
    if output.is_symlink() or (output.exists() and not output.is_file()):
        raise ValueError("output must be a regular file or a new path")
    for source in processor.sources:
        if output.resolve() == source or (output.exists() and output.samefile(source)):
            raise ValueError("output aliases a declared source")
    data = processor.expand()
    output.parent.mkdir(parents=True, exist_ok=True)
    staged = None
    try:
        with tempfile.NamedTemporaryFile(prefix=".newgen-", dir=output.parent, delete=False) as stream:
            staged = Path(stream.name)
            stream.write(data)
        processor.verify_sources()
        os.replace(staged, output)
        staged = None
    finally:
        if staged is not None:
            staged.unlink(missing_ok=True)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sources", nargs="+", type=Path, help="root .ng followed by every declared include")
    parser.add_argument("-o", "--output", type=Path, required=True)
    args = parser.parse_args(argv)
    try:
        build(args.sources, args.output)
        return 0
    except (OSError, UnicodeError, ValueError) as error:
        print(f"newgen preprocessing: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
