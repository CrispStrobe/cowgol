| Independently authored 68000 image fixture: BDOS system reset.
.text
.global _start
_start:
    moveq #0,%d0
    trap #2
