#include<stdio.h>
int main(){
    int age;
    printf("Enter Your Age: ");
    scanf("%d",&age);

    if(age<0 || age>89){
        printf("Enter A Valid Age\n");
    }
    else if (age>=18){
        printf("Eligible to Vote");
    }
     else{
      printf("No vote");  
    }
}