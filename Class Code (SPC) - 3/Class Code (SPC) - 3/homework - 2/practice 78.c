#include<stdio.h>
int main(){
    int choice;
    scanf("%d",&choice);
    float a,b;
    scanf("%f %f",&a,&b);
    float result;
     switch(choice)
     {
        case 1:
        result=a+b;
        printf("%f",result);
        break;

        case 2:
        result=a-b;
        printf("%f",result);
        break;

        case 3:
        result=a*b;
        printf("%f",result);
        break;

        case 4:
        result=a/b;
        printf("%f",result);
        break;

        default:
        printf("invalid choice");

     }
}