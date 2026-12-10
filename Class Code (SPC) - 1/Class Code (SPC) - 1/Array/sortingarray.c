#include <stdio.h>
int main()
{   
    int arr[10];
    int n;
    for(int i=n;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    int pos,element;
    scanf("%d %d", &pos, &element);

    int i;
    for(i=n-1;i>=pos;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[i+1]=element;
    for(int i=0;i<n+1;i++)
    {
        printf("%d ", arr[i]);
    }
}