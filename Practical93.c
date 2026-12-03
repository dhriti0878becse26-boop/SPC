//Sum of Digits and Digital Root using functions

#include <stdio.h>
 sumofdigits(long long n){
     if(n==0){
         return 0;
     }
     else{
         return n%10+sumofdigits(n/10);
     }
 }
digitalroot(long long n){
    if(n<10){
        return n;
    }
    else{
        return digitalroot(sumofdigits(n));
    }
}
int main()
{
long long n;
    scanf("%lld",&n);
     printf("%lld %lld",sumofdigits(n),digitalroot(n));
    return 0;
}
