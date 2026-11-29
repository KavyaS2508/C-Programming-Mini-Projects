#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j;

    for (i = 0; i < 5; i++)
    {
        system("cls");

        for (j = 0; j <= i; j++)
        {
            printf(" ");
        }

        printf("WELCOME TO KPRIET");

        for (j = 0; j < 100000000; j++)
        {
            // Delay
        }
    }

    printf("\n\nThank You!");

    return 0;
}
