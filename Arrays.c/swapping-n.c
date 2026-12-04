#include<stdio.h>
int main()
{
    int x[100],i,a,j,n,temp;
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    for (i=0;i<n;i++)
    {
        printf("%d ",x[i]);
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<n;i++)
    {
        for (j=0;j<n;j++)
        {
            if(x[i]<x[j])
            {
                temp=x[i];
                x[i]=x[j];
                x[j]=temp;
            }
    }
}
    for (i=0;i<n;i++)
    {
        printf("%d ",x[i]);
    }
    return 0;
}