#include <stdio.h>
int main()
{
    char product[100];
    printf("Enter the name of the product - ");
    scanf("%s" , &product);
    int quantity;
    printf("Enter the quantity of product - ");
    scanf("%d" , &quantity);
    float price;
    printf("Enter price per item - ");
    scanf("%f" , &price);
    float bill;
    bill = price * quantity;
    printf("Bill - %f" , bill );
}