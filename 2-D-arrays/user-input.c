#include<stdio.h>
int main()
{
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&twoD[i][j]);
        }
    }
    for(i=0;i<r;i++)
    {
        for (j=0;j<c;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    printf("\n~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            twoD[i][j]=trans[j][i];
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~\n");
    for(i=0;i<r;i++)
    {
        for (j=0;j<c;j++){
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}