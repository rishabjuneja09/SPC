#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;
    int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int x = 10;
    float y = (float)x;

    float marks = 85.75;
    int m = (int)marks;

    int num = 65;
    char ch = (char)num;

    printf("Integer to Float = %.2f\n", y);
    printf("Float to Integer = %d\n", m);
    printf("Integer to Character = %c\n", ch);

    return 0;
}