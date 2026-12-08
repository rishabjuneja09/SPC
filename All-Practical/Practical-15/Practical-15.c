#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet or number: ");
    scanf("%c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i':
        case 'o': case 'u':
        case 'A': case 'E': case 'I':
        case 'O': case 'U':
            printf("Vowel");
            break;

        default:
            if (ch >= '0' && ch <= '9')
                printf("You entered a number");
            else if ((ch >= 'A' && ch <= 'Z') ||
                     (ch >= 'a' && ch <= 'z'))
                printf("Consonant");
            else
                printf("Invalid Input");
    }

    return 0;
}