//Student Grade Using else-if Ladder


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int marks,count=0;
    for(int i=1; i<=n; i++){
        scanf("%d",&marks);
        if(marks<=100 && marks>=90){
            printf("%d -> A+\n",marks);
            count++;
        }
      else if(marks<=89 && marks>=80){
            printf("%d -> A\n",marks);
        }
         else if(marks<=79 && marks>=70){
            printf("%d -> B\n",marks);
        }
         else if(marks<=69 && marks>=60){
            printf("%d -> C\n",marks);
        }
         else if(marks<=59 && marks>=40){
            printf("%d -> D\n",marks);
        }
        else {
            printf("%d -> F\n",marks);     
        }
    }
            printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
