#include<stdio.h>
#include<math.h>
int main(){
    int p,r,t,n;
    scanf("%d%d%d%d",&p,&r,&n,&t);
    float ci= p*pow((1+(float)r/n),n*t);
    printf("%f",ci);
}