#include<stdio.h>

struct student
{
    int rollno;
    float marks;
};

int main()
{
    struct student s1;

    //s1.rollno = 1002;
   //s1.marks = 45.56;

    scanf("%d %f", &s1.rollno, &s1.marks);
    printf("roll no is %d\n", s1.rollno);
    printf("marks is %f", s1.marks);    
}


