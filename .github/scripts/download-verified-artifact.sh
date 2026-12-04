#!/usr/bin/env bash
# Read back the exact archive that upload-artifact just finalized.
set -euo pipefail

destination=$1
work=$(mktemp -d "${destination}.XXXXXX")
trap 'rm -rf "$work"' EXIT
endpoint="repos/$GITHUB_REPOSITORY/actions/artifacts/$ARTIFACT_ID/zip"

# The REST download can still return 404 immediately after the upload succeeds.
for delay in 0 2 4 8 16; do
    if ((delay)); then sleep "$delay"; fi
    if gh api "$endpoint" > "$work/archive.zip" 2> "$work/error"; then
        (cd "$work" && printf '%s  archive.zip\n' "${ARCHIVE_DIGEST#sha256:}" | sha256sum --check)
        mv -f "$work/archive.zip" "$destination"
        exit 0
    fi
    cat "$work/error" >&2
    if ! grep -Fq '(HTTP 404)' "$work/error"; then exit 1; fi
done
echo "Artifact $ARTIFACT_ID is still unavailable after five download attempts." >&2
exit 1
