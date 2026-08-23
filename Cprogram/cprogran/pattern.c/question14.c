//WAp to print digit in right angle triangle form
#include<stdio.h>
int main()
{
    int r;
    printf("Enter a row :");
    scanf("%d",&r);

    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=i;j++)
        {

        printf("%d  ",i*i);
    }

    printf("\n");
    }
    return 0;
}