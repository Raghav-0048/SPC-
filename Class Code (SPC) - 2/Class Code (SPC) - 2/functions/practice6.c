#include<stdio.h>
void evenodd(int n)
{
    if(n%2==0)
     printf("even") ;
     else
     printf("odd");
}
int main(){
    int num1;
    scanf("%d",&num1);
    evenodd(num1);
}