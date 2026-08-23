//WAP to print snake pattern in array
#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter the size of array");
    scanf("%d%d",&r,&c);

    printf("Enter %d element in the array ",r*c);

    int arr[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
           scanf("%d",&arr[i][j]);
        }
    }

    printf("print snake pattern \n");

    for(int i=0;i<r;i++)
    {
        if(i%2==0)
        {
            for(int j=0;j<c;j++)
            {
                printf(" %d",arr[i][j]);
            }
        }
        else
        {
            for(int j=c-1;j>=0;j--)
            {
                printf(" %d",arr[i][j]);
            }
        }
        printf("\n");
    }
}