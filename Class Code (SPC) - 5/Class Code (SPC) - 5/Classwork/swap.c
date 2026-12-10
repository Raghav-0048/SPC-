#include<stdio.h>
int main(){
    int a;
    int b;
    scanf("%d %d" ,&a,&b);
    int tab=a;
    
    a=b;
    b=tab;
    printf("%d %d",a,b);
}