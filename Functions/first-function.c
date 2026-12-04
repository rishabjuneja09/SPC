// #include<stdio.h>
// int printnumber(int y,int x){
//     printf("Hello World %d",x+y);
//     return x+y;
// }
// int main()
// {
//     int a=7,b=9;
//     printnumber(a,b);
// }


// #include<stdio.h>
// int printnumber(int y,int x){
//     // printf("Hello World %d",x+y);
//     return x+y;
// }
// int main()
// {
//     int a=7,b=9;
//     printf("%d",printnumber(a,b));
// }


#include<stdio.h>
int changevalue(int *x){
    *x=121;
}
int main()
{
    int x=35;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d",x);
}



