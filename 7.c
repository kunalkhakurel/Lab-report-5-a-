// To print factorial upto mth term

#include <stdio.h>
int main()
{
    int a = 0, b = 1, c, m, i;

    printf("How many terms of Fibonacci sequences \n");
    scanf("%d", &m);
    printf("\n %d ", b);
    for (i = 1; i < m; i++)
    {
        c = a + b;
        a = b;
        b = c;
        printf("%d ", c);
    }
    return 0;
}