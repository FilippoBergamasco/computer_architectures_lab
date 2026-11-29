# Function call example

This program demonstrates how to invoke a function according to the
ARM Procedure Call Standard (PCS).

Four variants of the string length function are given:

1. `strlen_c` iterative C version (see `strlen.c`)
2. `strlen_c_rec` recursive C version (see `strlen.c`)
3. `strlen` iterative assembly version (see `functioncall.s`)
4. `strlen_rec` recursive assembly version (see `functioncall.s`)

To test one of those, uncomment lines 99-102 in `functioncall.s`.

## Test it in the simulator

- [Iterative version](https://www.dais.unive.it/~bergamasco/A64Playground/#code=EYAgtghglgdgUHA9IkAbA9jA5iAzgFwCdUBTGAChAFcZcosYSATEAYwAsJCAqPEASiQoA3kJDiM2EFADcY8QDN0hSlAC8ABhkhuuAISbtAaiNQB88Zdwm5yS4RL4qhGNNsoAvnALEyALjhLEDsADw0-PCJYHAgmJgdcXEDLUIBGCKhk8TB0ADcQENSAGhAAYg0stHjQAHcAJhKAbTCAXRSUepA1EHIaOgZmNk5CfmaNFsrWMAAHEHqS8srgADoSAEcQMiYlQjhYKHwdgKDYljCS87LU8TsdkGB0JgBPHusjQRO4guLvhevglCsdA0fAkQjSGCsBxgMj4EAmTJBVDVOYNEBjNo3Dp1Lo9Pr0RgsDhcUatSYzVFFRZBFaMCEHHZwLZHSp2BxOFwgXIQVBUEgQgoVII5fKXQqVdkIOCQWDHECxcGXdgkVAYHzJYCoSK+eBYkAwdA1QVsTD4aC0ED4ZXa6JoMhYK3LEAAdX5QOmLwOEOSoRxEFwIAcaz5BEGwBeVv5NUIB35uCeuFYPNQyRFBTRYSCWYQeujsbwCaTqohuXQSfwUEwqbygr+Wazdmu3QIEBgTC4LGB+GmVHwyQVvxAytV6B8QTSIAAPABaG1SaboWCg3bZGshAAcCwAbAAWevtArrqez+OJ5P6qhgYBgnq7tR50EfPC5VhlDT7qXLdtmuDDtVECJln9VgoDMAAiP90DAkplnDUEQAqIA)
