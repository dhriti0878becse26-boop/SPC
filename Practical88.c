//Sum and Average of Array Elements

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n; 
    scanf("%d",&n);
    int marks[n];
    int sum=0;
    for(int i=0; i<n; i++){
        scanf("%d",&marks[i]);
        sum=sum+marks[i];
    }
    float avg=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
