//Operator Associativity

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a , b ,c , x , y , z;
    scanf("%d %d %d",&a,&b,&c);
    x = a / b * c;
    y = a - b - c;
    z = a % b * c;
    printf("%d\n",x);
    printf("%d\n",y);
    printf("%d\n",z);
    a -= b -= c;
    printf("%d\n",a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
