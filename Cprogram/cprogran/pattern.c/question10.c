// WAP to print flip right angle triangle
#include<stdio.h>
int main()
{
    int r;
    printf("Enter a row :");
    scanf("%d",&r);

    for(int i=5;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
         printf("*  ");
        }

        printf("\n");
    }
     

    return 0;
}