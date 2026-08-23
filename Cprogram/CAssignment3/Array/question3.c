// WAP to print find the largest element in the array
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d element in the array ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Array :");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }
    int max = arr[0];
    for (int i = 1; i < n; i++)
   {
        if (arr[i]>max)
       {
          max = arr[i];
     }
    
    }

     printf("\nLargest is %d",max);
}