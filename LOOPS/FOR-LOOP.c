// #include<stdio.h>
// int main()
// {
//     int a;
//     for(a=1;a<=10;a++)
//     {
//         if (a%2==0)
//         {
//         printf("%d\n",a);
//         }
//         else
//         printf("%d\n",a);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int a,i;
//     printf("Enter Value till we have to find even number : ");
//     scanf("%d",&i);
//     for (a=1;a<=i;a++)
//     {
//         if (a%2==0)
//         {
//             printf("%d\n",a);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int i;
//     i=1;
//     for (;;)
//     {
//         if (i<=10)
//         {
//             printf("%d",i);
//         }
//     }
// }

// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1,j=1;i<=10,j<=5;i++,j++)
//     {
//         printf("%d %d\n",i,j);
//     }
// }

#include<stdio.h>
int main()
{
    int i,j;
    for (i=10,j=10;i>=1,j>=5;i--,j--)
    {
        printf("%d %d\n",i,j);
    }
}

