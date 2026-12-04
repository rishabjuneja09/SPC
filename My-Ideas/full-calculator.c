#include<stdio.h>
int main()
{
    double a,b,result;
    char c,REPEAT;
    printf("~~~~~~~~~~A FULL WORKING CALCULATOR~~~~~~~~~~\n");
    do{
        printf("ENTER AN EXPRESSION eg. (5 + 3) : \n");
    if (scanf("%lf", &a) != 1 || scanf(" %c", &c) != 1 || scanf("%lf", &b) != 1){
        printf("Invalid input format.\n");
        while(getchar()!= '\n');
        continue;
    }
    switch(c)
    {
        case '+':
        result = a + b;
        printf("RESULT : %.2lf",result);
        break;
        case '-':
        result = a - b;
        printf("RESULT : %.2lf",result);
        break;
        case '*':
        result = a * b;
        printf("RESULT : %.2lf",result);
        break;
        case '/':
        if (b!=0)
        {
            result = a / b;
            printf("RESULT : %.2lf",result);
        }
        else 
        {
            printf("ERROR , DIVISION BY ZERO IS NOT ALLOWED\n");
        }
        break;
    default:
    printf("ENTER VALID OPERATOR");
    }
    printf("\nDO YOU WANT TO REPEAT !! (Y/N) : ");
    scanf(" %c", &REPEAT);
}while(REPEAT == 'Y' || REPEAT == 'y');
printf("CALCULATOR CLOSED , GOODBYE !!\n");
return 0;
}