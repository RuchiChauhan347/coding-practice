// find min max element in array
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a size of array");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in array ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int min = arr[0];
    int max = arr[0];

    for(int i=0;i<n;i++)
    {
        if(max<arr[i])
        {
        max=arr[i];
        }

        if(min>arr[i])
        {
           
            min = arr[i];
        }
    }

    printf("Maxium value is %d \n",max);
 printf("Minium value is %d",min);




}