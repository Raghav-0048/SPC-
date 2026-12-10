#include<stdio.h>
int main(){
    //loops
   int sum=0;
   int num;
   printf("Enter Your Number");
   scanf("%d",&num);
 //for(int i =0;i<10;i++) {
 //printf("%d\n",i);
 for(int i=1;i<num;i++){
  sum=i+sum;
 }
 printf("%d\n",sum);
} 