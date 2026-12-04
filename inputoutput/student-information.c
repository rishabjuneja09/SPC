#include<stdio.h>
int main()
{
    int age;
    float percentage;
    char name[100];
    printf("Enter Name\n");
    scanf("%[^\n]",&name);
    printf("Enter Age\n");
    scanf("%d",&age);
    printf("Enter Percentage in 12th\n");
    scanf("%f",&percentage);

    printf("The Name of student is %s\n and his Age is %d\n and his percentage is %.2f",name,age,percentage);
    return 0;

}