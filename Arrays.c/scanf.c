#include<stdio.h>
#include<math.h>
int main()
{
    int a[5],i,j,n,s,min;
    int highest=-1;
    min;
    s=0;
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for (j=0;j<n;j++)
    {
        printf("%d\n",a[j]);
        double power=pow(a[j],2);
        printf("%.0lf\n",power);
        s=s+a[j];
        if (a[j]>highest);
        {
            highest=a[j];
        }
        if (a[j]<min)
        {
            min=a[j];
        }
    }
    printf("%d\n",highest);
    printf("%d\n",min);
    printf("%d",s);
    return 0;
}