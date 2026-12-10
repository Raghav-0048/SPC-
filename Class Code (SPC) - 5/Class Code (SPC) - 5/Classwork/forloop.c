#include<stdio.h>
int main(){
// //for loop
// for(int i=0;i<=5;i++)
// {
// printf("%d",i);
// }
int i,n,sum=0;
scanf("%d",&n);
for(i=0;i<=n;i++)
{
    sum=sum+i;
}
printf("\n%d",sum);
}