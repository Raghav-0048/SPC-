#include <stdio.h>

int x = 100;   // Global variable for extern

void show()
{
    static int s = 0;
    s++;
    printf("Static = %d\n", s);
}

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int x;

    printf("Auto = %d\n", a);
    printf("Register = %d\n", r);
    printf("Extern = %d\n", x);

    show();
    show();

    return 0;
}