#include<stdio.h>
int main(){
    int per,a,b,c,n;
    scanf("%d%d%d",&a,&b,&c);
    n=a+b+c;
    per=(n*100)/300;
    printf("%d",per);
    (per>=40)? printf("pass"):
    printf("fail");
}