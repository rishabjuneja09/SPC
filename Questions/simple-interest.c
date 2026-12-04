#include<stdio.h>
int main()
{
    float p,t,r,si;
    scanf("%f %f %f",&p,&r,&t);
    si = (p*r*t)/100;
    printf("%.2f",si);
    return 0;
}