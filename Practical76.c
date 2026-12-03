//Evaluate Expressions by Operator Precedence

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int x,y,z,s;
    x=a + b * c;
    y=a + b << c;
        z=a | b & c;
        s=a - b >> 1;
    printf("%d\n",x);
     printf("%d\n",y);
     printf("%d\n",z);
     printf("%d\n",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
