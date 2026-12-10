#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);

    (a>b) && (b>c)? printf("a is greatest"):
    (b>a) && (a>c)? printf("b is greatest"):
    printf("c is greatest");
}