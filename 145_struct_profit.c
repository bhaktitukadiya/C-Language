#include <stdio.h>
struct product
{
    int product_id;
    char product_name[30];
    float purchase_price;
    float sale_price;
    int qty;
    float profit;

};
void main()
{
    struct product p;

    printf("enter product ID :");
    scanf("%d",&p.product_id);

    printf("enter product name :");
    scanf("%s",&p.product_name);

    printf("enter product purchase price :");
    scanf("%f",&p.purchase_price);

    printf("enter product sale price :");
    scanf("%f",&p.sale_price);

    printf("enter quentity of product :");
    scanf("%d",&p.qty);

    p.profit=(p.sale_price-p.purchase_price)*p.qty;

    printf("profir of %s : %f",p.product_name,p.profit);
}