// WAP to print 2d array each rows and column find maximum and minium difference;

#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter row and column");
    scanf("%d%d",&r,&c);

    int arr[r][c];
    printf("Enter %d element in the 2d array",r*c);
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<r;i++)
    {
        int max = arr[i][0];
        int min = arr[i][0];

        for(int j=0;j<c;j++)
        {
            if(max<arr[i][j])
            {
                max = arr[i][j];
            }
            if(min>arr[i][j])
            {
                min = arr[i][j];

            }
        }
         int dif [r];
    dif[r]=  max-min;
   printf("Difference is  %d\n ",dif[r]);
        
    }
       
    


    
}