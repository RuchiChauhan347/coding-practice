//WAP to print Transpose of a matrix
#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter row and column :");
    scanf("%d%d",&r,&c);

    int arr[r][c];
    printf("Enter %d element in 2d array ",r*c);
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(j<=i)
            {
                int temp = arr[i][j];
                arr[i][j] = arr[j][i];
                arr[j][i] = temp;
            }        
        }
    }

    printf("\n Transpose Matrix : \n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}