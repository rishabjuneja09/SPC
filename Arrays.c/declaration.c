#include<stdio.h>
int main()
{
    int i,s=0,myarray[5];
    int myarray1[]={45,23,17,36,95};
    myarray1[1]=25;
    printf("At second position in myarray1 is %d\n",myarray1[1]);
    for (i=0;i<7;i++)
    {
        printf("%d",myarray1[i]);
    }
    printf("\n%d\n",sizeof(myarray1[0]));
    printf("\n%d\n",sizeof(myarray1));
    int length=sizeof(myarray1)/sizeof(myarray1[0]);
    printf("\n %d",length);
    return 0;
}