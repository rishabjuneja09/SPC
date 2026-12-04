#include<stdio.h>
int main()
{
    char mysentence[100];
    printf("Enter Your Name : ");
    // scanf("%9s",&mysentence);
    fgets(mysentence,sizeof(mysentence),stdin);
    printf("My name is %9s",mysentence);
    return 0;
}
    