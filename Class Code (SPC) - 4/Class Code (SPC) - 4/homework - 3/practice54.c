#include<stdio.h>
int main(){
    int n,c=0;
    scanf("%d",&n);
    while(c)
    {
        n &= (n-1);
        c++;
    }
    printf("%d",c);
}