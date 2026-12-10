#include<stdio.h>
int main(){
    int days,weeks,n;
    scanf("%d",&n);

    weeks=n/7;
    days=n%7;
    printf("%d weeks %d days",weeks,days);
}