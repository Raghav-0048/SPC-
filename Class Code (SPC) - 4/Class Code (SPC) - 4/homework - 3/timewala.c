#include<stdio.h>
#include<math.h>
int main(){
    int hrs,mins,add,total,sec,rem;
    scanf("%d%d%d",&hrs,&mins,&sec);
    scanf("%d",&add);

    total=hrs*3600+mins*60+sec+add;
    hrs=total/3600;
    rem=total%3600;
    mins=rem/60;
    sec=rem%60;
    printf("%d hour %dmins %dsec",hrs,mins,sec);
}