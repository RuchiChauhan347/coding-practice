#include <stdio.h>
int main()
{
    int row;
    printf("Enter a number :");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {

            if (i == 1 || j == 1 || i == row || i == j)
            {
                printf("* ");
            }

            else
            {
                printf("  ");
            }
        }

        printf("\n");
    }
    return 0;
}