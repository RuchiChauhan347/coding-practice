//WAP to print multiplication of two matrix
#include<stdio.h>
int main()
{
    int n,m;
    printf("Enter rows and column in matrix ");
    scanf("%d%d",&n,&m);
     int arr[n][m];
    int brr[n][m];
    int crr[n][m];

    printf("Enter %d element in matrix ",n*m);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

     printf("Enter %d element in matrix ",n*m);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&brr[i][j]);
        }
    }

      for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            crr[i][j] = 0;

            for(int k=0;k<n;k++)
            {
                crr[i][j]= crr[i][j]+(arr[i][k]*brr[k][j]);

            }
        }
    }

    printf("\n\n Multiplication of array 1 and array 2 \n");

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            printf(" %d",crr[i][j]);
        }

        printf("\n");
    }

    




}