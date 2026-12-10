#include<stdio.h>
int main(){
    int a,t;
    scanf("%d%d",&a,&t);
    float per= (float)a/t*100;
    printf("%0.3f\n",per);
    (per>=75)? printf("Eligible"):
    printf("Not Eligible");
}
