//Frequency of Each Element

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j;
    scanf("%d",&n);
    int freq[n];
    int a[n];
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    for(int i=0; i<n; i++){
        if(freq[i]==1)
            continue;
    int count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
                freq[j] = 1;  
            }
        }
   printf("%d %d\n",a[i],count);
    }   
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
