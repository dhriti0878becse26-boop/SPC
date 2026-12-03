//Print an Odd Number Triangle Pattern

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i , j , n ;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        int a =1 ;
        for(j=1;j<=i;j++){
            printf("%d",a);
            a+=2;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
