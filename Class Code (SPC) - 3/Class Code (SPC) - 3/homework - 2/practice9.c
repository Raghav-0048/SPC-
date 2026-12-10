#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    (num>0)?
    (num%2==0)? printf("positive Even"): printf("positive odd"):
    (num<0)?
    (num%2==0)? printf("Negative Even"): printf("Negative odd"):
    printf("zero");
}