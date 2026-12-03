//Set, Clear and Toggle the Kth Bit

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a , b,set,clear,toggle,mask;
    scanf("%d %d",&a,&b);
    mask=1<<b;
    set=a|mask;
    clear=a&~mask;
    toggle=a^mask;
    printf("Set: %d\n",set);
    printf("Clear: %d\n",clear);
    printf("Toggle: %d\n",toggle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
