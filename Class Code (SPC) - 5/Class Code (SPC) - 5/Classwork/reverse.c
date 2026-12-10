#include<stdio.h>
int main(){
    int num,a,b,c,d,e;
    scanf("%d",&num);

    a=num%10;
    b=num/10;
    c=b%10;
    d=num/100;
    e=a*100+c*10+d;
    printf("%d",e);
}