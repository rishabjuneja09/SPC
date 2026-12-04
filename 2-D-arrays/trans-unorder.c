#include<stdio.h>
int main()
{
    int twoD[10][10],r,c,i,j,temp;
    scanf("%d %d",&r,&c);
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&twoD[i][j]);
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~\n");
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
        for (j=i+1;j<c;j++)
        {
            temp=twoD[i][j];
            twoD[i][j]=twoD[j][i];
            twoD[j][i]=temp;
        }
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~\n");
    for(i=0;i<r;i++)
    {
        for (j=0;j<c;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    return 0;
}