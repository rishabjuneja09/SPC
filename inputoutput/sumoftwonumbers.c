#include<stdio.h>
int main()
{
    int firstnumber,secondnumber;
    char grade;
    printf("Enter one number");
    scanf("%d",&firstnumber);
    printf("Enter second number");
    scanf("%d",&secondnumber);
    int sum = secondnumber + firstnumber;
    printf("Enter Grade");
    scanf("%c",&grade);
    printf("the sum of both numbers =%d and grade is %c\n",sum,grade);
    return 0;
}