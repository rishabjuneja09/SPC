// A university provides scholarships based on students’ academic performance and family income.

// Write a C program that accepts a student’s percentage, annual family income, and attendance percentage.

// The scholarship rules are:

// Academic percentage	Annual family income	Attendance	Scholarship
// ≥ 85%	              ≤ ₹3,00,000	          ≥ 75%	        50%
// ≥ 75%	              ≤ ₹5,00,000	          ≥ 75%	        25%
// Otherwise	                —                	—          	0%

// Students satisfying both scholarship categories receive the higher scholarship.

// Use relational, logical, and nested conditional operators to determine the scholarship percentage.

// Assume the annual tuition fee is ₹1,20,000. Calculate the scholarship amount and remaining tuition fee.

// Sample Input 1

// 88
// 250000
// 82

// Sample Output 1

// Scholarship Percentage: 50%
// Tuition Fee: 120000.00
// Scholarship Amount: 60000.00
// Remaining Tuition Fee: 60000.00

// Sample Input 2

// 78
// 400000
// 80

// Sample Output 2

// Scholarship Percentage: 25%
// Tuition Fee: 120000.00
// Scholarship Amount: 30000.00
// Remaining Tuition Fee: 90000.00

// Sample Input 3

// 90
// 600000
// 85

// Sample Output 3

// Scholarship Percentage: 0%
// Tuition Fee: 120000.00
// Scholarship Amount: 0.00
// Remaining Tuition Fee: 120000.00


#include<stdio.h>
int main()
{
    float totaltuitionfees,academicpercentage,annualincome,attendence,scholarshippercentage,scholarshipamount,remainingtuitionfee;
    printf("Enter Academic Percentage of the Student");
    scanf("%f",&academicpercentage);
    printf("Enter Annual Income of the Family");
    scanf("%f",&annualincome);
    printf("Enter Attendence of the Student");
    scanf("%f",&attendence);
    totaltuitionfees=120000;
    if (academicpercentage>=85 && academicpercentage<=100 && annualincome<=300000 && attendence>=75 && attendence<=100)
    {
        scholarshippercentage=50;
        printf("Scholarship : %.0f Percent\n",scholarshippercentage);
            printf("Total Tuition Fees : %.2f\n",totaltuitionfees);
    scholarshipamount=(totaltuitionfees/100)*scholarshippercentage;
    printf("Scholarship Amount %.2f\n",scholarshipamount);
    remainingtuitionfee=totaltuitionfees-scholarshipamount;
    printf("Remaining Tuition Fee : %.2f\n",remainingtuitionfee);
    }
    else if (academicpercentage>=75 && academicpercentage<=100 && annualincome<=500000 && attendence>=75)
    {
        scholarshippercentage=25;
        printf("Scholarship : %.0f Percent\n",scholarshippercentage);
            printf("Total Tuition Fees : %.2f\n",totaltuitionfees);
    scholarshipamount=(totaltuitionfees/100)*scholarshippercentage;
    printf("Scholarship Amount %.2f\n",scholarshipamount);
    remainingtuitionfee=totaltuitionfees-scholarshipamount;
    printf("Remaining Tuition Fee : %.2f\n",remainingtuitionfee);
    }
    else if (academicpercentage<75 && academicpercentage>0 && annualincome>500000 || annualincome<=500000 && attendence<75 || attendence>=75)
    {
        scholarshippercentage=0;
        printf("Scholarship : %.0f Percent\n",scholarshippercentage);
            printf("Total Tuition Fees : %.2f\n",totaltuitionfees);
    scholarshipamount=(totaltuitionfees/100)*scholarshippercentage;
    printf("Scholarship Amount %.2f\n",scholarshipamount);
    remainingtuitionfee=totaltuitionfees-scholarshipamount;
    printf("Remaining Tuition Fee : %.2f\n",remainingtuitionfee);
    }
}