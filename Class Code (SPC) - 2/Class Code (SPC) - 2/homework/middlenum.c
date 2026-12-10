#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    //not applicable for some numbers 34 35 12
    // ((a>b) && (a<c))?printf("A is middle  no"):
    // ((b>a) && (b<c))?printf("B is middle  no"):
    // printf("C is middle Number");
    (a>b)?
    ((b>c)?printf("middle no.=%d",b):
    ((a>c)?printf("middle no.=%d",c):
    printf("middle no.=%d",a))):
    (a>c)?
    ((b>c)?printf("middle no.=%d",c):
    ((a>c)?printf("middle no.=%d",a):
    printf("middle no.=%d",b)));

}