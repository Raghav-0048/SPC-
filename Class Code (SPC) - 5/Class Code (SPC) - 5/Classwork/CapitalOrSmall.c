#include<stdio.h>
#include<math.h>
int main(){
    char ch;
    scanf("%c",&ch);
    if ((int)ch>=65 && (int)ch<=90)
    {
        printf("Uppercase");
    }
    else if((int)ch>=97 && (int)ch<=122)
    {
       printf("LOwercase");
    }
    else if ((int)ch>=48 && (int)ch<=57)
    {
        printf("Number");
    }
    else{
        printf("Special Character");
    }

}