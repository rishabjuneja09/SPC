#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    float b,c,d;
    printf("~~~~~~CALCULATOR~~~~~~\n");
    printf("ENTER 1 FOR ADDITION\n");
    printf("ENTER 2 FOR SUBSTRATION\n");
    printf("ENTER 3 FOR MULTIPLICATION\n");
    printf("ENTER 4 FOR DIVISION\n");
    printf("Enter one number : ");
    scanf("%d",&a);
    switch(a)
    {
        case(1):
        printf("~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("ADDITION OF TWO NUMBERS\n");
        printf("~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Enter first number : ");
        scanf("%f",&c);
        printf("Enter second number : ");
        scanf("%f",&d);
        b=c+d;
        printf("%.2f",b);
        break;

        case (2):
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("SUBSTRACTION OF TWO NUMBERS\n");
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Enter first number : ");
        scanf("%f",&c);
        printf("Enter second number : ");
        scanf("%f",&d);
        b=c-d;
        printf("%.2f",b);
        break;

        case (3):
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("MULTIPLICATION OF TWO NUMBERS\n");
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Enter first number : ");
        scanf("%f",&c);
        printf("Enter second number : ");
        scanf("%f",&d);
        b=c*d;
        printf("%.2f",b);
        break;

        case (4):
        printf("~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("DIVISION OF TWO NUMBERS\n");
        printf("~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Enter first number : ");
        scanf("%f",&c);
        printf("Enter second number : ");
        scanf("%f",&d);
        b=c/d;
        printf("%.2f",b);
        break;

    }
    return 0;
}    