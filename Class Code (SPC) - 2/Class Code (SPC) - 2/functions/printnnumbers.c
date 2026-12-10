#include<stdio.h>
void numberPrint(int n)
{
    
    for(int i=1;i<=n;i++)
    {
        printf("%d", i);
    }

}
int main()
{
    int num;
    scanf("%d",&num);
    numberPrint(num);
}