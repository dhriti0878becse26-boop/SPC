//Write a program to perform the following operations on 1D-Array: Insert, Update, Delete, Display and Search.


#include<stdio.h>
int main()
{
 int arr[100], n, i, pos, value, choice, found = 0;
 printf("Enter number of elements: ");
 scanf("%d", &n);
 printf("Enter array elements:\n");
 for(i = 0; i < n; i++)
 {
 scanf("%d", &arr[i]);
 }
 printf("\n1. Insert");
 printf("\n2. Update");
 printf("\n3. Delete");
 printf("\n4. Display");
 printf("\n5. Search");
 printf("\nEnter your choice: ");
 scanf("%d", &choice);
switch(choice)
 {
 case 1:
 printf("Enter position and value to insert: ");
 scanf("%d %d", &pos, &value);
 for(i = n; i >= pos; i--)
 {
 arr[i] = arr[i - 1];
 }
 arr[pos - 1] = value;
 n++;
 printf("Array after insertion:\n");
 for(i = 0; i < n; i++)
 {
 printf("%d ", arr[i]);
 }
 break;
