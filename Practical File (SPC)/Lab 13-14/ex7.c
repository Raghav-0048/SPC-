#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Arithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operations\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical Operations\n");
    printf("a > 5 && b < 10 = %d\n", a > 5 && b < 10);
    printf("a < 5 || b < 10 = %d\n", a < 5 || b < 10);
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nAssignment Operation\n");
    a += 2;
    printf("a += 2: %d\n", a);

    printf("\nIncrement and Decrement\n");
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --a);

    printf("\nBitwise Operations\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("b >> 1 = %d\n", b >> 1);

    return 0;
}