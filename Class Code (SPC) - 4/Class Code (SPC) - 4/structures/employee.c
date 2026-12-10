#include<stdio.h>

struct EMPLOYEE
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct EMPLOYEE a1;

    printf("enter the employee id:");
    scanf("%d", &a1.id);

    printf("enter the employee name:");
    scanf("%s", &a1.name);

    printf("enter the employee salary:");
    scanf("%f", &a1.salary);
   
   float hra,da,gross;
   hra = 0.2*(a1.salary);
   da = 0.1*(a1.salary);
   gross = hra + da + a1.salary;

    printf("employee gross salary: %.2f", gross);
}