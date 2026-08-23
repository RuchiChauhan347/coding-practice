//WAp to print flip primid
#include<stdio.h>
int main()
{
    int r;
    printf("Enter a row :");
    scanf("%d",&r);

    for(int i=1;i<=r;i++)
    {

        for(int j=1;j<=i-1;j++)
        {
            printf("  ");
        }

          for(int k=1;k<=2*r-2*i+1;k++)
        {
            printf("* ");
        }
printf("\n");
      

    }
}