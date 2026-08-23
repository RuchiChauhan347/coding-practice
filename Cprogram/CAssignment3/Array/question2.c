//WAP to print sum of element in array
#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in the array",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
       
    }
    printf("Array : ");
    for(int i=0;i<n;i++)
    {
        printf(" %d ",arr[i]);
        sum = sum+arr[i];
    }
    printf("\nsum = %d ",sum);
    return 0;

    
}