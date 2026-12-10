#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

struct Company
{
    struct Employee emp[5];
};

int main()
{
    struct Company c;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &c.emp[i].id);

        printf("Enter name: ");
        scanf("%49s", c.emp[i].name);

        printf("Enter salary: ");
        scanf("%f", &c.emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", c.emp[i].id);
        printf("Name: %s\n", c.emp[i].name);
        printf("Salary: %.2f\n", c.emp[i].salary);
    }

    return 0;
}