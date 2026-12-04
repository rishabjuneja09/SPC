#include<stdio.h>
int main()
{
    int two[100][100],r,c,second[100][100],third[100][100],sum,highest;
    sum=0;
    highest=-1;
    scanf("%d %d",&r,&c);
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            scanf("%d",&two[i][j]);
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (int i=0;i<r;i++)
    {
        highest=two[i][0];
        for (int j=0;j<c;j++)
        {
            if (two[i][j]>highest)
            {
                highest=two[i][j];
            }
        }
        printf("Highest in the row %d is %d\n",i+1,highest);
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (int i=0;i<r;i++)
    {
        for ( int j=0;j<c;j++)
        {
            printf("[%d,%d] ",i,j);
            printf("%d ",two[i][j]);
        }
        printf("\n");
    }
    return 0;
}