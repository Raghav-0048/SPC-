#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a;
    printf("%d",&a);
    if(a>=75){
        printf("A");
    }
    else if(a>=60 && a<75)
    {
         printf("B");
    }
    else if(a>=55 && a<60)
    {
         printf("C");
    }
    else if(a>=50 && a<55)
    {
         printf("D");
    }
    else {
        printf("E");
    }
        
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}