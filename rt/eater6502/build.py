from src.build import cowwrap

# The 6502 arithmetic helpers contain no MOS calls; only the board's
# cowgol.coh and linker/startup differ from the Tube target.
cowwrap(name="cowgolcoo", src="rt/bbct/cowgol.cos")
