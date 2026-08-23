//WAP a program to print digit in rectangle form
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
            
        
                printf("%d ",i);
        
        
        }
         printf("\n");

    }
     


    
}
