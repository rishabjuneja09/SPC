// Write a C program that accepts a positive three-digit integer and performs the following operations:

// * Extracts its individual digits.
// * Calculates the sum of the digits.
// * Calculates the product of the digits.
// * Reverses the number.
// * Determines whether the original number is a palindrome.

// Use arithmetic and relational operators to perform these operations without loops or conditional statements.

// Sample Input 1

// 121

// Sample Output 1

// First Digit: 1
// Second Digit: 2
// Third Digit: 1
// Sum of Digits: 4
// Product of Digits: 2
// Reversed Number: 121
// Palindrome: Yes

// Sample Input 2

// 345

// Sample Output 2

// First Digit: 3
// Second Digit: 4
// Third Digit: 5
// Sum of Digits: 12
// Product of Digits: 60
// Reversed Number: 543
// Palindrome: No


#include<stdio.h>
int main()
{
    int a,b,c,n,sum,product,reverse,palindrome;
    printf("Enter Three Digit Number : ");
    scanf("%d",&n);
    a=n/100;
    b=(n%100)/10;
    c=n%10;
    sum=a+b+c;
    product=a*b*c;
    reverse=(c*100)+(b*10)+a;
    printf("First Digit : %d\n",a);
    printf("Second Digit : %d\n",b);
    printf("Third Digit : %d\n",c);
    printf("Sum Of Digits : %d\n",sum);
    printf("Product Of Digits : %d\n",product);
    printf("Reverse of Digits : %d\n",reverse);
    (n==reverse)?printf("Palindrome : Yes"):printf("Palindrome : No");
}