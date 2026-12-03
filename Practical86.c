//Reverse an Array In Place

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    int start=0 , end=n-1;
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    while(start<end){
        int p=a[start];
       a[start]=a[end];
        a[end]=p;
        start++;
        end--;
    }
    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
