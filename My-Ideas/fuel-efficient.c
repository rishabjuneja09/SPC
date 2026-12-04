// A transportation company wants to calculate the fuel efficiency of its vehicles.

// Write a C program that accepts the initial odometer reading, final odometer reading, and total fuel consumed in litres.

// Calculate the distance travelled, fuel efficiency in kilometres per litre, and estimated fuel cost if petrol costs ₹105 per litre.

// Display all calculated values with two decimal places. Assume the final odometer reading is greater than the initial reading and fuel consumption is positive.

// Sample Input

// 12000
// 12450
// 30

// Sample Output

// Distance Travelled: 450.00 km
// Fuel Consumed: 30.00 litres
// Fuel Efficiency: 15.00 km/l
// Total Fuel Cost: 3150.00


#include<stdio.h>
int main()
{
    float initialreading,finalreading,totalfuel,distancetravelled,fuelefficiency,fuelcost;
    printf("Enter Initial Odometer Reading : ");
    scanf("%f",&initialreading);
    printf("Enter Final Odometer Reading : ");
    scanf("%f",&finalreading);
    printf("Enter Total Fuel Consumed : ");
    scanf("%f",&totalfuel);
    distancetravelled=finalreading-initialreading;
    (finalreading>initialreading)?printf("Distance Travelled : %.2f KM\n",distancetravelled):printf("Invalid");
    printf("Total Fuel Consumed : %.2f Litres\n",totalfuel);
    fuelefficiency=distancetravelled/totalfuel;
    printf("Fuel Efficiency : %.2f km/l\n",fuelefficiency);
    fuelcost=totalfuel*105;
    printf("Total Fuel Cost : %.2f",fuelcost);
}