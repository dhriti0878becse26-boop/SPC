//Print an Alphabet Triangle Pattern

#include <stdio.h>
/* Include other headers as needed */
int main()
{
char i , j ;
    int n ;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        char a =65 ;
        for(j=1;j<=i;j++){
            printf("%c",a);
             a+=1;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
