//wap to read and print an array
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
    
    printf("Array = ");
   for(int i=0;i<n;i++)
   {
    printf(" %d",arr[i]);
    
   }


}