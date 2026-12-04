#include<stdio.h>
#define PI 3.14
int main()
{
    float radius;
    scanf("%f",&radius);
    float area;
    area = PI*radius*radius;
    printf("the area is %.2f",area);
    return 0;
}