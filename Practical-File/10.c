#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    // Calculate grade using if-else ladder
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Your Grade = %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Excellent!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good!");
            break;

        case 'D':
            printf("Pass!");
            break;

        case 'F':
            printf("Fail!");
            break;
    }

    return 0;
}