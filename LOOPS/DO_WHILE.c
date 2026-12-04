// #include<stdio.h>
// int main()
// {
//     int i;
//     i=1;
//     do 
//     {
//         printf("%d\n",i);
//         i++;
//     }
//     while (i<=10); 
// }


#include<stdio.h>
int main()
{
    int a,i;
    scanf("%d",&a);
    i=2;
    if (a<=1)
    {
        printf("%d is not prime",a);
        return 0;
    }
    do
    {
        if (a%i==0)
        {
            printf("%d is not prime",a);
            return 0;
        }
        i++;
    }
    while (i<a);
    printf("%d is prime",a);
    return 0;
}