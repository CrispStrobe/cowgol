#!/usr/bin/env python3
"""Reconstruct the retained hosted archive only after verifying every byte."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import tempfile


def fingerprint(path):
    digest = hashlib.sha256()
    size = 0
    with path.open('rb') as stream:
        while block := stream.read(1024 * 1024):
            digest.update(block)
            size += len(block)
    return size, digest.hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', type=Path)
    args = parser.parse_args()
    root = Path(__file__).resolve().parent
    manifest = json.loads((root / 'archive-manifest.json').read_text())
    expected = manifest['bytes'], manifest['sha256']
    output = args.output or root / manifest['archive']
    if output.exists():
        if output.is_symlink() or fingerprint(output) != expected:
            raise SystemExit('Existing output differs; refusing to replace it')
        print(json.dumps({'verified': True, 'output': str(output), 'bytes': expected[0],
                          'sha256': expected[1], 'already_present': True}))
        return
    output.parent.mkdir(parents=True, exist_ok=True)
    temporary = None
    try:
        with tempfile.NamedTemporaryFile(dir=output.parent, prefix='.' + output.name + '.',
                                         suffix='.partial', delete=False) as target:
            temporary = Path(target.name)
            for entry in manifest['parts']:
                name = entry['path']
                if Path(name).name != name or name in ('', '.', '..'):
                    raise ValueError('Unsafe part filename')
                part = root / name
                if part.is_symlink() or not part.is_file():
                    raise ValueError('Missing or nonregular part: ' + name)
                if fingerprint(part) != (entry['bytes'], entry['sha256']):
                    raise ValueError('Part differs from manifest: ' + name)
                with part.open('rb') as source:
                    while block := source.read(1024 * 1024):
                        target.write(block)
        if fingerprint(temporary) != expected:
            raise ValueError('Combined archive differs from manifest')
        if output.exists():
            raise ValueError('Output appeared during reconstruction; refusing to replace it')
        os.replace(temporary, output)
        temporary = None
        print(json.dumps({'verified': True, 'output': str(output), 'bytes': expected[0],
                          'sha256': expected[1], 'parts': len(manifest['parts'])}))
    finally:
        if temporary is not None:
            temporary.unlink(missing_ok=True)


if __name__ == '__main__':
    main()
