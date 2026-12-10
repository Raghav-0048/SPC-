#include <stdio.h>

int main() {
    while(1){
        int a ,b ;
    int choice;
    printf("Enter number");
    scanf("%d%d",&a,&b);
 
        printf("Enter 1 for Addition\n");
        printf("Enter 2 for Subtraction\n");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:printf("result is =%d\n",(a+b));
        break;
        
        case 2:printf("result is =%d\n",(a-b));
        break;

        default:printf("Enter a valid Choice");
        }

    }

}