#include<stdio.h>
struct bill
{
    int id;
    char name[50];
    float price;
    int quantity;
    float total;
    float discount;
    float final;
};
int main()
{
    struct bill b;
    scanf("%d", &b.id);
    scanf("%s", b.name);
    scanf("%f", &b.price);
    scanf("%d", &b.quantity);
    b.total = b.price * b.quantity;

    if(b.total > 5000)
    {
        b.discount = 0.1 * b.total;
    }
    else
    {
        b.discount = 0;
    }
    b.final = b.total - b.discount;
    printf("Bill ID: %d\n", b.id);
    printf("Customer Name: %s\n", b.name);
    printf("Price: %.2f\n", b.price);
    printf("Quantity: %d\n", b.quantity);
    printf("Total Amount: %.2f\n", b.total);
    printf("Discount: %.2f\n", b.discount);
    printf("Final Amount: %.2f\n", b.final);
    return 0;

}