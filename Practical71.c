//Electricity Bill Using Slab Rates


#include <stdio.h>
/* Include other headers as needed */
int main()
{
int units,total;
    int cost,energy=0;
    scanf("%d",&units);
    if(units<=100){
       energy=units*5;
    }
    else if(units<=200){
    energy=100*5+(units-100)*7;
    }
     else if(units<=300){
       energy=100 * 5 + 100 * 7 + (units - 200) * 10;
    }
     else if(units>300){
       energy = 100 * 5 + 100 * 7 + 100 * 10 + (units - 300) * 12;
    }
    total = energy + 50;
    printf("Energy Charge = Rs %d\n", energy);
    printf("Total Bill = Rs %d\n", total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
