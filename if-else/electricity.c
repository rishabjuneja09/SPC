#include<stdio.h>
int main()
{
    int units;
    float cost;
    scanf("%d",&units);
    if (units>=0 && units<=100)
    {
        cost=units*5;
        printf("Electricity Bill = Rs. %.2f",cost);
    }
        else if (units>=101 && units<=200)
        {
            cost=(units)*7;
            printf("Electricity Bill = Rs. %.2f",cost);
        }    
            else if (units>=201 && units<=300)
            {
                cost=(units)*10;
                printf("Electricity Bill = Rs. %.2f",cost);
            }
                else
                {
                    cost=(units)*12;
                    printf("Electricity Bill = Rs. %.2f",cost);
                }
                return 0;

}