#include <stdio.h>

int main()
{
    int budget, price, quantity;
    int total = 0;

    printf("Enter your shopping budget: ");
    scanf("%d", &budget);

    while (1)
    {
        printf("\nEnter product price (0 to stop): ");
        scanf("%d", &price);

        if (price == 0)
        {
            break;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if (price * quantity > budget - total)
        {
            printf("Not enough budget! Product skipped.\n");
            continue;
        }

        total = total + (price * quantity);

        printf("Product added successfully!\n");
        printf("Remaining Budget = %d\n", budget - total);
    }

    printf("\n----- SHOPPING SUMMARY -----\n");
    printf("Total Amount = %d\n", total);
    printf("Remaining Budget = %d\n", budget - total);

    return 0;
}
