#include<stdio.h>
int main()
{
    int a[100],n,i,s;
    float ave;
    s=0;
    printf("Enter Number's for Input : ");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    ave=s/n;
    printf("The sum of all the number is %d and it's average is %.2f",s,ave);
    return 0;
}