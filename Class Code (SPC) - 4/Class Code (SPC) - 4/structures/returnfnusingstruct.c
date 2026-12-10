#include<stdio.h>

struct Student
{
    int rollno;
   
    int marks;
};

struct Student getStudent(){

       struct Student s1;

       s.rollno = 101;
       s.marks = 92;

       return s1;
}

int main(){

     struct Student s;

    printf("Roll no : %d\n", s.rollno);
  
    printf("Marks : %.2f\n", s.marks);
  
  return 0;
   
}
