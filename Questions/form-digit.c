#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter 4 Numbers");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int e=a*1000 + b*100 + c*10 + d;
    printf("%d",e);
    return 0;
}