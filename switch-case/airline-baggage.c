#include<stdio.h>
int main()
{
    int baggageweight,fees,additionalcharge;
    char a;
    scanf("%c %d",&a,&baggageweight);
    if (a=='E' && baggageweight<=15)
    {
        fees=0;
    }
    else if (a=='E' && baggageweight>15)
    {
        fees=(baggageweight-15)*200;
    }
    else if (a=='B' && baggageweight<=25)
    {
        fees=0;
    }
    else if (a=='B' && baggageweight>=26)
    {
        fees=(baggageweight-25)*150;
    }
    else if (a=='F' && baggageweight<=35)
    {
        fees=0;
    }
    else if (a=='F' && baggageweight>=36)
    {
        fees=(baggageweight-35)*100;
    }

    if (baggageweight>50)
    {
        additionalcharge=1000;
    }
    else {
        additionalcharge=0;
    }

    float totalcharge=fees+additionalcharge;
    printf("%.2f",totalcharge);

}