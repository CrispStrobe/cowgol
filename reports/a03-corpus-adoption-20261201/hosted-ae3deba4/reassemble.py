#!/usr/bin/env python3
"""Reassemble preserved artifact/log evidence after checking every raw-byte part."""
import hashlib
import json
from pathlib import Path
import sys

root = Path(__file__).resolve().parent
manifest = json.loads((root/'archive-manifest.json').read_text())
destination = root/manifest['archive']['name']
data = bytearray()
for part in manifest['parts']:
    raw = (root/part['name']).read_bytes()
    if len(raw) != part['size'] or hashlib.sha256(raw).hexdigest() != part['sha256']:
        raise SystemExit('Part verification failed: '+part['name'])
    data.extend(raw)
if len(data) != manifest['archive']['size'] or hashlib.sha256(data).hexdigest() != manifest['archive']['sha256']:
    raise SystemExit('Complete archive verification failed')
if destination.exists():
    if destination.read_bytes() != data:
        raise SystemExit('Refusing to overwrite differing existing archive')
else:
    destination.write_bytes(data)
print(str(destination))
print(manifest['archive']['sha256'])
