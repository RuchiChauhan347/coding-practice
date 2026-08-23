//WAP to print addition of  two matrix
#include<stdio.h>
int main()
{
    int n,m;
    printf("Enter no of rows and coln");
    scanf("%d%d",&n,&m);

     int arr[n][m];
    int brr[n][m];
    int crr[n][m];
    printf("Enter %d element in array ",n*m);

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);

        }
    }
     printf("Enter %d element in array ",n*m);
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&brr[i][j]);

        }  
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            crr[i][j] = arr[i][j]+brr[i][j];

        }
    }

    printf("\n\n Addition of given two matrix \n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            printf("%d ",crr[i][j]);
        }

        printf("\n");
    }
}