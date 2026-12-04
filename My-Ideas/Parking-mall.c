// A shopping mall charges parking fees based on the duration of parking.

// The parking rates are:

// * Car: ₹30 per hour
// * Two-wheeler: ₹15 per hour

// Any partially completed hour is charged as a full hour.

// Write a C program that accepts the vehicle type (1 for car and 2 for two-wheeler), entry time, and exit time in hours and minutes using a 24-hour clock.

// Calculate the total parking duration and parking fee using arithmetic and conditional operators.

// Assume the vehicle enters and exits on the same day, the exit time is later than the entry time, and the vehicle type is valid.

// Sample Input

// 1
// 10 30
// 13 45

// Sample Output

// Vehicle Type: Car
// Parking Duration: 3 Hours 15 Minutes
// Chargeable Hours: 4
// Parking Rate: 30
// Total Parking Fee: 120


#include<stdio.h>
int main()
{
    int n,intimeh,intimem,exittimeh,exittimem,totalparkingduration,parkingfee,totalparkingfee;
    printf("Enter 1 For Car OR 2 For Bike : ");
    scanf("%d",&n);
    (n==1)?printf("Car\n"):printf("Bike\n");
    printf("Enter Entry Time in Hours and Minutes : ");
    scanf("%d %d",&intimeh,&intimem);
    printf("Enter Exit Time in Hours and Minutes : ");
    scanf("%d %d",&exittimeh,&exittimem);
    int totalentryminutes=(intimeh*60)+intimem;
    int totalexitminutes=(exittimeh*60)+exittimem;
    int chargableminutes=totalexitminutes-totalentryminutes;
    int totalchargehours=(chargableminutes/60);
    int totalchargeminutes=(chargableminutes%60);
    totalparkingduration=(totalchargeminutes>0)?(totalchargehours+1):totalchargehours;
    parkingfee=(n==1)?30:15;
    totalparkingfee=totalparkingduration*parkingfee;
    printf("Parking Duration : %d Hours %d Minutes\n",totalchargehours,totalchargeminutes);
    printf("Chargable Hours : %d\n",totalparkingduration);
    printf("Parking Rate : %d\n",parkingfee);
    printf("Total Parking Fee : %d",totalparkingfee);
}