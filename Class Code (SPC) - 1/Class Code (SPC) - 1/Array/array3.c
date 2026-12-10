// write a c program to find the minimum element in array
   #include<stdio.h>
   int main(){
   int n,min;
    scanf("%d", &n);
    int arr[n];
    
    for(int i=0;i<n;i++)
    {
      scanf("%d", &arr[i]);
    }
    min=arr[0];
    for(int i=0;i<n;i++)
    {
        if(min>arr[i])
        {
            min=arr[i];
        }
    }
printf("%d",min);
}