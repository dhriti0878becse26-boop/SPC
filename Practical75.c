//Descending Ascending Palindromic Number Triangle


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = i; j >= 1; j--) {
            printf("%d", j);
        }
        for (j = 2; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
