#include<stdio.h>
int main(){
    int n,a,b,c,d,e,f;
    scanf("%d",&n);
    a=n/100;
    b=n/10;
    c=n%10;
    d=c%10;
    e=n%10;
    f=a+c+e;
}