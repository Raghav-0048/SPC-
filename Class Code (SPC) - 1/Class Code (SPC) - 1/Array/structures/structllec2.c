#include<stdio.h>

struct INFO
{
  char name[50];
  int age;
  int salary;
  char pos[50];
};

int main(){

   struct INFO e1;

   printf("enter the name of empolyee=");
   scanf("%s", e1.name);

   printf("enter the employee age=");
   scanf("%d", &e1.age);

   printf("enter the salary of employee=");
   scanf("%d", &e1.salary);

   printf("enter the position of employee=");
   scanf("%s", e1.pos);

   printf("%s %d %d %s", e1.name, e1.age, e1.salary, e1.pos);

return 0;
}