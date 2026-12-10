#include<stdio.h>
int main(){
    int hours,a,mins,secs;
    scanf("%d",&secs);

    hours=secs/3600;
    a=secs%3600;
    mins=a/60;
    secs=a%60;
    printf("%dhours %dmins %dsecs",hours,mins,secs);
}