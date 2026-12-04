#include<stdio.h>
int main()
{
    int transactioncode,amount,accountbalance,fee;
    scanf("%d %d %d",&transactioncode,&amount,&accountbalance);
    switch (transactioncode)
    {
        case 1:
        if (accountbalance>=amount+20)
        {
            int remainingbalance=accountbalance-amount-20;
            printf("%d",remainingbalance);
        }
        else
        {
            printf("-1");
        }
        break;

        case 2:
        printf("%d",accountbalance);
        break;

        case 3:

        if (amount>10)
        {
        accountbalance=accountbalance+amount-10;
        printf("%d",accountbalance);
        }
        else 
        printf("-1");
        break;

        case 4:
        fee=(amount*1)/100;
        if (accountbalance>=amount+fee)
        {
            accountbalance=accountbalance-amount-fee;
            printf("%d",accountbalance);
        }
        else
        {
            printf("-1");
        }
        break;

        default:
        printf("-2");
    }
    return 0;
}