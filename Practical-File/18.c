#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, c, sum = 0;

    // (a) First 10 Fibonacci Numbers
    printf("First 10 Fibonacci Numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of Even Numbers Till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // (c) Using Break
    printf("\nBreak Example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    // Using Continue
    printf("\nContinue Example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    // Using Goto
    printf("\nGoto Example:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}