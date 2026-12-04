#include<stdio.h>
int main()
{
    int i,j,r,c,zero=0,total;
    scanf("%d %d",&r,&c);
    total=r*c;
    int two[r][c];
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&two[i][j]);
            if (two[i][j]==0)
            {
                zero++;
            }
        }
    }
    if (zero>total/2)
    {
        printf("Sparse Matrix\n");
    }
    else{
        printf("Not Sparse Matrix\n");
    }
    printf("Zero Elements = %d\n",zero);
    printf("Total Elements = %d\n",total);
    return 0;
}