// WAP to calculate the value of sine series, by summing first n terms of Maclaurin series.
//  (Hint: sin x = x – x3/3! + x5/5! – x7/7!+… )

#include <stdio.h>
#include <math.h>

int main()
{
    float x, sum = 0.0, factorial = 1.0;
    int n, i, sign = 1, j;
    printf("Enter the value of x (in radians): ");
    scanf("%f", &x);
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 1; j <= 2 * i + 1; j++)
        {
            factorial *= j;
        }

        float term = sign * (pow(x, 2 * i + 1) / factorial);
        sum += term;
        sign *= -1;
    }
    printf("The value of sin(%.2f) using %d terms is: %.6f\n", x, n, sum);
    return 0;
}