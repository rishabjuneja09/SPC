#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    // Relational Operators
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical Operators
    printf("Logical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);

    // Assignment Operator
    a += 5;
    printf("Assignment (a += 5) = %d\n", a);

    // Increment and Decrement
    a++;
    printf("Increment = %d\n", a);
    a--;
    printf("Decrement = %d\n", a);

    // Bitwise Operators
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}