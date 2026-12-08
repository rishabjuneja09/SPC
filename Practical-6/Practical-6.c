#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
    short int s = 20;
    long int l = 1000;

    // Printing sizes of data types
    printf("Size of int = %lu bytes\n", sizeof(a));
    printf("Size of float = %lu bytes\n", sizeof(x));
    printf("Size of char = %lu byte\n", sizeof(ch));
    printf("Size of short int = %lu bytes\n", sizeof(s));
    printf("Size of long int = %lu bytes\n", sizeof(l));

    // Arithmetic operations
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}