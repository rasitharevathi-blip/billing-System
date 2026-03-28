#include <stdio.h>
#include <string.h>

struct Item {
    char name[50];
    int quantity;
    float price;
    float total;
};

int main() {
    struct Item item[50];
    int n, i;
    float grandTotal = 0, gst, finalAmount;

    printf("======== BILLING AND RECEIPT SYSTEM ========\n");
    printf("Enter number of items: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details for item %d\n", i + 1);

        printf("Item name: ");
        scanf("%s", item[i].name);

        printf("Quantity: ");
        scanf("%d", &item[i].quantity);

        printf("Price per item: ");
        scanf("%f", &item[i].price);

        item[i].total = item[i].quantity * item[i].price;
        grandTotal += item[i].total;
    }

    return 0;
}
