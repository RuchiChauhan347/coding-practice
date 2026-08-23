//WAP to find all odd number also find count from given array
#include<stdio.h>
void main()
{
    int arr[5];
    printf("Enter 5 element in array");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    int count=0;
    for(int i=0;i<5;i++)
    {
        if(arr[i]%2==1)
        {
            printf("  %d\n ",arr[i]);
            count++;
        }
        

    }
    printf("odd count =   %d",count);
    
}