// A university wants to automate the calculation of students’ academic performance. Write a C program that accepts marks obtained in five subjects, each out of 100.

// The program must calculate the total marks, percentage, and average marks. It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

// Sample Input

// 78 85 69 92 76

// Sample Output

// Total Marks: 400
// Percentage: 80.00
// Average Marks: 80.00
// Result: Pass


#include<stdio.h>
int main()
{
    float a,b,c,d,e,totalmarks;
    float percentage,averagemarks;
    printf("Enter Marks of Five Subjects : ");
    scanf("%f %f %f %f %f",&a,&b,&c,&d,&e);
    totalmarks=a+b+c+d+e;
    printf("Total Marks : %.0f\n",totalmarks);
    percentage=(totalmarks/500)*100;
    printf("Percentage : %.2f\n",percentage);
    averagemarks=totalmarks/5;
    printf("Average Marks : %.2f\n",averagemarks);
    (a>=40 && b>=40 && c>=40 && d>=40 && e>=40)?printf("PASS"):printf("FAIL");
}