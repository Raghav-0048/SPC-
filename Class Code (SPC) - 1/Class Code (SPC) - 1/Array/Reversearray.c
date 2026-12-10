//reverse Number
#include<stdio.h>
int main(){
    int n,min;
    scanf("%d", &n);
    int arr[n];
    
    for(int i=0;i<n;i++)
    {
      scanf("%d", &arr[i]);
    }
    for(int i=0;i<n/2;i++)
    {
        int temp= arr[i];
        arr[i]=arr[n-1-i];
        arr[n-i-1]=temp;
}
for (int i=0;i<n;i++)
{
    printf("%d ",arr[i]);
}
}