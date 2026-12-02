from build.ab import Rule, simplerule, Targets, filenamesof
from os.path import *
import os


@Rule
def gpp(self, name, srcs: Targets = []):
    provider = os.environ.get("COWGOL_NG_PREPROCESSOR", "owned")
    if provider not in ("owned", "gpp"):
        raise ValueError("COWGOL_NG_PREPROCESSOR must be owned or gpp")
    if provider == "owned":
        simplerule(
            replaces=self,
            ins=["scripts/preprocess-newgen.py", *srcs],
            outs=["=" + self.localname + ".i"],
            commands=["$(PYTHON) $[ins[0]] -o $[outs] $[filenamesof(ins[1:])]"],
            label="NEWGEN-PREPROCESS",
        )
        return
    hdrs = sorted({"-I" + dirname(f) for f in filenamesof(srcs)})

    simplerule(
        replaces=self,
        ins=srcs,
        outs=["=" + self.localname + ".i"],
        commands=[
            "gpp --nostdinc -U '' '' '(' ',' ')' '(' ')' '$' '' -M '$' '\\n' ' ' ' ' '\\n' '(' ')' "
            + (" ".join(hdrs))
            + " -o $[outs] $[ins[0]]"
        ],
    )
