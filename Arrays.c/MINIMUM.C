#include<stdio.h>
int main()
{
    int min,i,n,a[100];
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if (a[i]<min)
        {
            min=a[i];
        }
    }
    printf("%d",min);
}