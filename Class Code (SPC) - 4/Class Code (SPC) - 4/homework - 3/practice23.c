#include<stdio.h>
int main(){
    int cost,units,d=100,gst,price,total;
    scanf("%d%d",&cost,&units);
    price=cost*units;
    gst=price*18/100;
    total=gst+price+d;
    printf("%d",total);

}