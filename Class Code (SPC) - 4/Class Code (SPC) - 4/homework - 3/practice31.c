#include<stdio.h>
int main(){
    int age;
    scanf("%d",&age);
    (age>0 && age<12)?printf("child"):
    (age>13 && age<19)?printf("Teenager"):
    (age>20 && age<59)?printf("Adult"):
    printf("Senior citizen");
}