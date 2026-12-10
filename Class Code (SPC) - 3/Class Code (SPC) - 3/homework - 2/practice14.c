#include<stdio.h>
int main(){
    int  total_marks,obtained_marks;
    scanf("%d%d",&total_marks,&obtained_marks);
    float per =(float) obtained_marks/total_marks*100;
    printf("%f",per);
}