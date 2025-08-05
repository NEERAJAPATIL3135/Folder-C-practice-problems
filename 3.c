#include <stdio.h>

#define MAX_ITEMS 100

// Calculate total sum of (price * quantity)
float calculateTotal(float prices[], int quantities[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += prices[i] * quantities[i];
    }
    return total;
}

// Calculate discount percentage based on total amount
float calculateDiscount(float total) {
    if (total < 1000)
        return 0.05f;
    else if (total >= 1000 && total < 5000)
        return 0.10f;
    else
        return 0.15f;
}

// Print item details and totals
void printBill(float prices[], int quantities[], int n) {
    printf("Item\tPrice\tQuantity\tSubtotal\n");
    float total = 0;
    for (int i = 0; i < n; i++) {
        float subtotal = prices[i] * quantities[i];
        total += subtotal;
        printf("Item %d\t%.2f\t%d\t\t%.2f\n", i + 1, prices[i], quantities[i], subtotal);
    }

    printf("-------------------------------------------------\n");
    printf("TOTAL\t\t\t\t%.2f\n", total);

    float discountRate = calculateDiscount(total);
    float discountAmount = total * discountRate;
    printf("Discount %.0f%%\t\t\t\t-%.2f\n", discountRate * 100, discountAmount);

    printf("-------------------------------------------------\n");
    printf("GRAND TOTAL\t\t\t\t%.2f\n", total - discountAmount);
}

int main() {
    int n;

    printf("Enter number of items: ");
    scanf("%d", &n);

    float prices[MAX_ITEMS];
    int quantities[MAX_ITEMS];

    for (int i = 0; i < n; i++) {
        printf("Enter price of item %d: ", i + 1);
        scanf("%f", &prices[i]);
        printf("Enter quantity of item %d: ", i + 1);
        scanf("%d", &quantities[i]);
    }

    printBill(prices, quantities, n);

    return 0;
}

