#include<stdio.h>
int main()
{
    int digit,odd,even,n,rev,temp;
    scanf("%d",&n);
    temp=n;
    rev=0;
    while(temp>0)
    {
        digit=temp%10;
        rev=rev*10+digit;
        temp=temp/10;
    }
        if (digit%2==0)
        {
            printf("EVEN NUMBER : %d",digit);
        }
        if{
            printf("ODD NUMBER : %d",digit);
        }
    return 0;
}