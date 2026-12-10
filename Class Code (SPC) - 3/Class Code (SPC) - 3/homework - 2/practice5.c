#include<stdio.h>
int main(){
    int num,a,b,c,d,f;
    scanf("%d",&num);
    
    a=num/100;
    b=num/10;
    c=b%10;
    d=num%10;
    f=d*100+c*10+a;
    printf("%d",f);
}