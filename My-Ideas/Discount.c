// An online shopping platform offers a 10% discount on purchases of ₹5,000 or more and a 5% discount on smaller purchases.

// Write a C program that accepts the total purchase amount and calculates the applicable discount using the conditional operator.

// After applying the discount, add 18% GST to the discounted amount and display the final payable amount.

// Sample Input

// 6000

// Sample Outputiscountpercentage

// Purchase Amount: 6000.00
// Discount Percentage: 10
// Discount Amount: 600.00
// Amount After Discount: 5400.00
// GST: 972.00
// Final Payable Amount: 6372.00


#include<stdio.h>
int main()
{
    float purchaseamount,discountpercentage,discountamount,amountafterdiscount,GST,Finalpayableamount;
    printf("Enter Purchase Amount : ");
    scanf("%f",&purchaseamount);
    discountpercentage=(purchaseamount>=5000)?10:5;
    discountamount=(purchaseamount/100)*discountpercentage;
    amountafterdiscount=purchaseamount-discountamount;
    GST=(amountafterdiscount/100)*18;
    Finalpayableamount=amountafterdiscount+GST;
    printf("Purchase Amount : %.2f\n",purchaseamount);
    printf("Discount Percentage : %.2f\n",discountpercentage);
    printf("Discount Amount : %.2f\n",discountamount);
    printf("Amount After Discount : %.2f\n",amountafterdiscount);
    printf("GST : %.2f\n",GST);
    printf("Final Payable Amount : %.2f",Finalpayableamount);

}