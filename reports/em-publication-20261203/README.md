# EM output publication continuation — 3 December 2026

## Starting source and reconciliation

This bounded SC04 continuation starts from interoperability PR #62,
`2f9e77d99e1a20bd4722832bc336762b46370e64`, tree
`9ab3bd483c2365fa89efbda64a21dc9c8beb8f98`. It preserves the direct EM44
backend integrated through #61, the ARM LLVM implementation integrated through
#57/#60, and #62's explicit extra ACK inputs and bidirectional call fixture.
Main/master were `f4311ec3` at inspection. The shared roadmap in #59 is reviewed
and retained as the task definition; it is not recreated here. Supplementary
ARM evidence #58 remains a separate draft on its older prerequisite branch.

The live branch inventory is recorded in `remote-start.json`. Old experiment
and evidence heads are preserved. Pending or skipped hosted jobs are not
passes, and the temporary #62 base is not an integration destination.

## Independently reproduced failures

`before.json` binds eight controls to the original driver bytes. The standalone
`reproduce.py` probe preserves its original scope: real ACK demonstrates output
deletion on an unresolved external and overwriting of an unrelated `program.k`;
controlled providers additionally demonstrate partial/invalid output replacing
published EM, truncated load images being accepted, and early `--emit-em`
publication. The installed real ACK's byte identity is recorded without
inferring its producing revision from the adjacent checkout.

## Bounded implementation and acceptance

Build in private temporary directories, validate complete EM44/static i386
images, then publish through adjacent staged files. Protect explicit inputs,
providers and distinct output paths; keep earlier artifacts across compilation,
validation and staging failures. Paired output publication must distinguish
ordinary rollback from a crash-atomic multi-file transaction.

Qualify deterministic failure, malformed-image, path-alias and recovery controls,
then run the unchanged semantic suite plus #62's interop fixture on the real
EM interpreter and native Linux i386 with and without optimization. Record
actual producing source/tool identities and current hosted results separately.
This increment does not close SC04 provider/package reproducibility, browser
EM ingress, wide-integer adoption, or broader dependency-distribution tasks.

Status: implementation and acceptance in progress. This starting checkpoint
does not claim a repaired build or a new passing execution.
