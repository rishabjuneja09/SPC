#include<stdio.h>
#include<conio.h>
int main()
{
    int acc;
    int withdrawalamount;
    int accountbalance;
    printf("Enter Account Balance");
    scanf("%d",&accountbalance);
    printf("Enter Amount Withdrawal");
    scanf("%d",&withdrawalamount);
    acc=withdrawalamount%100;
    if (acc==0 && withdrawalamount>0  && (accountbalance-withdrawalamount)==500 && withdrawalamount<20000)
    {
        printf("Paise nikal dega");
    }       
    else{
        printf("paise nhi dega");
    }
    return 0;
}