#include<stdio.h>
int main()
{
    int age,income,riskscore,discounted;
    int premium,discount=0;
    scanf("%d %d %d",&age,&income,&riskscore);

    if (age<25)
    premium=12000;
    else if (age<=34)
    premium=15000;
    else if (age<=44)
    premium=18000;
    else if (age<=54)
    premium=22000;
    else if (age<=64)
    premium=27000;
    else 
    premium=35000;

    if (riskscore<=20)
    discount=10;
    else if (riskscore<=50)
    discount=5;
    else if (riskscore<=80)
    discount=0;
    else
    discount=-15;
    discounted=(premium*discount)/100;
    premium=premium-discounted;
    if (income>=1200000)
    {
        premium=premium-2000;
    }
    printf("%d",premium);
    return 0;
}