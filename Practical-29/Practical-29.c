#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int marks[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    printf("Enter details of 5 employees:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter 3 performance scores:\n");

        for(j = 0; j < 3; j++)
        {
            scanf("%d", &e[i].marks[j]);
        }
    }

    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);

        printf("Performance Scores: ");

        for(j = 0; j < 3; j++)
        {
            printf("%d ", e[i].marks[j]);
        }

        printf("\n");
    }

    return 0;
}