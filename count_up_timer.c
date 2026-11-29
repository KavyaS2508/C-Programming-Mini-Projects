#include <stdio.h>

int main()
{
    int hours, minutes, seconds, i;

    for (hours = 0; hours < 24; hours++)
    {
        for (minutes = 0; minutes < 60; minutes++)
        {
            for (seconds = 0; seconds < 60; seconds++)
            {
                printf("\r%02d : %02d : %02d",
                       hours, minutes, seconds);

                for (i = 0; i < 10000000; i++)
                {
                    // Delay
                }
            }
        }
    }

    printf("\nTimer completed!");

    return 0;
}
