#include <stdio.h>

struct Address {
    char city[30];
    char state[30];
    int pin;
};

struct student {
    int rollno;
    char name[30];

    struct Address address;
};

int main()
{
    struct student s1;

    printf("Enter Roll number: ");
    scanf("%d", &s1.rollno);

    printf("Enter Name: ");
    scanf("%29s", s1.name);

    printf("Enter City: ");
    scanf("%29s", s1.address.city);

    printf("Enter State: ");
    scanf("%29s", s1.address.state);

    printf("Enter PIN: ");
    scanf("%d", &s1.address.pin);

    printf("\n--- Student Information ---\n");

    printf("Roll no: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("City: %s\n", s1.address.city);
    printf("State: %s\n", s1.address.state);
    printf("PIN: %d\n", s1.address.pin);

    return 0;
}