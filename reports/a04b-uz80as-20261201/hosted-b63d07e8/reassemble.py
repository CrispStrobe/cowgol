#!/usr/bin/env python3
import hashlib,json,pathlib
root=pathlib.Path(__file__).resolve().parent
meta=json.loads((root/'download-checkpoint.json').read_text())
chunks=[]
for part in meta['parts']:
    data=(root/part['path']).read_bytes()
    assert len(data)==part['bytes'] and hashlib.sha256(data).hexdigest()==part['sha256'],part['path']
    chunks.append(data)
data=b''.join(chunks)
assert len(data)==meta['bytes'] and hashlib.sha256(data).hexdigest()==meta['sha256']
(root/meta['archive']).write_bytes(data)
print(meta['archive'],len(data),meta['sha256'])
