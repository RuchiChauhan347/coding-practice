// WAP to find target element in present in array or not
#include <stdio.h>
int main()
{
    int n, target = 7;
    printf("Enter the size of  array ");

    
        scanf("%d", &n);
    
    int arr[n];
      printf("\n Enter %d element into array ", n);


    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

      int f = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            f = 1;
            printf("Target is present");
            break;
        }
      
    }
      if (f == 0)
        
            printf("\nTarget is not  present");
        
}