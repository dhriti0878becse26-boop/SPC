//Second Largest Element


#include <stdio.h>
#include <limits.h>
/* Include other headers as needed */
int main()
{
    int n;
    int min = INT_MAX;
    scanf("%d",&n);
    int a[n];
   for(int i=0; i<n; i++){
       scanf("%d",&a[i]);
   }  
    int max=a[0];
    for(int i=0; i<n; i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    int diff[n];
    for(int i=0; i<n; i++){
        diff[i]=max-a[i];
    }
    for(int i=0; i<n; i++){
        if(min>diff[i] && diff[i]!=0){
            min=diff[i];
        }
    }
    if(min==INT_MAX){
        printf("-1");
    }
    else{
        printf("%d",max-min);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
