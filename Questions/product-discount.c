#include<stdio.h>
int main()
{
    char productname[100];
    int discountedpercentage;
    float originalprice,discountedamount,finalprice;
    printf("Enter product name : ");
    scanf("%[^\n]",&productname);
    printf("Enter original price : ");
    scanf("%f",&originalprice);
    printf("Enter discount percentage : ");
    scanf("%d",&discountedpercentage);
    
    
    discountedamount=(originalprice*discountedpercentage)/100;
    finalprice=originalprice-discountedamount;
    printf("The name of product is %s\n",productname);
    printf("The original price of the product is %.2f\n",originalprice);
    printf("The discounted percentage is %d\n",discountedpercentage);
    printf("The discounted amount is %.2f\n",discountedamount);
    printf("The final price of the product is %.2f\n",finalprice);
    return 0;
}