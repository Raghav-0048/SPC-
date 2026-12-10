#include<stdio.h>
int main(){
    int n,mins,hour,rem,sec;
    scanf("%d",&n);
    hour=n/3600;
    rem=n%3600;
    
    mins=rem/60;
    sec=rem%60;
    printf("%dhours %dmins %dsecs",hour,mins,sec);



}