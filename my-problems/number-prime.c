#include<stdio.h>
int main()
{
    int i,n,j,num,isprime;
    scanf("%d",&n);
    num=2;
    for (i=1;i<=n;)
    {
        isprime=1;
        for (j=2;j<num;j++)
        {
            if (num%j==0)
            {
                isprime=0;
                break;
            }
        }
    
    if (isprime==1)
    {
        printf("%d ",num);
        i++;
    }
    num++;
}
    return 0;
}