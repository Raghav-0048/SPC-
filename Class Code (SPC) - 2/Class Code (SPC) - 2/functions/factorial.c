#include<stdio.h>
int factorial(int n)
{
    int res=1;
    for(int i=1;i<=n;i++){
        res=res*i;
    }
}
    int main()
    {
      int num;
      scanf("%d",&num);
      printf("%d",factorial(num));
    }
