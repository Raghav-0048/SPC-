#include<stdio.h>
int add(int a, int b)
{
    return a+b;
}
int main(){
  int num1,num2;
  scanf("%d%d",&num1,&num2);
  int res = add(num1,num2);
  printf("%d",res);
}