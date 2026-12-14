#include <stdio.h>

extern int asm_gcd( unsigned int, unsigned int );

int main()
{
    int a;
    int b;

    do {
        printf("Enter the first number (>0): \n");
        scanf("%d", &a );
    } while( a<=0 );

    do {
        printf("Enter the second number (>0): \n");
        scanf("%d", &b );
    } while( b<=0 );

    printf("GCD %d, %d = %d\n", a, b, asm_gcd(a,b) );

    return 0;
}
