#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    static int a = 1;

    a++;
    printf("Static variable = %d\n", a);
}

int main()
{
    auto int num = 10;
    register int i;

    printf("Auto variable = %d\n", num);

    // Register variable
    for (i = 1; i <= 3; i++)
    {
        printf("Register variable = %d\n", i);
    }

    // Static variable
    display();
    display();

    // Extern variable
    extern int x;
    printf("Extern variable = %d\n", x);

    return 0;
}