#include<stdio.h>
int main()
{
    int marks,attendance;
    scanf("%d %d",&marks,&attendance);
    if (marks>=90 && attendance>=75)
    {
        printf("Pass\nGrade A\nEligible For Scholarship");
    }
    else if (marks<=90 && marks>=75)
    {
        printf("Pass\nGrade B\nNot Eligible For Scholarship");
    }
    else if (marks<=75 && marks>=60)
    {
        printf("Pass\nGrade C\nNot Eligible For Scholarship");
    }
    else if (marks<=60 && marks>=40)
    {
        printf("Pass\nGrade D\nNot Eligible For Scholarship");
    }
    else 
    {
        printf("Fail\nNot Eligible For Scholarship");
    }
}