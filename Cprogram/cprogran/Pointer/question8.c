//WAP to find sum and average of array using pointer function
#include<stdio.h>
int main()
{
    int arr[] = {1,2,3,4,5};
    printf("Total number ");
    
    for(int i=0;i<5;i++)
    {
        printf(" %d",arr[i]);
    }
    //without using pointer
   // int sum = 0;

   // for(int i=0;i<5;i++)
   // {
      // sum = sum+arr[i];
  //  }

    // with using pointer


    //With using pointer 
    int *p = arr;
    int sum = 0;
    for(int i=0;i<5;i++)
    {
         sum = sum + *(p+i);
    }


    printf("\n %d",sum);
    printf("\n %d",sum/5);

    return 0;
}