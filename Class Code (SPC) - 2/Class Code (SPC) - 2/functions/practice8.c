#include<stdio.h>
void max(int a, int b, int c){
  if(a>b && b>c)
  printf("a is largest");
  else if(b>c && c>a)
  printf("b is largest");
  else printf("c is largrst");
}
int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    max(a,b,c);
}