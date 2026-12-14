CFLAGS=-Wall -O0 -no-pie -fno-pic -fno-stack-protector -fomit-frame-pointer -mcpu=cortex-a53+nosimd

LDFLAGS=-no-pie -static -static-libgcc


program: program.o asm_gcd.o
	$(CC) $(LDFLAGS) asm_gcd.o program.o -o program

program.o: program.c
	$(CC) $(CFLAGS) -c -g -o program.o program.c

asm_gcd.o:	asm_gcd.s
	as asm_gcd.s -o asm_gcd.o



.PHONY: clean
clean:
	rm program *.o  >/dev/null 2>/dev/null || true
