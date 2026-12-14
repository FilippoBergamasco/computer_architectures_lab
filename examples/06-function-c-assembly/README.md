# Invoking an assembly function from C

This program demostrates how the ARM Procedure Call Standard (PCS) allows the
invocation an assembly function from a C program.

The function `unsigned int asm_gcd(unsigned int, unsigned int)` is defined in
`asm_gcd.s`. C code is in `program.c`.  In the example, `asm_gcd` computes the
Greatest Common Divisor between the two parameters.


