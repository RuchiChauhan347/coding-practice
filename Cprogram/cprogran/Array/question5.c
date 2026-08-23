//WAP to printall prime number
#include <stdio.h>
    int prime(int x)
    {
        if (x <= 1)
        {
            return 0;
        }
        int f=1;
        for(int i=2;i*i<=x;i++)
        {
            if(x%i==0)
            {
                f=0;
                break;

            }
            if(f==1) return 1;
            else return 0;
         }
    }
 int main()
 {
    int arr[10];
      printf("Enter 10 number ");
    for(int i=0;i<10;i++)
    {
         scanf("%d",&arr[i]);
            }
    printf("\n List of all prime number \n");

    for(int i=0;i<10;i++)
    {
        if(prime(arr[i]))
        {
            printf("  %d",arr[i]);
        }
    }
    return 0;
 }