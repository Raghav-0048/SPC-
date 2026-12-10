
#include <stdio.h>

struct Student
{
    char name[50];
    int marks;
};

int main()
{
    struct Student s[100], temp;
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%49s %d", s[i].name, &s[i].marks);
    }

    // Bubble sort according to marks
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (s[j].marks > s[j + 1].marks)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nStudents sorted by marks:\n");
    printf("Name\tMarks\n");

    for (i = 0; i < n; i++)
    {
        printf("%s\t%d\n", s[i].name, s[i].marks);
    }

    return 0;
}
