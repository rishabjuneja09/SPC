#include<stdio.h>
int main()
{
    int i,j,r1,c1,r2,c2;
    scanf("%d %d",&r1,&c1);
    int m1[r1][c1];
    for (i=0;i<r1;i++)
    {
        for (j=0;j<c1;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }
    scanf("%d %d",&r2,&c2);
    int m2[r2][c2];
    for (i=0;i<r1;i++)
    {
        for (j=0;j<c2;j++)
        {
            scanf("%d",&m2[i][j]);
        }
    }
    if (r1!=r2 && c1!=c2)
    {
        printf("Matrix is not Identical");
    }
    for (i=0;i<r1;i++)
    {
        for (j=0;j<c1;j++)
        {
            if (m1[i][j]!=m2[i][j])
            {
                printf("Matrix is not Identical");
                return 0;
            }
        }
    }
    printf("Matrix is Identical");
    return 0;
}