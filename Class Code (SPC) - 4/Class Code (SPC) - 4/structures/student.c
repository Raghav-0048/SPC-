#include<stdio.h>

struct Student
{
    float rollno;
    char name[50];
    float phy;
    float chem;
    float maths;
};

int main()
{
    struct Student marks;

    scanf("%f\n", &marks.rollno);
    scanf("%s\n", &marks.name);
    scanf("%f\n", &marks.phy);
    scanf("%f\n", &marks.chem);
    scanf("%f", &marks.maths);

    float total_marks;
    total_marks = marks.phy + marks.chem + marks.maths;

    float percentage;
    percentage = (total_marks)/3;

    printf("%.2f\n", total_marks);
    printf("%.2f\n", percentage);


     
    if(percentage >= 75.00)
        printf("status : eligible");

        else 
        printf("status : not eligible");
    

    return 0;
}


