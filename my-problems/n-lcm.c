#include<stdio.h>
int main()
{
    int n,lcm,i,j,max,num;
    printf("Enter How Many Number for Input : ");
    scanf("%d",&n);
    printf("Enter Number 1 : ");
    scanf("%d",&lcm);
    for (i=2;i<=n;i++)
    {
        printf("Enter Number %d : ",i);
        scanf("%d",&num);
        max=(lcm>num)?lcm:num;
        for (j=max;;j++){
            if (j%lcm==0 && j%num==0){
                lcm=j;
                break;
            }
        }
    }
    printf("LCM is %d",lcm);
    return 0;
}