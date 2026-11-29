#include <stdio.h>

int main()
{
    int quantity, price;
    int discount_rate, gst_rate;

    float subtotal, discount;
    float taxable_amount, gst, final_bill;

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    printf("Enter price per item: ");
    scanf("%d", &price);

    printf("Enter discount percentage: ");
    scanf("%d", &discount_rate);

    printf("Enter GST percentage: ");
    scanf("%d", &gst_rate);

    subtotal = quantity * price;

    discount = subtotal * discount_rate / 100;

    taxable_amount = subtotal - discount;

    gst = taxable_amount * gst_rate / 100;

    final_bill = taxable_amount + gst;

    printf("\n----- BILL DETAILS -----\n");
    printf("Subtotal       = %.2f\n", subtotal);
    printf("Discount       = %.2f\n", discount);
    printf("Taxable Amount = %.2f\n", taxable_amount);
    printf("GST            = %.2f\n", gst);
    printf("Final Bill     = %.2f\n", final_bill);

    return 0;
}
