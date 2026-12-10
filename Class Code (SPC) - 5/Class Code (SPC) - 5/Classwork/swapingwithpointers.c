#include<stdio.h>
int main(){
    int a;
    int b;
    scanf("%d %d" ,&a,&b);
    printf("before swaping\n");
    printf("value of a is%d and the value of %d\n%d",a,b);
    
    int *temp;
    int *p;
    p=&a;
    temp=&a;

    a=b;
    b=*p;
    printf("%d %d" ,a,b);

}//bacha hai cat1 me nahi aayega