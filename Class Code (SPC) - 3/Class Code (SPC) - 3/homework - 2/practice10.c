#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d%d%d%d",&a,&b,&c,&d);\

    (a>b&&b>c&&c>d) ?printf("a is greatest"):
    (b>a&&a>c&&c>d) ?printf("b is greatest"):
    (c>a&&a>b&&b>d) ?printf("c is greatest"):
    printf("d is greatest");

}