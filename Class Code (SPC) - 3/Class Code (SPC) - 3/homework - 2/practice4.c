#include<stdio.h>
int main(){
    int cost_price,selling_price,p,l,pp,lp;
    scanf("%d%d",&cost_price,&selling_price);

    p=selling_price-cost_price;
    l=cost_price-selling_price;
    pp=(p*100)/cost_price;
    lp=(l*100)/cost_price;
    printf("%d\n%d\n%d\n%d\n",p,l,pp,lp);
}