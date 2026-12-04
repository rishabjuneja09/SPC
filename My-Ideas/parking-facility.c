#include<stdio.h>
int main()
{
    int hours,discount,maxfee,fee,extrahours;
    printf("PARKING FACILITY MANAGEMENT SYSTEM\n");
    printf("ENTER THE AMOUNT OF HOURS FOR PARKED VEHICLE : ");
    scanf("%d",&hours);
    extrahours=hours-2;
    if (hours>0 && hours<=2)
    {
        fee==30;
        printf("THE FEES OF THE PARKING IS $%d",fee);
    }   
    else if (hours>2 && hours>=5)
    {
        int newfee,discountedfee;
        newfee==30+extrahours*10;
        if (newfee>=100)
        {
        printf("THERE WILL BE EXTRA DISCOUNT OF 20 PERCENT\n");
        discountedfee==newfee-(newfee/100)*20;
        printf("THE FEES OF THE PARKING OF %d HOURS IS %d",hours,discountedfee);
        }
        else 
        {
        printf("THE FEES OF THE PARKING OF %d HOURS IS %d",hours,newfee);
        }
    }
    
    else 
    {
        printf("ZERO OR LESS HOURS INPUT\nINPUT INVALID");
    }
    return 0;
    
}