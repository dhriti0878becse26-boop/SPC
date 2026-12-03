//Convert days into years, weeks and days

#include <stdio.h>
int main()
{
int n ,years , weeks ,days;
    scanf("%d",&n);
    years=n/365;
    weeks=(n%365)/7;
    days=(n%365)%7;
    printf("%d %d %d",years,weeks,days);
    return 0;
}
