//Pass or Fail for N Students


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n ,pass_count=0,fail_count=0;
    scanf("%d",&n);
    int marks,i;
    for(int i=1 ;i<=n ;i++){
        scanf("%d",&marks);
    if(marks>=40){
        printf("Student %d: PASS\n",i);
        pass_count++;
    }
    else{
        printf("Student %d: FAIL\n",i);
        fail_count++;
    }
    }
    printf("Passed = %d\n",pass_count);
    printf("Failed = %d\n",fail_count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
