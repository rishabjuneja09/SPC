// A digital clock application receives the total number of seconds elapsed since midnight.

// Write a C program that converts the given number of seconds into hours, minutes, and seconds using arithmetic operators.

// Display the result in HH:MM:SS format. Assume the input is between 0 and 86399.

// Sample Input

// 36725

// Sample Output

// Time: 10:12:05


#include<stdio.h>
int main()
{
    int seconds,hours,minutes,secondsremaining;
    printf("Enter Seconds to get time");
    scanf("%d",&seconds);
    hours=seconds/3600;
    minutes=(seconds-(hours*3600))/60;
    secondsremaining=(seconds-(hours*3600)-(minutes*60));
    printf("Time : %02d:%02d:%02d",hours,minutes,secondsremaining);
}