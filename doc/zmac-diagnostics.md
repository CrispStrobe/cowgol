# Bundled zmac diagnostics and failed-pass handling

Corpus validation exposed defects in the bundled assembler used by CP/M 8080
and Z80. Invalid foreign inline code could produce misleading startup phase
errors and incomplete diagnostic counts. Further focused probes found that a
syntax error first exposed on a later resolving pass, or hidden by a final
conditional, could return success and leave an executable.

## Correction

An earlier syntax or multiple-definition error forces a final listing pass
before forward references have converged. The assembler now retains failed-pass
state while producing that pass, preventing changed forward operands and
equates from generating cascading phase errors. Genuine nonconverging equates
and undeclared symbols still fail.

Diagnostics now come from the final pass, including counted categories that
were previously printed only during the first pass. Every final-pass diagnostic
keeps its actual source location and echoed instruction. Directive diagnostics
are processed even when no listing is requested; they cannot be delayed to a
following instruction or lost at EOF.

A resolving-pass syntax failure now reaches final diagnostic processing and
forces a nonzero exit with binary cleanup. If a final conditional hides an
earlier failure, zmac still fails and removes binary output. It explicitly
reports an earlier-pass failure when no final diagnostic remains, without
inventing a location or count. Consumers requiring complete located evidence
must leave that case unclassified.

## Regression coverage and reproduction

The eleven real-assembler tests cover:

- Valid Z80 and 8080 forward references with exact expected bytes.
- Foreign C and x86 payloads with complete error counts and source echoes.
- Forward-equate cascades after an earlier failure.
- Errors exposed or hidden by resolving forward conditionals.
- Directive errors at EOF and before a valid instruction without a listing.
- Genuine phase and undeclared-symbol failures, quiet mode and output cleanup.

Run the suite after installing the native build prerequisites:

```sh
make bin/zmac
python3 -m unittest discover -s tests -p test_zmac_diagnostics.py -v
```

`ZMAC=/absolute/path/to/zmac` selects another built assembler. Missing tools
are errors, not skipped tests.

The CP/M Z80 workflow runs the suite against the normal build, then creates
three controlled assembler builds using identical flags: baseline `604f5a54`,
initial correction `31360587`, and the current checkout. It runs the same
current suite and ten recorded probes against each. The evidence exporter
requires the baseline to reproduce the foreign-C defect, the initial correction
to reproduce both no-listing directive defects, and the current build to pass
the complete suite.

The `zmac-diagnostic-evidence` artifact contains exact sources, generated
parsers, binaries, complete test logs and structured evidence. The job log also
carries the JSON evidence with content hashes. The recorder checkpoints its
evidence after each suite and probe. Source revisions, hashes and tool versions
identify what was actually tested; use that run's conclusion for the result.

The [corpus continuation](https://github.com/CrispStrobe/cowgol-corpus/blob/main/reports/native-validation/README.md)
records integration against the full CP/M Z80 cohort and the previously fixed
PDP11, 6303 and PowerPC cohorts. Foreign inline programs remain failed builds.
Compilation and diagnostic attribution do not establish whole-corpus execution
or physical hardware validation.
