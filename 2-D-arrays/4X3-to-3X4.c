#include<stdio.h>
int main()
{
    int transpose[100][100],matrix[100][100],i,j,r,c;
    printf("Enter rows : ");
    scanf("%d",&r);
    printf("Enter columns : ");
    scanf("%d",&c);
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&transpose[i][j]);
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            matrix[j][i]=transpose[i][j];
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<c;i++)
    {
        for (j=0;j<r;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}