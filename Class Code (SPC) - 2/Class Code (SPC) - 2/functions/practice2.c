#include<stdio.h>
void square(int a)
{
    printf("%d",a*a);
}
int main(){
    int num1;
    scanf("%d",&num1);
    square(num1);
}