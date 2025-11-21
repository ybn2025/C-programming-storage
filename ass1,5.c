#include <stdio.h>

int main() {
    float sellingPrice, profit, totalCost, costPerItem;

    printf("Enter total selling price of 15 items: ");
    scanf("%f", &sellingPrice);

    printf("Enter total profit earned: ");
    scanf("%f", &profit);

    totalCost = sellingPrice - profit;
    costPerItem = totalCost / 15;

    printf("Cost price of one item = %.2f\n", costPerItem);

    return 0;
}
