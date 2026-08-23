// WAP to print linear search in an array
#include <stdio.h>
int main()
{
    int n, search = 9;
    printf("Enter the size of array :");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d element in the array",n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int f = 1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            f = i;
            printf("Element is present at %d index ", f);
        }
    }

    if (f == 1)
    {
        printf("Element is not present at %d ", f);
    }
}