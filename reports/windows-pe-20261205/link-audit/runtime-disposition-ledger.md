# Windows runtime disposition ledger

5 December 2026. Stacked on #116 at `da2acfe0`; implementation, tests and
workflow are in [fd6fa562](https://github.com/CrispStrobe/cowgol/commit/fd6fa56264c5ad4ac38384fca4947acabf3b58f6).
No compiler, SDK payload or LINK parser is changed.

The local Linux Python 3.13.5 run passed all eight runtime-review and
disposition unit tests in 7.686 seconds:

```sh
python -m unittest discover -s tests -p 'test_windows_sdk_runtime*.py' -v
```

All four reconstructed local files matched the remote Git blob SHA-1s:

| File | Blob |
| --- | --- |
| scripts/windows_runtime_disposition.py | 1b1f64343d0619986c92535fb2e7e7b43b27f587 |
| tests/test_windows_sdk_runtime_disposition.py | 3326a807bafeb61add05a8f039b8578b533a2e57 |
| scripts/windows_runtime_review.py | ec5d806fc7d3a285be4bb13569a05b6dedb6d537 |
| tests/test_windows_sdk_runtime_review.py | 383c16ed62f374348cb71fb1407cca0c9866ffcf |

The new controls reject a stale inventory even after a whitespace-only
change, missing or surplus archive keys, malformed decision fields,
duplicate JSON keys and unsupported schemas. They preserve all original
physical candidates and stage observations; even synthetic all-permitted
decisions never set approval or authorization. Replacement-required
decisions prevent the all-permitted summary.

The local container cannot resolve github.com for a full checkout; this
run qualifies only the four named files with synthetic data. Full regression
and native Windows workflow execution remain pending. The workflow now emits
a blank ledger and its reconciliation from the verified SDK, alongside the
existing review queue. No actual legal dispositions, evidence-document
authentication, native LINK coverage or versioned release are established.
