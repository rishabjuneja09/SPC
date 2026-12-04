#include<stdio.h>
int main()
{
    int pin;
    float withdrawalamount,balance;
    pin==1234;
    scanf("%d %f %f",&pin,&withdrawalamount,&balance);
    if (pin!=1234)
    {
        printf("Invalid PIN");
    }
    else if ((int)withdrawalamount%500!=0)
    {
        printf("Invalid Amount");
    }
    else if (withdrawalamount>20000)
    {
        printf("Daily Limit Exceeded");
    }
    else if (withdrawalamount>balance)
    {
        printf("Insufficient Balance");
    }
    else
    {
        printf("Withdrawal Successful");
    }
    return 0;
}