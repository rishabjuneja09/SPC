// #include<stdio.h>
// struct student{
//     char studentname[100];
//     int studentrollno;
// };

// int main()
// {
//     struct student s1;
//     printf("enter student name");
//     scanf("%[^\n]",&s1.studentname);
//     printf("enter your roll number");
//     scanf("%d",&s1.studentrollno);
//     printf("the student name is %s and\n his roll number is %d",s1.studentname,s1.studentrollno);
//     return 0;
// }


#include<stdio.h>
struct employee{
    char employeename[100];
    int  employeeid;
    float employeesalary;
};
int main()
{
    struct employee e1;
    printf("Enter employee name");
    scanf("%[^\n]",&e1.employeename);
    printf("Enter employee ID");
    scanf("%d",&e1.employeeid);
    printf("Enter salary of The employee");
    scanf("%f",&e1.employeesalary);
    printf("The name of the employee is %s and employee ID is %d and employee salary is %.2f",e1.employeename,e1.employeeid,e1.employeesalary);
    return 0;

}