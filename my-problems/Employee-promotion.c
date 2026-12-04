#include<stdio.h>
int main()
{
    int experience,attendence,rating;
    printf("Enter Rating of Employee : ");
    scanf("%d",&rating);
    if (rating>=4)
    {
        printf("Satisfied\n");
        {
            printf("Enter Experience of the Employee : ");
            scanf("%d",&experience);
            if (experience>=5)
            {
                printf("Satisfied\n");
            }
            else 
            {
                printf("Unsatisfied");
            }
        }
        {
            printf("Enter Attendence of the Employee : ");
            scanf("%d",&attendence);
            if (attendence>=90)
            {
                printf("Satisfied\nPromotion Eligible");
            }
            else 
            {
                printf("Unsatisfied");
            }
        }
    }
    else 
    {
        printf("Promotion Not Eligible");
    }
    return 0;
}