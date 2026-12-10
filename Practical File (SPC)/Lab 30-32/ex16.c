#include <stdio.h>

int main()
{
    int i, j, space;

    printf("Pattern a:\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern b:\n");

    for (i = 1; i <= 6; i++)
    {
        for (space = 1; space <= 6 - i; space++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}