#include<stdio.h>
int main()
{
    char employeename[100];
    float basicsalary,HRA,DA;
    printf("Enter Employee Name : ");
    scanf("%[^\n]",employeename);
    printf("Enter Basic salary of the employee : ");
    scanf("%f",&basicsalary);
    printf("Enter House Rental Allounce : ");
    scanf("%f",&HRA);
    printf("Enter DA : ");
    scanf("%f",&DA);
    printf("The Employee name is %s \n, the basic salary of the employee is %.2f\n , the House Rental Allounce of the employee is %.2f\n and the DA is %.2f",employeename,basicsalary,HRA,DA);
    return 0;
}