#include<stdio.h>
int main()
{
    int i,n,sensor,positive,sum,highest;
    scanf("%d",&n);
    sum=0;
    highest=-1;
    for (i=1;i<=n;i++)
    {
        scanf("%d",&sensor);
        if (sensor>0)
        {
            positive++;
            sum=sum+sensor;
            if (sensor>highest)
            {
                highest=sensor;
            }
        }
    }
    if (positive==0)
    {
        printf("NONE");
    }
    printf("%d %d %d",positive,sum,highest);
    return 0;
}