#include<stdio.h>
void number(int n){
    if(n>0)
    printf("positive");
    else if(n<0)
    printf("negative");
    else
    printf("zero");
}
int main(){
    int n;
    scanf("%d",&n);
    number(n);
}