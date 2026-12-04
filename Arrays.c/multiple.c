#include<stdio.h>
int main()
{
    int m,n,i,a[100];
    m=1;
    printf("Enter number for multiply : ");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        m=m*a[i];
    }
    printf("%d",m);
}