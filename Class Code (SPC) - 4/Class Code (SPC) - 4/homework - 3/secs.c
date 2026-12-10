#include<stdio.h>
int main()
{
    int h,s,m,add;
    scanf("%d%d%d",&h,&m,&s);
    scanf("%d",&add);
    s=s+add;
    h=h+s/3600;
    s=s%3600;
    m=m+s/60;
    s=s%60;
    printf("%dhours %d minutes %d seconds",h,m,s);
}