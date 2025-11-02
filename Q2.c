#include <stdio.h>
#include <string.h>

struct product
{
    int code;
    int quantity;
    float price;
};

void updateInventory(struct product p[], int n, int code, int quantity)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (p[i].code == code)
        {
            p[i].quantity -= quantity;
            printf("Inventory updated!\n");
        }
    }
}

int main()
{
    struct product p[4] = {{101, 50, 100}, {102, 10, 200}, {103, 20, 300}, {104, 8, 150}};

    char name[30], cnic[20], promo[10];
    int choice, c, quantity, i;
    float d = 0, total = 0;
    printf("name of customer:");
    scanf("%s", &name);
    printf("cnic of customer:");
    scanf("%s", &cnic);

    do
    {
        printf("welcome to our store\n");
        for (i = 0; i < 4; i++)
        {

            printf("code\nquantity\nprice\n");
            printf("%d\n%d\n %f\n", p[i].code, p[i].quantity, p[i].price);
        }
        printf("press 1 for product purchase\n   ,press 2 for invoice making\n,press 3 for exiting fomsystem\n \"your choice\":");
        scanf("%d", &choice);
        switch (choice)
        {

        case 1:
            printf("Enter product code and quantity: ");
            scanf("%d %d", &c, &quantity);
            for (i = 0; i < 4; i++)
            {
                if (p[i].code == c && p[i].quantity >= quantity)
                {
                    total += p[i].price * quantity;
                    updateInventory(p, 4, c, quantity);
                    break;
                }
            }
            break;

        case 2:
            printf("Enter promo code (or 'no'): ");
            scanf("%s", promo);
            if (strcmp(promo, "Eid2025") == 0)
                d = total * 0.25;
            printf("\nTotal Bill: %.2f", total);
            printf("\nDiscount: %.2f", d);
            printf("\nPayable Amount after discount: %.2f\n", total - d);
            break;
        }
    } while (choice != 4);

    printf("\nThanks, %s! Visit again.\n", name);
    return 0;
}
