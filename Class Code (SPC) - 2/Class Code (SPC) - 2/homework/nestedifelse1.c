#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
       if(b>c)
       {
        printf("%d",a);
       }
       else
       {
          printf("%d",b);
       }
    }
       else
       {
        printf("%d",c);
       }
    }
