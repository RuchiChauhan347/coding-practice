//WAP to print increse number in rectangle form
#include <stdio.h>
int main()
{
    int r, c,x=1;
    printf("Enter row and column :");
    scanf("%d%d", &r, &c);

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            
        
                printf("%2d ",x);

                x++;

        
        
        }
         printf("\n");

    }
     


    
}
