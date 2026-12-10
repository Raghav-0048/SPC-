#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;
    int max;

    float x = 10.75;
    char ch = 'A';

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);
    printf("Int to char = %c\n", (char)66);

    return 0;
}