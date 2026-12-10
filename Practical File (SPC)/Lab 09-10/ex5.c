#include <stdio.h>

#define PI 3.14

int globalVar = 10;

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int year = 2026;

    int studentAge = 20;  // Naming convention
    int localVar = 5;     // Local variable

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", year);
    printf("PI = %.2f\n", PI);
    printf("Global Variable = %d\n", globalVar);
    printf("Local Variable = %d\n", localVar);
    printf("Student Age = %d\n", studentAge);

    return 0;
}