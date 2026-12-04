#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<time.h>
int main()
{
	int userchoice, compchoice;
	srand(time(NULL));
	printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	printf("ROCK , PAPER  OR  SCISSORS\n");
	printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	printf("1 FOR ROCK\n");
	printf("2 FOR PAPER\n");
	printf("3 FOR SCISSORS\n");
	printf("Enter your choice ( 1, 2 or 3)\n");
	scanf("%d",&userchoice);
	if (userchoice<1 || userchoice>3)
	{
		printf("invalid choice\n");
	}
	else 
	{
		compchoice=(rand()%3) + 1;
		printf("\nYOUR CHOICE :");
		if (userchoice==1)
		printf("ROCK\n");
		else if (userchoice==2)
		printf("PAPER\n");
		else 
		printf("SCISSORS\n");
		
		printf("\nCOMPUTERS CHOICE :");
		if (compchoice==1)
		printf("ROCK\n");
		else if (compchoice==2)
		printf("PAPER\n");
		else 
		printf("SCISSORS\n");
		
		printf("\n~~~~~ RESULT ~~~~~\n");
		if (userchoice==compchoice)
		{
		    printf("IT'S A TIE\n");
	    }
		else if ((userchoice==1 && compchoice==3) || (userchoice==2 && compchoice==1) || (userchoice==3 && compchoice==2))
		{
			printf("YOU WIN !!\n");
		}
		else 
		{
			printf("COMPUTER WIN !!\n");
		}
	}
	return(0);
}