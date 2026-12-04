#include<stdio.h>
int main()
{
    int n,i,highest;
    long long on,off,sum;
    sum=0;
    highest=-1;
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        scanf("%lld %lld",&off,&on);
        sum=sum-off+on;
        if (sum>highest)
        {
            highest=sum;
        }
    }
    printf("%d %lld",highest,sum);
    return 0;
}