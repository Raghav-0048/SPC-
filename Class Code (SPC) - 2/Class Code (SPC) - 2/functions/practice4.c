#include<stdio.h>
#define pi 3.14
int area(int r){
    return r*r*pi;
}
int main(){
    int radius;
    scanf("%d",&radius);
    printf("%d",area(radius));
}