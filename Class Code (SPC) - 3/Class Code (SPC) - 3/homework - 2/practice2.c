#include<stdio.h>
int main(){
    int basic_salary,HRA,DA,TA,gross_salary;
    scanf("%d",&basic_salary);
    
    HRA=(basic_salary*20)/100;
    DA=(basic_salary*15)/100;
    TA=(basic_salary*10)/100;
    gross_salary=HRA+DA+TA+basic_salary;
    printf("%d",gross_salary);


}