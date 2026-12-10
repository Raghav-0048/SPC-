#include<stdio.h>
int main(){
    int a;
    int b;
    scanf("%d %d" ,&a,&b);
    printf("before swaping\n");
    printf("value of a is%d and the value of %d\n%d",a,b);

    a=a+b;
    b=a-b;
    a=a-b;
    printf("%d %d" ,a,b);

}