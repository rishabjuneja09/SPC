#include<stdio.h>
int main()
{
    char studentname[100],course[100];
    int rollnumber,age;
    printf("Enter Your Full Name : ");
    scanf(" %[^\n]",studentname);
    printf("Enter Your Roll Number : ");
    scanf("%d",&rollnumber);
    printf("Enter Your Course Name : ");
    scanf(" %[^\n]",course);
    printf("Enter Your Age : ");
    scanf("%d",&age);

    printf("The Name of the Student is %s\n",studentname);
    printf("The Roll Number of the Student is %d\n",rollnumber);
    printf("The Age of the Student is %d\n",age);
    printf("The Course of the Student is %s\n",course);
    printf("ALL THE INFORMATION GIVEN IS CORRECT");
    return 0;
}