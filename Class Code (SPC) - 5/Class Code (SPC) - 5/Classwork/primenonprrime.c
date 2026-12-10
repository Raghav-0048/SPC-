//Write a program to check the number is prime or not
#include<stdio.h>
int main(){
    int num;
    int is_prime=1;
    scanf("%d",&num);

    for(int i=2;i<num; i++){
    if(num%i==0)
    {
        is_prime=0;
        break;
    }
}
if(is_prime==1){
    printf("prime");
}
else{
    printf("not prime");
}
}