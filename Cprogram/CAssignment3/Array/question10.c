//WAP to find the sum of even number in an array
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in the array ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    int sum = 0;
    for(int i=0;i<n;i++)
    {
        sum = sum+arr[i];
    }
    printf("Sum = %d",sum);
}