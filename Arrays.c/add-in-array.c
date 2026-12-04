#include<stdio.h>
int main()
{
    int a[100],n,i,newelement,position,j;
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
        scanf("%d %d",&newelement,&position);
        for (j=n;j>=position;j--)
        {
            a[j]=a[j-1];
        }
        a[j+1]=newelement;
        for (i=0;i<=n;i++)
        {
            printf("%d ",a[i]);
        }
        return 0;
}