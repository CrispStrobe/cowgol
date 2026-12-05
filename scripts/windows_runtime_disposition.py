#!/usr/bin/env python3
"""Bind human Windows runtime dispositions to one exact SDK inventory.

This is a record-keeping aid, not a license or release approval checker.
"""
import argparse
import hashlib
import json
from pathlib import Path

from windows_runtime_review import digest, name, require, review, unique_object


STATUSES = ("permitted-as-linked", "replacement-required", "unresolved")


def read_json(raw):
    return json.loads(raw, object_pairs_hook=unique_object)


def inventory_context(raw):
    queue = review(read_json(raw))
    return queue, hashlib.sha256(raw).hexdigest()


def template(queue, inventory_sha):
    return {
        "schemaVersion": 1,
        "inventorySha256": inventory_sha,
        "decisions": {item["sha256"]: None for item in queue["archives"]},
    }


def validate_decision(decision):
    if decision is None:
        return
    require(isinstance(decision, dict) and decision.keys() == {
        "status", "reviewer", "scope", "basis", "evidence", "noticeAction",
    }, "invalid decision fields")
    require(decision["status"] in STATUSES, "invalid decision status")
    require(all(name(decision[key]) for key in ("reviewer", "scope", "basis", "noticeAction")),
            "decision requires reviewer, scope, basis and notice action")
    evidence = decision["evidence"]
    require(isinstance(evidence, list) and evidence, "decision requires evidence references")
    for item in evidence:
        require(isinstance(item, dict) and item.keys() == {"reference", "sha256"}
                and name(item["reference"]) and digest(item["sha256"]),
                "invalid evidence reference")


def reconcile(queue, inventory_sha, ledger):
    require(isinstance(ledger, dict) and ledger.keys() == {
        "schemaVersion", "inventorySha256", "decisions",
    } and type(ledger["schemaVersion"]) is int and ledger["schemaVersion"] == 1,
            "unsupported ledger schema")
    require(ledger["inventorySha256"] == inventory_sha, "ledger inventory hash mismatch")
    decisions = ledger["decisions"]
    expected = {item["sha256"] for item in queue["archives"]}
    require(isinstance(decisions, dict) and decisions.keys() == expected,
            "ledger must account for exactly the observed archive hashes")
    counts = dict.fromkeys(("review-required",) + STATUSES, 0)
    archives = []
    for item in queue["archives"]:
        decision = decisions[item["sha256"]]
        validate_decision(decision)
        status = "review-required" if decision is None else decision["status"]
        counts[status] += 1
        archives.append({**item, "redistributionDisposition": status, "decision": decision})
    return {
        **queue,
        "inventorySha256": inventory_sha,
        "decisionCounts": counts,
        "allObservedArchivesHavePermittedDisposition": counts["permitted-as-linked"] == len(expected),
        "redistributionApproved": False,
        "releaseAuthorized": False,
        "archives": archives,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inventory", type=Path)
    parser.add_argument("--ledger", type=Path, help="reviewed ledger; omit to emit a blank template")
    args = parser.parse_args()
    try:
        queue, inventory_sha = inventory_context(args.inventory.read_bytes())
        output = (template(queue, inventory_sha) if args.ledger is None else
                  reconcile(queue, inventory_sha, read_json(args.ledger.read_bytes())))
        rendered = json.dumps(output, indent=2, sort_keys=True, allow_nan=False)
    except (OSError, ValueError, UnicodeError) as error:
        parser.exit(1, f"runtime disposition: {error}\n")
    print(rendered)


if __name__ == "__main__":
    main()
