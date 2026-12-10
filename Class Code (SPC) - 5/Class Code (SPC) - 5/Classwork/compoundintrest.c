#include<stdio.h>
#include<math.h>
int main(){
    int p,r,n,a,t;
    scanf("%d%d%d",&p,&r,&n,&t);
    a= p*pow(1+(float)r/n,n*t);
    float ci= p-a;
    printf("%f",ci);
}