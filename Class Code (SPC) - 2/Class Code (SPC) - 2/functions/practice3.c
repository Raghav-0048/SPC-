#include<stdio.h>
int max(int a, int b)
{ 
    if(a>b)
      return a;
    else
      return b;
}
int main(){
    int num1,num2;
    scanf("%d%d",&num1,&num2);
    printf("%d",max(num1,num2));

}