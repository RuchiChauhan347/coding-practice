//WAP to print 2d array each rows and column find maximum element sum;
#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter row and column in 2d array ");
    scanf("%d%d",&r,&c);

    int arr[r][c];
    printf("Enter %d element in 2d array ",r*c);
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }
    int maxA[r];

   
    for(int i=0;i<r;i++)
    {
         int max = arr[i][0];

        for(int j=0;j<c;j++)
        {
            if(max<arr[i][j])
            {
                max = arr[i][j];
            }

            maxA[i]= max;

        }

     //   printf("maxxium element is %d  = ",maxA[i]);
    }

    int sum= 0;
   for(int i=0;i<r;i++)
   {
        sum = sum+maxA[i];
   }

 printf("Sum of maxium element of each row %d ",sum);

} 