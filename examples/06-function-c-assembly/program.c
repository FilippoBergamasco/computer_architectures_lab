#include <stdio.h>

extern int asm_gcd( unsigned int, unsigned int );

int main()
{
    unsigned int a;
    unsigned int b;

    printf("Enter the first number: \n");
    scanf("%d", &a );

    printf("Enter the second number: \n");
    scanf("%d", &b );

    printf("GCD %d, %d = %d\n", a, b, asm_gcd(a,b) );

    return 0;
}
