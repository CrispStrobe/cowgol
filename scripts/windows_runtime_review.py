#!/usr/bin/env python3
"""Summarize packaged Windows LINK evidence for human redistribution review.

No archive is fetched, no license is inferred, and no claim of complete LINK
coverage or redistribution approval is made.
"""
import argparse
import json
from pathlib import Path, PureWindowsPath
import re
import sys


STAGES = ("cowfe", "cowbe", "cowlink", "cowwrap")


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"duplicate JSON key: {key}")
        result[key] = value
    return result


def require(condition, message):
    if not condition:
        raise ValueError(message)


def digest(value):
    return isinstance(value, str) and re.fullmatch(r"[0-9a-f]{64}", value) is not None


def name(value):
    return isinstance(value, str) and bool(value.strip()) and not any(
        ord(char) < 32 or ord(char) == 127 for char in value)


def observations(row):
    """Retain every observation, including unresolved and ambiguous names."""
    observed = {}
    for kind in ("loadedMembers", "mappedMembers"):
        if kind not in row:
            continue
        members = row[kind]
        require(isinstance(members, list) and members and all(map(name, members)),
                f"invalid {kind}")
        require(len(set(members)) == len(members), f"duplicate {kind}")
        for member in members:
            observed.setdefault(member, []).append(kind)
    require(observed, "missing archive observations")
    candidates = row.get("memberCandidates")
    require(isinstance(candidates, dict) and candidates.keys() == observed.keys(),
            "memberCandidates must cover exactly the observed names")
    symbols = row.get("mappedPublicSymbolOffsets", {})
    require(isinstance(symbols, dict) and symbols.keys() <= set(row.get("mappedMembers", [])),
            "symbol evidence must refer to mapped members")
    physical = {}
    result = []
    for member, kinds in sorted(observed.items()):
        entries = candidates[member]
        require(isinstance(entries, list), "invalid candidate list")
        offsets = set()
        for entry in entries:
            require(isinstance(entry, dict) and entry.keys() == {"name", "headerOffset", "size", "sha256"},
                    "invalid physical member record")
            offset, size = entry["headerOffset"], entry["size"]
            require(type(offset) is int and offset >= 8 and offset % 2 == 0
                    and type(size) is int and size >= 0 and digest(entry["sha256"])
                    and name(entry["name"]), "invalid physical member identity")
            requested, actual = PureWindowsPath(member), PureWindowsPath(entry["name"])
            require(actual == requested or requested == PureWindowsPath(requested.name)
                    and actual.name.casefold() == requested.name.casefold(),
                    "candidate name does not match observation")
            require(offset not in offsets, "duplicate candidate offset")
            offsets.add(offset)
            require(offset not in physical or physical[offset] == entry,
                    "inconsistent physical identity at the same archive offset")
            physical[offset] = entry
        mapped = symbols.get(member, {})
        require(isinstance(mapped, dict) and (member not in symbols or len(offsets) > 1 and mapped),
                "invalid mapped symbol evidence")
        symbol_rows = []
        for symbol, hits in sorted(mapped.items()):
            # COFF permits DEL-prefixed import symbols; do not strip them.
            require(isinstance(symbol, str) and symbol != "" and isinstance(hits, list)
                    and all(type(hit) is int and hit in offsets for hit in hits)
                    and len(set(hits)) == len(hits), "invalid mapped symbol offsets")
            symbol_rows.append({"symbol": symbol, "offsets": sorted(hits),
                                "match": match(len(hits))})
        result.append({"member": member, "observations": kinds,
                       "candidateOffsets": sorted(offsets), "nameMatch": match(len(offsets)),
                       "mappedSymbols": symbol_rows})
    return result, [physical[key] for key in sorted(physical)]


def match(count):
    return "unmatched" if count == 0 else "unique" if count == 1 else "ambiguous"


def review(inventory):
    require(isinstance(inventory, dict) and inventory.keys() == {"schemaVersion", "source", "stages"}
            and type(inventory["schemaVersion"]) is int and inventory["schemaVersion"] == 1,
            "unsupported link inventory schema")
    source = inventory["source"]
    require(isinstance(source, dict) and source.get("dirty") is False
            and all(isinstance(source.get(key), str) and re.fullmatch(r"[0-9a-f]{40}", source[key])
                    for key in ("commit", "tree")), "invalid source identity")
    stages = inventory["stages"]
    require(isinstance(stages, dict) and stages.keys() == set(STAGES), "expected four compiler stages")
    archives = {}
    stage_rows = {}
    for stage in STAGES:
        record = stages[stage]
        require(isinstance(record, dict) and all(digest(record.get(key))
                    for key in ("executableSha256", "traceSha256", "mapSha256"))
                and name(record.get("coverage")), f"{stage}: invalid link identity")
        linker = record.get("linker")
        require(isinstance(linker, dict) and digest(linker.get("sha256"))
                and name(linker.get("path")) and name(linker.get("version")), f"{stage}: invalid linker identity")
        rows = record.get("libraries")
        require(isinstance(rows, list) and rows, f"{stage}: missing archives")
        stage_rows[stage] = {key: record[key] for key in
                             ("executableSha256", "traceSha256", "mapSha256", "coverage", "linker")}
        seen = set()
        for row in rows:
            require(isinstance(row, dict) and name(row.get("path")) and digest(row.get("sha256")),
                    f"{stage}: invalid archive identity")
            path = PureWindowsPath(row["path"])
            require(path.is_absolute() and path.suffix.casefold() in (".lib", ".a") and path not in seen,
                    f"{stage}: invalid or duplicate archive path")
            seen.add(path)
            members, physical = observations(row)
            # Same bytes at different paths share a review item; different
            # hashes at the same path remain distinct items.
            item = archives.setdefault(row["sha256"], {"sha256": row["sha256"], "paths": set(),
                    "stages": [], "physical": {}})
            item["paths"].add(row["path"])
            for entry in physical:
                offset = entry["headerOffset"]
                require(offset not in item["physical"] or item["physical"][offset] == entry,
                        "inconsistent physical identity across stages")
                item["physical"][offset] = entry
            item["stages"].append({"stage": stage, "path": row["path"], "members": members})
    queue = []
    for key, item in sorted(archives.items()):
        queue.append({"sha256": key, "paths": sorted(item["paths"]),
                      "physicalCandidates": [item["physical"][i] for i in sorted(item["physical"])],
                      "stageObservations": sorted(item["stages"], key=lambda row: (row["stage"], row["path"])),
                      "redistributionDisposition": "review-required"})
    return {"schemaVersion": 1, "source": source, "stages": stage_rows,
            "coverage": "Observed names and symbol offsets only; unobserved inputs remain outside the inventory",
            "redistributionApproved": False, "archives": queue}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inventory", type=Path, help="WINDOWS-LINK-INPUTS.json from a verified SDK")
    args = parser.parse_args()
    try:
        inventory = json.loads(args.inventory.read_bytes(), object_pairs_hook=unique_object)
        output = review(inventory)
    except (OSError, ValueError, UnicodeError) as error:
        parser.exit(1, f"runtime review: {error}\n")
    print(json.dumps(output, indent=2, sort_keys=True))


if __name__ == "__main__":
    main()
