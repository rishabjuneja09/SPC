#include <stdio.h>

int main()
{
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    // Student Marks Using 1D Array
    printf("Enter marks of 5 students:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for (i = 0; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    // Matrix Addition Using 2D Array
    int a[2][2], b[2][2], sum[2][2];

    printf("\nEnter first matrix (2x2):\n");

    for (i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second matrix (2x2):\n");

    for (i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }

    // Adding two matrices
    printf("\nMatrix Addition:\n");

    for (i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}