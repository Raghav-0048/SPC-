#include <stdio.h>

int main()
{
    int marks[5], total = 0;
    int highest, lowest;
    float average;
    int a[2][2], b[2][2], sum[2][2];
    int i, j;

    // Student marks
    printf("Enter marks of 5 students:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    // Matrix addition
    printf("\nEnter elements of first 2x2 matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second 2x2 matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}