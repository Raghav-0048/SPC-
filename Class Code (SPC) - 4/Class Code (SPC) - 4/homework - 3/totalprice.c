#include<stdio.h>
int main(){
    int price, quantity,subtotal,gst,finalamount;
    scanf("%d%d",&price,&quantity);
    subtotal=price*quantity;
    gst=(subtotal*18)/100;
    finalamount=subtotal+gst;
    printf("%d",finalamount);   
}