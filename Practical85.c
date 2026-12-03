//Remove Duplicates from a Sorted Array


#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,j=0;
    scanf("%d",&n);
    int num[n];
for(int i=0;i<n;i++){
scanf("%d",&num[i]);
}   
    for(int i=1;i<n;i++){
if(num[i]==num[j]){
    continue;
}
        else{
          j++;
            num[j]=num[i];
        }
    }
    printf("%d\n",j+1);
    for(int i=0;i<=j;i++){
printf("%d ",num[i]);
    }
    return 0;
}
