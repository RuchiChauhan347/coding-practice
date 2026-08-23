//WAP to print reverse element of an array
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size of of array");
    scanf("%d",&n);

    int arr[n];
    int brr[n];

    printf("Enter %d element in the array ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    int j=0;
    for(int i=n-1;i>=0;i--)
    {
        brr[j]=arr[i];
        j++;
    }
    for(int i=0;i<n;i++)
    {
        arr[i]=brr[i];

        printf(" %d ",arr[i]);
    }
}