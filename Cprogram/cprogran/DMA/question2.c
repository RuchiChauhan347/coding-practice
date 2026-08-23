// WAP to take input "N" store using malloc calloc and find the maxium and minium element

#include <stdlib.h>
#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Enter a size ");
    scanf("%d", &n);
    int *p = (int *)malloc(n * sizeof(int));
    printf("Enter %d element", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", p + i);
    }

    for (int i = 0; i < n; i++)
    {
        sum = sum + *(p + i);
    }

    printf("Sum = %d ", sum);
}