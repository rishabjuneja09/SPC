#include<stdio.h>
int main()
{
    int i,j,r,c,max;
    scanf("%d %d",&r,&c);
    int two[r][c];
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&two[i][j]);
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (j=0;j<c;j++){
        max=two[0][j];
        for (i=0;i<r;i++)
        {
            if (two[i][j]>max)
            {
                max=two[i][j];
            }
        }
        printf("Highest in the Column %d is %d\n",j+1,max);
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            printf("[%d,%d] ",i,j);
            printf("%d ",two[i][j]);
        }
        printf("\n");
    }
    return 0;
}