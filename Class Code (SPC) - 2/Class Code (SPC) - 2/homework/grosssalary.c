#include<stdio.h>
int main(){
    int sal,hra,da,gross;
    scanf("%d",&sal);

    hra=(sal*20)/100;
    da=(sal*10)/100;
    gross=sal+hra+da;
    printf("%d",gross);
}