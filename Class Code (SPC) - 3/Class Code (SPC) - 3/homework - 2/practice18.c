#include<stdio.h>
int main(){
    int p,r,t,a;
    scanf("%d%d%d",&p,&r,&t);
    float si=(float)((p*r*t)/100);
    printf("%.2f\n",si);
    a=p+si;
    printf("%d",a);

}