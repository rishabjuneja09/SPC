#include<stdio.h>
int main()
{
    int n,i,p,r,t,increase,years;
    scanf("%d %d %d",&p,&r,&t);
    years=0;
    while (p<t)
    {
        increase=(p*r)/100;
        p=p+increase;
        years++;
    }
    printf("%d %d",years,p);
    return 0;
}