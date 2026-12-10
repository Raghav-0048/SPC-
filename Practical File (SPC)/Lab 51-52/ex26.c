#include <stdio.h>

struct Student
{
    char name[50];
    int age;
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter name, age and marks of student %d:\n", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].age, &s[i].marks);
    }

    printf("\nStudent Details:\n");

    for (i = 0; i < 3; i++)
    {
        printf("\nName: %s\n", s[i].name);
        printf("Age: %d\n", s[i].age);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}