//Consecutive Sum Splits bookmark_border

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    for(int i=1; i<=n/2; i++){
        int sum=0;
        int j=i;
    while(sum<n){
        sum=sum+j;
        j++;
    }
    if(sum==n){
        for(int k=i; k<j; k++){
            if(k>i){
                printf(" ");
            }
            printf("%d",k);
        }
        printf("\n");
        count++;
    }
    }
printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
