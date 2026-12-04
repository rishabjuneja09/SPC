#include <stdio.h>

int main()
{
    int n, count = 0, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        rem = n % 10;
        count++;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("Total digits = %d\n", count);
    printf("Reverse = %d\n", rev);

    return 0;
}