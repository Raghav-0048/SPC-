#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a;
    printf("\nenter number for 1-7");
    printf("\nEnter 8 to exit");
    scanf("%d",&a);
    switch(a){
        case 1:printf("monday    --weekday");
        break;
        case 2:printf("tuesday   --weekday");
        break;
        case 3:printf("wednesday  --weekday");
        break;
        case 4:printf("thursday   --weekday");
        break;
        case 5:printf("friday   --weekday");
        break;
        case 6:printf("saturday   --weekend");
        break;
        case 7:printf("sunday  --weekend");
        break;
        case 8:printf("Exit");
        exit(0);
    
        default:printf("enter a valid Number\n");

    }
    

}