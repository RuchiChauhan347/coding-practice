#include<stdio.h>
int main()
{
    int row,coln;
    printf("Enter row and coln :");
    scanf("%d%d",&row,&coln);

    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=coln;j++)
        {
            printf(" * ");
        }
        printf("\n");
    }

    return 0;
}