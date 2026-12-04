// A company wants to calculate the monthly salary of its employees. Write a C program that accepts an employee’s basic salary.

// The company provides House Rent Allowance (HRA) equal to 20% of the basic salary and Dearness Allowance (DA) equal to 15%.

// A Provident Fund (PF) deduction of 12% of the basic salary and a fixed professional tax of ₹200 are applied.

// Calculate the gross salary, total deductions, and net salary.

// Sample Input

// 30000

// Sample Output

// Basic Salary: 30000.00
// HRA: 6000.00
// DA: 4500.00
// Gross Salary: 40500.00
// PF Deduction: 3600.00
// Professional Tax: 200.00
// Total Deductions: 3800.00
// Net Salary: 36700.00


#include<stdio.h>
int main()
{
    float basicsalary,HRA,DA,grosssalary,PFdeduction,professionaltax,totaldeduction,netsalary;
    printf("Enter Basic Salary of the Employee : ");
    scanf("%f",&basicsalary);
    HRA=(basicsalary/100)*20;
    DA=(basicsalary/100)*15;
    grosssalary=basicsalary+HRA+DA;
    PFdeduction=(basicsalary/100)*12;
    professionaltax=200;
    totaldeduction=PFdeduction+professionaltax;
    netsalary=grosssalary-totaldeduction;
    printf("Basic Salary : %.2f\n",basicsalary);
    printf("HRA : %.2f\n",HRA);
    printf("DA : %.2f\n",DA);
    printf("Gross Salary : %.2f\n",grosssalary);
    printf("PF Deduction : %.2f\n",PFdeduction);
    printf("Profesional Tax : %.2f\n",professionaltax);
    printf("Total Deduction : %.2f\n",totaldeduction);
    printf("Net Salary : %.2f",netsalary);
}