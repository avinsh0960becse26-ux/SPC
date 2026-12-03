#include<stdio.h>
struct book
{
    int id;
    char title[50];
    char author[50];
    float price;
};
int main()
{
    struct book b[3];
    int lowest, highest;
    for(int i = 0; i < 3; i++)
    {
        scanf("%d", &b[i].id);
        scanf("%s", b[i].title);
        scanf("%s", b[i].author);
        scanf("%f", &b[i].price);
    }
    for(int i=0; i < 3; i++)
    {
        lowest = b[0].price;
        if (b[i].price < lowest)
        {
            lowest = b[i].price;
        }

    }
    for(int i=0; i < 3; i++)
    {
        highest = b[0].price;
        if (b[i].price > highest)
        {
            highest = b[i].price;
        }

    }
    printf("Lowest Price: %d\n", lowest);
    printf("Highest Price: %d\n", highest);

    return 0;
}