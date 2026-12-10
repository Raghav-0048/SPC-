#include<stdio.h>

struct STUDENT 
{
    int rollno;
    float marks;
};

void display(int roll, float marks){

    printf("enter the rollno : %d\n", roll);
    printf("enter the marks : %d\n", marks);
}

int main(){
     
     struct STUDENT s1 = {101,90.5};

     display(s1.rollno, s1.marks);

     return 0;
}