//Find the Unique Element using XOR


#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n , y=0;
    scanf("%d",&n);
    int i , x;
    for(int i=1 ; i<=n; i++){
        scanf("%d",&x);
        y=y^x;
    }
    printf("%d",y);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
