//WAP to print reverse printing
#include<stdio.h>
int main()
{
    int arr[10];
    int brr[10];

    printf("Enter 10 element ");

    for(int i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }

   int j=0;
    for(int i=10-1;i>=0;i--)
    {
        brr[j]=arr[i];
        j++;
    }
    for(int i=0;i<10;i++)
    {
        arr[i] = brr[i];

         printf(" %d",arr[i]);
    }

   
   
}