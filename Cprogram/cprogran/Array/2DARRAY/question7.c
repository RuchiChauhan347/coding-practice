// WAP to print 2d array each rows and column find maximum and minium sum;

#include<stdio.h>
int main()
{
    int r,c,add=0;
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
         int sum[r];
    sum[r]=  max+min;
   printf("sum is  %d\n ",sum[r]);
   add = add+ sum[r];
        
    }
    

    printf("Total sum is =  %d  ",add);
       
    


    
}