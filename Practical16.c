// Write a program to print the following patterns: (a) left-aligned
// triangle of stars, (b) right-aligned triangle of stars.


#include <stdio.h>

int main()
{
    int i, j, k;
    int n = 6;

    for (i = 1; i <= n; i++)          // rows
    {
        for (j = 1; j <= n - i; j++)  // leading spaces
        {
            printf("  ");             // 2 spaces
        }

        for (k = 1; k <= i; k++)      // stars
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
