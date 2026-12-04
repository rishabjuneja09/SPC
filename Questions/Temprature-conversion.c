#include<stdio.h>
int main()
{
    float celsius,fahrenheit;
    printf("Enter Temperature in celsius : ");
    scanf("%.2f",&celsius);
    fahrenheit=(celsius*9/5)+32;
    printf("The Temperature in fahrenheit is %.2f",fahrenheit);
    return 0;
}