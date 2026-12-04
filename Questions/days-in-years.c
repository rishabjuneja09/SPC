#include<stdio.h>
int main()
{
    int days,years,weeks,daysremaining;
    printf("Enter Days");
    scanf("%d",&days);
    years=days/365;
    weeks=(days-years*365)/7;
    daysremaining=(days-years*365-weeks*7);
    printf("The Years are %d , weeks are %d , days remaining is %d",years,weeks,daysremaining);
    return 0;
}

