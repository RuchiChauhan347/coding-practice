//WAP to print flip triangle
#include<stdio.h>
int main()
{
    int r;
    printf("Enter a row :");
    scanf("%d",&r);
    for(int i=1;i<=r;i++)
    {
        //space
        for(int j=1;j<=(r-i);j++)
        {
            printf("  ");

        }
         //break;
         for(int k=1;k<=i;k++)
        {

       printf("* ");
        }
        printf("\n");
    }

    return 0;
}