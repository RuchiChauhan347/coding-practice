// WAP to find target element
#include <stdio.h>
int main()
{
    int r, c, target = 7;
    printf("Enter row and column in 2d array");
    scanf("%d%d", &r, &c);

    int arr[r][c];
    printf("Enter %d element int the array ", r * c);

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
       printf("\n");
    }
    int f = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j <c; j++)
        {

            if ( arr[i][j]==target)
            {
                f = 1;
                printf("Target is present");
                break;
            }
        }
    }

    if (f == 0)
    {
        printf("Target is not persent :");
    }
}
