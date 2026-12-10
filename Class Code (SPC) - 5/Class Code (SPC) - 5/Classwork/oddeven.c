//Write a c program to count the even and odd difits in a number
#include<stdio.h>
int main(){
    int n,even=0,odd=0,r;
    scanf("%d",&n);

    while(n>0){
        r=n%10;

        if(r%2==0){
          even=even+1;
        }
        else{
            odd=odd+1;
        }
        n=n/10;
    }
    printf(" even = %d\n",even);
    printf(" odd= %d",odd);
}