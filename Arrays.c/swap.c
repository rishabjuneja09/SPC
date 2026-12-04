#include<stdio.h>
int main()
{
    int x[]={31,3,5,67,28,7},temp,i;
    int length=sizeof(x)/sizeof(x[0]);
    for (i=0;i<length;i++)
    {
        printf("%d ",x[i]);
    }
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    for (i=0;i<length;i++)
    {
        if (x[i]>x[i+1])
        {
            temp=x[i];
            x[i]=x[i+1];
            x[i+1]=temp;
        }
    }
    for (i=0;i<length;i++)
    {
        printf("%d ",x[i]);
    }
}