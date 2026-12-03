//Factorial of Number using Recursion
#include <stdio.h>
//function defination
long long factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
    return n*factorial(n-1);
    }
}
int main()
{
int n;
    scanf("%d",&n);
   long long res = factorial(n);//function calling
    printf("%lld",res);
    return 0;
}
