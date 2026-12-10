#include<stdio.h>
int main(){
    int marks;
    scanf("%d",&marks);
    (marks>80)? printf("o"):
    (marks<79 && marks>60)? printf("a"):
    (marks<59 && marks>40)? printf("b"):
    printf("c");
}