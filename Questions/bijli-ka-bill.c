#include<stdio.h>
int main()
{
    int eunits;
    float ebill;
    printf("Enter total Units Consumed : ");
    scanf("%d",&eunits);
    
    ebill = (eunits<=100)?eunits*2:
            (eunits <=300)?100*2+(eunits-100)*3:
            (eunits <=600)?100*2+200*3+(eunits-300)*5:
            (100*2+200*3+300*5+(eunits-600)*7);
    int surcharge = (ebill>2000)?ebill*0.10:0;
    int bill = ebill+surcharge+100;
    printf("Bill is %d",bill);
    return 0;
}