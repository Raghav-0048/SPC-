#include<stdio.h>
int main(){
    int num;
    printf("Enter Your Number: ");
    scanf("%d",&num);
    if(num==0){
        printf("Number is zero");
    }
    else if("num>0"){
        printf("Number is positive");
    }
    else{
        printf("Number is negative");
    }
}