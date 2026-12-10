#include<stdio.h>
#include<string.h>
int main()
{
    int count=1;
    char name[30];
    fgets(name,sizeof(name),stdin);
    for(int i=0;i < strlen(name);i++)
    {
         if(name[i]==' ')
         {
            count++;
         }
    }
    printf("%d",count);
}