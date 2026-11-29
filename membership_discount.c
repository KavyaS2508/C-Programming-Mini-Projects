#include <stdio.h>

int main()
{
    int purchase;
    float discount, final_amount;
    char membership;

    printf("----- MEMBERSHIP DISCOUNT -----\n");
    printf("R - Regular (5%% Discount)\n");
    printf("S - Silver  (10%% Discount)\n");
    printf("G - Gold    (15%% Discount)\n");

    printf("\nEnter membership type (R/S/G): ");
    scanf(" %c", &membership);

    printf("Enter purchase amount: ");
    scanf("%d", &purchase);

    if (membership == 'R' || membership == 'r')
    {
        discount = 5;
    }
    else if (membership == 'S' || membership == 's')
    {
        discount = 10;
    }
    else if (membership == 'G' || membership == 'g')
    {
        discount = 15;
    }
    else
    {
        printf("Invalid membership type!");
        return 0;
    }

    final_amount = purchase - (purchase * discount / 100);

    printf("\n----- BILL DETAILS -----\n");
    printf("Purchase Amount = %d\n", purchase);
    printf("Discount        = %.2f%%\n", discount);
    printf("Final Amount    = %.2f\n", final_amount);

    return 0;
}
