// WAP to display the first 15 terms of the following series.
//  -10, -12, -14, -18, -26, -42.

#include <stdio.h>

int main()
{
    int a = -10, d = -2, i;
    for (i = 0; i < 15; i++)
    {
        if (i >= 2)
        {
            d = 2 * d;
        }

        printf("%d ", a);
        a = a + d;
    }
}
