#include<stdio.h>
int main()
{
    int mynumber[10];
    int a;
    a=0;
    for(int i=0;i<10;i++)
    {
        printf("Enter %d value\n",i+1);
        scanf("%d",&mynumber[i]);
    }
    for(int i=0;i<10;i++)
    {
        printf("The value is %d\n",mynumber[i]);
    }
    for(int i=0;i<10;i++)
    {
        a=a+mynumber[i];
    }
    printf("The sum of the values is %d\n",a);
    return 0;
}