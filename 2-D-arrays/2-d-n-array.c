#include<stdio.h>
int main()
{
    int two[100][100],r,c;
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
        return 0;
}