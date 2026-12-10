#include<stdio.h>
int main(){
    int age;
    scanf("%d",&age);
    (age>18)?printf("Eligible"):
    (age<0) || (age>100)?printf("Enter valid age"):
    printf("NotEligible");
}