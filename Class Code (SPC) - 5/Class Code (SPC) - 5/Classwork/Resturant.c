#include<stdio.h>
int main(){
    float amount,tbill,a,dis,totalbill;
    printf("Enter Your Amount: ");
    scanf("%f",&amount);
 
if(amount<500)
{
 a=0;
}
else if(amount>500 && amount<700){
   a=(amount*12)/100;
}
else if(amount>700 && amount<1000){
    a=(amount*15)/100;
}
else{
   a=(amount*18)/100;
}
tbill=amount+a;
dis=(tbill*5)/100;
totalbill=tbill-dis;
printf( "Total bill is %0.3f",totalbill);
}