#include<stdio.h>
int main()
{
    int n,i,j;
    char highest;
    scanf("%d",&n);
    char a[n];
    highest=a[n];
    for (i=0;i<n;i++)
    {
        scanf(" %c",&a[i]);
        if (a[i]>highest)
        {
            a[i]=highest;
        }
    }
    printf("%c %d",highest,highest);
    return 0;
}