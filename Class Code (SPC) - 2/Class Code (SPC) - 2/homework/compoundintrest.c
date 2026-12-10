#include<stdio.h>
#include<math.h>
int main(){
    int p,r,n,t;
    float ci,a;
    scanf("%d%d%d%d",&p,&r,&n,&t);
    a= p*pow(1+(float)r/(100*n),n*t);
    ci=a-p;
    printf("%f",ci);
}