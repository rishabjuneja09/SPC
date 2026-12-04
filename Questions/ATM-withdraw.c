#include<stdio.h>
int main()
{
    int accountno,withdrawalamount;
    char nameofperson[100];
    printf("Enter your Name : ");
    scanf("%[^\n]",&nameofperson);
    printf("Enter Account Number : ");
    scanf("%d",&accountno);
    printf("Enter Withdrawal Amount : ");
    scanf("%d",&withdrawalamount);

    printf("The name of the withdrawal is %s\n",nameofperson);
    printf("The Account Number is correct, %d\n",accountno);
    printf("The withdrawal amount is %d\n",withdrawalamount);
    printf("the date if withdrawal is 01/09/2026");
    return 0;


}