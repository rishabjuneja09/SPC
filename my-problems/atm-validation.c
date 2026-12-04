#include<stdio.h>
int main()
{
    int pin,balance,withdrawalamount;
    printf("Enter Pin : ");
    scanf("%d",&pin);
    if (pin==1083)
    {
        printf("pin is correct\n");
        printf("Enter Balance : ");
        scanf("%d",&balance);
        {
            if (balance>=0)
            {
                printf("Sufficient\n");
            }
            else{
                printf("Insufficient Balance");
            }
        }
        {
            printf("Enter Withdrawal Amount Multiple of 100 : ");
            scanf("%d",&withdrawalamount);
            if (withdrawalamount>0)
            {
                printf("Withdrawal Successful");
            }
            else 
            {
                printf("Withdrawal Unsuccessful");
            }
        }
    
    }
    else
    {
        printf("Transition Rejected\n Incorrect Pin");
    }
    return 0;
}