# Frozen EM publication hosted qualification

## Accepted historical producer

All **18 actual selected jobs across nine workflows** passed for implementation
`07d4da5f9685dd24ec078570253216a14853fe27`. Every retained successful job log
checks out GitHub's synthetic merge
`bde9d676f27a0a8f5e9faa1571207bff191b309b`; both commits have tree
`acfad81979c01766190adaec6d5d634ddeeb65e1`. These are completed results for that
frozen tree. They do not qualify a different prospective integration tree.

The [API metadata](metadata.json) retains the original PR description, run
statuses, job steps, artifact identities and commit objects. The
[complete job logs](job-logs.tar.gz) preserve all 18 successful jobs. The two
cancelled routine runs remain recorded; their successful replacements are the
C/C++ and C bridge runs below. Skipped opt-in jobs are excluded from all passed
job counts.

| Workflow | Run | Actual passed jobs |
| --- | --- | ---: |
| C/C++ CI | [47080158444](https://github.com/CrispStrobe/cowgol/actions/runs/47080158444) | 1 |
| Brickwright C bridge | [47080158600](https://github.com/CrispStrobe/cowgol/actions/runs/47080158600) | 1 |
| Direct native tools and static musl outputs | [47078467025](https://github.com/CrispStrobe/cowgol/actions/runs/47078467025) | 1 |
| Original-source compiler reproducibility | [47078466981](https://github.com/CrispStrobe/cowgol/actions/runs/47078466981) | 3 |
| Linux i386 LLVM provider | [47078467189](https://github.com/CrispStrobe/cowgol/actions/runs/47078467189) | 1 |
| ACK EM44 backend | [47078466796](https://github.com/CrispStrobe/cowgol/actions/runs/47078466796) | 1 |
| Linux ARM/Thumb-2 LLVM provider | [47078466900](https://github.com/CrispStrobe/cowgol/actions/runs/47078466900) | 1 |
| Cowgol isolated core and bootstrap | [47078467040](https://github.com/CrispStrobe/cowgol/actions/runs/47078467040) | 2 |
| Cowgol CP/M WASM and bw-board | [47078466824](https://github.com/CrispStrobe/cowgol/actions/runs/47078466824) | 7 |

## Independent audit

All **23 original artifact ZIPs**, totalling **8,550,090 bytes**, are retained
once in [artifacts](artifacts/). Their sizes and SHA-256 values match GitHub's
artifact metadata; CRC checks cover all **4,202 members**. The
[archive verification](archive-verification.json) records each archive.

The [replayable verifier](verify.py) independently checks:

- **9,091 source-record comparisons** across **737 distinct paths**, against
  Git blobs from the frozen implementation, without consulting the mutable
  worktree contents.
- **107 payload hashes** in four complete compiler packages. All **26 files**
  in the original-source Linux and Intel macOS packages are byte-identical.
- Source identities and successful command/check receipts from the native,
  selected-target, Amiga, assembler and provider cohorts.
- All six production/reference browser receipts for Chromium, Firefox and
  WebKit: page/worker equality, parent responsiveness, entered guest loop,
  termination and recovery in a fresh worker.
- **46 focused methods**, **7 static checks** and **144 real executions** in
  the dedicated ACK job. Its 48-program EM report, including every emitted EM
  SHA-256 value, equals the frozen local report retained in evidence commit
  `41547078bef7a368766ec760d002e4ad3d0d5147` exactly.

Run the verifier from a repository checkout containing the historical commits:

```sh
python3 reports/em-publication-20261203/hosted-07d4da5f/verify.py
```

The committed [verification result](verification.json) records the exact
counts and scope. [Preserved-file hashes](preserved-files.json) bind the raw
logs, metadata and original artifact archives. No artifact is relabeled as
being produced by this evidence commit.

## Reconciled candidate and remaining gate

While this audit ran, #62 integrated into master at `6b3572c5` and #59 integrated
into main at `5afb28f2`. Candidate
`f27bff83d0aa391d3a6f68c8a2f89e14b2e90153`, tree
`650ef0316695c135212c8175c2fbe5fefc8be95b`, preserves both integration heads and
the frozen implementation as parents. PR #63 is retargeted to main.

The [source-equality receipt](integration-source-equality.json) compares all
tracked entries. Only five Markdown files differ from `07d4da5f`: PLAN.md,
README.md, doc/README.md, doc/ack-em-roadmap.md and
doc/wasm-portability-roadmap.md. Production, build, test, configuration and
workflow entries are identical. The full tree nevertheless changed.

At this checkpoint, the reconciled producer's **18 selected actual jobs remain
a fresh required gate**; queued and not-yet-created dependent jobs are not
passes. Verify those results and the prospective integration tree before
landing #63. Evidence #64 follows with its own routine checks after retargeting;
its temporary implementation base is not an integration destination.

This completes the audit of the earlier frozen producer only. Browser EM
ingress, wide-value/model adoption, provider/package reproducibility and wider
dependency closure remain open. Package-wide policy satisfaction remains false.
