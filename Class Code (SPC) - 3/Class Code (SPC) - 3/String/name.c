#include<stdio.h>
#include<string.h>
int main(){
    char name[30];
    fgets(name,sizeof(name),stdin);
    for(int i=0;i < strlen(name);i++)
    {
         printf("%c\n",name[i]);
    }
    printf("%s",name);
    // char name[20];
    // scanf("%s",name);
    // printf("%s",name);


        // char name[]="Snigdha";
    // printf("%s",name);

    // char name1[8]={'S','N','I','G','D','H','A'};
    // printf("%s",name1);


    // for(int i=0;i<strlen(name1);i++)
    // {
    //     printf("%c\n",name[i]);
    // }
}