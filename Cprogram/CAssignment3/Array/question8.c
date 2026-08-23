//WAP to print count occurences of a given number in an array
#include<stdio.h>
int main()
{
    int n,find=2;
    printf("Enter the size of array :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in the array ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==find)
        {
          count++;
        }

    
    }
    printf("2 occour %d times",count);

}