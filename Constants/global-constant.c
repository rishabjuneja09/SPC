#include<stdio.h>
#define PI 3.14
int main()
{
    int a=10;
    printf("%d\n",a);
    const float b=20*PI;
    printf("%.2f\n",b);
    //b=30;
    printf("%.2f\n",b);

    return 0;
}