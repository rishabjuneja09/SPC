// #include<stdio.h>
// int main()
// {
//     int i;
//     i=10;
//     while (i>=1)
//     {
//         printf("%d\n",i);
//         i--;
//     }
// }

// #include<stdio.h>
// int main()
// {
//     int i;
//     i=1;
//     while (i<=10)
//     {
//         if (i%2==0)
//         {
//             printf("%d\n",i);
//         }
//         i++;
//     }
//     return 0;
// }

#include<Stdio.h>
int main()
{
    int a,i;
    scanf("%d",&a);
    if (a<=1)
    {
        printf("%d is not prime",a);
        return 0;
    }
    i=2;
    while (i<a)
    {
        if (a%i==0)
        {
            printf("%d is not prime",a);
            return 0;
        }
        i++;
    }
    printf("%d is prime",a);
    return 0;
}