//Armstrong Number Check
/* An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

 

Input Format:

A single positive integer n.

 

Output Format:

Print two lines:

Sum = <computed sum>

<Armstrong Number or Not an Armstrong Number>

 

Constraints:

1 <= n <= 10^8

 

Sample Input:

153

 

Sample Output:

Sum = 153

Armstrong Number

 

Explanation:

153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number.  */


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,sum=0;
    scanf("%d",&n);
    int orignal=n;
    int p=n, digits=0;
    while(p>0){
        digits++;
         p=p/10;
    }
    int digit;
     while(n>0){
         digit=n%10;
         int a=1;
         for(int i=1 ; i<=digits; i++)
         a=a*digit;
             sum=sum+a;
             n=n/10;
     }
    printf("Sum = %d\n",sum);
    if(sum==orignal){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

  
