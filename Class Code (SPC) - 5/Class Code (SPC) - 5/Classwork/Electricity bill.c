#include <stdio.h>
int main(){
    float units,bill,total_bill,gst;

    printf("Enter Your Bill: ");
    scanf("%f",&units);
if (units>0 && units<50)
{
     printf("Bill = 0");
}
else if(units>50 && units<100)
{
    bill=units*5;
    printf("Total Bill Is %.3f",bill);
}
else if(units>100 && units<200)
{
    bill=units*7;
    gst=((bill*18)/100);
    total_bill=bill+gst;
    printf("Total Bill Is %.3f",total_bill);
}
else 
{
    bill=units*9;
    gst=((bill*20)/100);
    total_bill=bill+gst;
    printf("Total Bill Is %.3f",total_bill);
}
}
