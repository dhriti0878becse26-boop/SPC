//Swap Two Numbers using XOR

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int temp , a , b;
    scanf("%d %d",&a,&b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("%d %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
