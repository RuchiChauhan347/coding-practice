//WAP to print inverted flip right angle triangle
#include<stdio.h>
int main()
{
    int r;
    printf("Enter a row :");
    scanf("%d",&r);

    for(int i=1;i<=r;i++)
    {
        //space
        for(int j=1;j<=i-1;j++)
        {
            printf("  ");
        }
        //star

        for(int k=1;k<=r-i+1;k++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
