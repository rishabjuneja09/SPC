#include<stdio.h>
int main()
{
    char mysentence[100];
    printf("Enter a complete sentence about yourself");
    fgets(mysentence,sizeof(mysentence),stdin);
    printf("%s",mysentence);
    return 0;
}