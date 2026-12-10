//Write a c program sum of digit till the sum is single digit
#include<stdio.h>
int main(){
    int sum,num,rem,a;
    scanf("%d",&num);
    while(num>=10){
        sum=0;

         while(num>0){
            rem=num%10;
            sum=sum+rem;
            num=num/10;
         }

        num=sum;
       
}
 printf("%d",num);
}