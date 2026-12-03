//Sum of Primary and Secondary Diagonals
#include <stdio.h>
int main()
{
    int n,sum=0,sum2=0;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d",&arr[i][j]);
             if (i == j)
                sum += arr[i][j];
            if (i + j == n - 1)
                sum2 += arr[i][j];
        }
    }
    printf("%d\n",sum);
    printf("%d\n",sum2);
    return 0;
}
