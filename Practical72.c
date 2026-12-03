//8-bit Binary using Shift Operators

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,result;
    scanf("%d",&n);
    for(int i=7; i>=0 ; i--){
        result=(n>>i)&1;
        printf("%d",result);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
