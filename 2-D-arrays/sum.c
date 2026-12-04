#include<stdio.h>
int main()
{
    int two[100][100],r,c,second[100][100],third[100][100],sum;
    sum=0;
    scanf("%d %d",&r,&c);
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            scanf("%d",&two[i][j]);
        }
    }
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            printf("[%d,%d] ",i,j);
            printf("%d ",two[i][j]);
        }
        printf("\n");
    }
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            scanf("%d",&second[i][j]);
        }
    }
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            printf("[%d,%d] ",i,j);
            printf("%d ",second[i][j]);
        }
        printf("\n");
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            sum=two[i][j]+second[i][j];
            printf("[%d,%d] ",i,j);
            printf("%d ",sum);
        }
        printf("\n");
    }
    return 0;
}