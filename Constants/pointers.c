#include<stdio.h>
int main()
{
    int a=10;
    printf("%d\n",a);
    a=56;
    printf("%d\n",a);
    int b=35;
    printf("%d\n",b);
    int *ptr = &b;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    b=135;
    printf("%d",*ptr);
    return 0;
}