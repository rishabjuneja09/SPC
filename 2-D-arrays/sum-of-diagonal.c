#include<stdio.h>
int main()
{
    int n,i,j,ps=0,ss=0,ts=0;
    scanf("%d",&n);
    int two[n][n];
    for (i=0;i<n;i++)
    {
        for (j=0;j<n;j++)
        {
            scanf("%d",&two[i][j]);
        }
    }
    for (i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if (i==j)
            {
                ps=ps+two[i][j];
            }
            if (i+j==n-1)
            {
                ss=ss+two[i][j];
            }
        }
    }
    ts=ps+ss;
    if (n%2!=0)
    {
        ts=ts-two[n/2][n/2];
    }
    printf("Primary Diagonal Sum = %d\n",ps);
    printf("Secondary Diagonal Sum = %d\n",ss);
    printf("Total Diagonal Sum = %d",ts);
    return 0;
}