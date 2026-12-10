#include<stdio.h>
int main(){
    int a,b,c,d,e;
    float per;
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
    per=((a+b+c+d+e)/500.0)*100;
    printf("%f",per);
}