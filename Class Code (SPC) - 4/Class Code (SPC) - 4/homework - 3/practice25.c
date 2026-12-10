#include<stdio.h>
int main(){
    int t,a,gst,total,discount,subtotal,total_amount;
    scanf("%d%d",&t,&a);
    total=t*a;
    gst=total*18/100;
    subtotal=gst+total;
    discount=subtotal*10/100;
    total_amount=subtotal-discount;
    (t<5)?printf("%d",subtotal):
    printf("%d",total_amount);

}