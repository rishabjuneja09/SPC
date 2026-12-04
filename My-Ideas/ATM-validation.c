// A bank wants to validate ATM withdrawal requests.

// Write a C program that accepts the current account balance and requested withdrawal amount.

// A withdrawal is valid only when:

// * The requested amount is positive.
// * The withdrawal amount is a multiple of ₹100.
// * The withdrawal amount does not exceed ₹10,000.
// * A minimum balance of ₹1,000 remains in the account.

// Use relational and logical operators to determine whether the transaction is valid.

// Display the validation result and the remaining balance if the withdrawal is allowed.

// Sample Input 1

// 15000
// 5000

// Sample Output 1

// Transaction Status: Valid
// Withdrawal Amount: 5000
// Remaining Balance: 10000

// Sample Input 2

// 6000
// 5500

// Sample Output 2

// Transaction Status: Invalid
// Remaining Balance: 6000


#include<stdio.h>
int main()
{
    int balance,withdrawalamount,valid,invalid,remainingbalance;
    printf("Enter Balance of the Account and Withdrawal Amount : ");
    scanf("%d %d",&balance,&withdrawalamount);
    remainingbalance=balance-withdrawalamount;
    (withdrawalamount>0 && withdrawalamount%100==0 && withdrawalamount<=10000 && remainingbalance>=1000)?printf("Transaction Status : Valid\nWithdrawal Amount : %d\nRemaining Balance : %d",withdrawalamount,remainingbalance):printf("Transaction Status : Invalid\nRemaining Balance : %d",remainingbalance);
}