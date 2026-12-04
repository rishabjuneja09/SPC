#include<stdio.h>
int main()
{
    int age;
    char citizenship;
    printf("Enter Age");
    scanf("%d %c",&age,&citizenship);
    if (age>=18)
    {
        if (citizenship=='I' || citizenship=='i')
        {
        printf("Eligible to vote");
        }
    else {
        printf("Not a Citizen to Vote");
    }
}
else{
    printf("Not Eligible to vote");
}
return 0;
}