// #include<stdio.h>
// int main()
// {
//     for (int i=1;i<=5;i++)
//     {
//         for (int j=1;j<=6;j++)
//         printf("*");
//     }
//     printf(" \n");
//     return 0;
// }
// OUTPUT ==== ******
//             ******
//             ******
//             ******
//             ******



// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=6;i++)
//     {
//         j=1;
//         while(j<=6)
//         {
//             printf("*");
//             j++;
//         }
//     printf("\n");
//     }
// }

// OUTPUT ==== ******
//             ******
//             ******
//             ******
//             ******


// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=5;i++)
//     {
//         for (j=1;j<=i;j++)
//         {
//             printf("%d",i);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int i,j,count=0;
//     for (i=1;i<=5;i++)
//     {
//         {
//             for (j=1;j<=i;j++)
//         {
//             printf("%d ",++count);
//         }
//         } 
//         printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int i,j,k;
//     for (i=1;i<=6;i++)
//     {
//         for(j=5;j>=1;j--){
//             printf(" ");
//         }
//         for (k=1;k<=i;k++)
//         {
//             printf(" *");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int i,j,k;
//     for (i=1;i<=5;i++)
//     {
//         for (j=1;j<=5;j++)
//         {
//             if (i==1||i==5||j==1||j==5)
//             {
//             printf("* ");
//             }
//             else {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int i,j,k;
//     for (i=1;i<=6;i++)
//     {
//         for (j=1;j<=6-i;j++)
//         {
//             printf(" ");}
//             for (k=1;k<=i;k++)
//             {
//                 if (i==6||k==1)
//                 printf("* ");
//             }
        
//         printf("\n");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=5;i++)
//     {
//         for (j=1;j<=5;j++)
//         {
//             if (i==j||i>j&&(i+j==6)||i<j&&(i+j==6))
//             {
//                 printf("* ");
//             }else {
//                 printf("  ");
//             }
//         }printf("\n");
//     }
// }


// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=5;i++)
//     {
//         for (j=1;j<=5;j++)
//         {
//             if (i==3 || j==3)       
//                  {
//                 printf(" *");
//             }
//             else 
//             {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int i,j,n;
//     scanf("%d",&n);
//     for (i=1;i<=n;i++)
//     {
//         for (j=1;j<=n;j++)
//         {
//             if (i==(n/2)+1 || j==(n/2)+1)       
//                  {
//                 printf(" *");
//             }
//             else 
//             {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

#include<stdio.h>

int main()
{
    int i,j,n;

    printf("Enter the value of n: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==j || i+j==n+1)
            {
                printf("*");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}


// #include<stdio.h>

// int main()
// {
//     int i,j,n;

//     printf("Enter the value of n: ");
//     scanf("%d",&n);

//     for(i=1;i<=n;i++)
//     {
//         for(j=1;j<=2*n;j++)
//         {
//             if(j<=i || j>2*n-i)
//             {
//                 printf(" *");
//             }
//             else
//             {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     for(i=n;i>=1;i--)
//     {
//         for(j=1;j<=2*n;j++)
//         {
//             if(j<=i || j>2*n-i)
//             {
//                 printf(" *");
//             }
//             else
//             {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }


// Butterfly Pattern
// #include<stdio.h>
// int main()
// {
//     int n,k,r,j;
//     scanf("%d",&n);
//     for (r=1;r<=2*n;r++)
//     {
//         if (r<=n){
//             k=r;
//         }
//         else {
//             k=2*n+1-r;
//         }
//         for (j=1;j<=k;j++)
//         {
//                 printf("*");
            
//         }
//         for (j=1;j<=2*(n-k);j++)
//         {
//             printf(" ");
//         }
//         for (j=1;j<=k;j++){
//                 printf("*");
            
//         }
//         printf("\n");
//     }
//     return 0;
// }