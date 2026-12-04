#include<stdio.h>
int main()
{
    float marksEnglish,marksMaths,marksCS,TotalMarks,AverageMarks;
    printf("Enter Marks of English,\nMathematics,\nComputer Science\n");
    scanf("%f %f %f",&marksEnglish,&marksMaths,&marksCS);
    TotalMarks=marksEnglish+marksMaths+marksCS;
    AverageMarks=TotalMarks/3;
    printf("\nThe Total Marks is %.2f and \nAverage Marks is %.2f",TotalMarks,AverageMarks);
    return 0;

}