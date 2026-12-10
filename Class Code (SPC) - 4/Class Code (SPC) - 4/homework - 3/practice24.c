#include<stdio.h>
int main(){
    int money,a,b,c;
    scanf("%d",&money);
    a=money/500;
    b=money%500;
    c=b/200;
    printf("%d 500 notes %d 200 notes",a,c);
}