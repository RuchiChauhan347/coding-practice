// WAP to print count even and odd number in an array
#include <stdio.h>

int main()
{
    int n;
    printf("Enter the size of array");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d element in the array", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d",  &arr[i]);
    }
    int evencount = 0;
    int oddcount = 0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            evencount++;
        }
        if(arr[i]%2==1)
        {
            oddcount++;
        }
    }

    printf("Even count = %d\n",evencount);
    printf("odd count = %d",oddcount);
}