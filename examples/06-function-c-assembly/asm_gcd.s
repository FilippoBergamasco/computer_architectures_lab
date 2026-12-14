
// The following assembly function
// will be invoked from the C program

.global asm_gcd
asm_gcd:
    // unsigned int asm_gcd( unsigned int a, unsigned int b );
    // Computes the GCD between a and b
    // Precondition: a > 0 and b > 0
    //
    // See: The Euclidean Algorithm

gcd:
    cmp w0, w1
    b.eq gcdfound

    b.hi skip
    // swap w0 <-> w1
    mov w2, w0
    mov w0, w1
    mov w1, w2
skip:
    sub w0, w0, w1
    b gcd
gcdfound:
    ret

