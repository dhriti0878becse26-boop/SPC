//Sum of the first and the last digit of a 4 digit number


#include <stdio.h>
/* Include other headers as needed */
int main()
{
int first , last, sum , n;
    scanf("%d",&n);
    first=n/1000;
    last=n%10;
    sum=first+last;
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
