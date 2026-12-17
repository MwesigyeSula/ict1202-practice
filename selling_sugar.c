#include<stdio.h>
#define PRICE 4500
int main(void)
{
    int kilogram, cash, cost, change;
    printf("ENTER THE NUMBER OF KILOGRAM: ");
    scanf("%d", &kilogram);
    printf("\nENTER CASH PAID BY CUSTOMER: ");
    scanf("%d", &cash);
    cost = kilogram * PRICE;
    change = cash - cost;
    printf("\nCOST: %d",cost);
    printf("\nCHANGE: %d",change);
    return 0;
}

