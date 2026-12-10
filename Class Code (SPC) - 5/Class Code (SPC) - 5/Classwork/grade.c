#include <stdio.h>
int main(){
    float num;

    printf("Enter Your Percentage: ");
    scanf("%f",&num);
if (num >80)
    {
        printf("Your Grade is A");
    }
else if(num<80 || num>60)
    {
        printf("Your Grade is B ");
    }
else if(num<60 || num>40)
    {
        printf("Your Grade is C ");
    }
else
    {
        printf("Fail");
    }
}
