#include<stdio.h>
int main()
{
    char productname[5];
    int productquantity;
    float productprice,totalbillamount;
    printf("Enter product name : ");
    scanf("%[^\n]",&productname);
    printf("Enter product quantity : ");
    scanf("%d",&productquantity);
    printf("Enter price of the product : ");
    scanf("%f",&productprice);

    printf("THE PRODUCT NAME IS %s\n AND THE QUANTITY OF THE PRODUCT IS %d\n AND THE PRICE OF THE PRODUCT IS %.2f\n",productname,productquantity,productprice);
    totalbillamount=productquantity*productprice;
    printf("The Total Bill Amount is %.2f",totalbillamount);
    return 0;
}