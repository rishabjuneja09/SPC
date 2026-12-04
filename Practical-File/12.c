#include <stdio.h>

int main()
{
    int n, original, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    // Calculate Armstrong number
    for (; n > 0; n = n / 10)
    {
        rem = n % 10;
        sum = sum + rem * rem * rem;
    }

    if (sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}