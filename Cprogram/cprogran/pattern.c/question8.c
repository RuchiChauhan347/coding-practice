#include <stdio.h>
int main()
{
    int r, c;
    printf("Enter row and column :");
    scanf("%d%d", &r, &c);

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            if (i == 1 || i == r || j == 1 || j == c || i==2 || i==r-1 || j==2 || j==c-1)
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
     


    
}
