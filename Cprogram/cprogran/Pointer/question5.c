//Reverse array using pointer
#include<stdio.h>
int main()
{
    int arr[] = {2,5,1,6,7,9,10,5};
    printf("\n Before reverse of give array ");
    for(int i=0;i<8;i++)
    {
        printf("%d ",arr[i]);

    }
    int i=0;
    int j=8-1;
    //reverse logic without pointer
   // while(i<=j)
   // {
      //  int t=arr[i];
      //  arr[i] = arr[j];
     //   arr[j] = t;
      //  i++;
      //  j--;

   // }


    //reverse logic with pointer
    int *st = arr;
    int *end = arr+8-1;
    while(st<=end)
    {
        int t = *st;
        *st = *end;
        *end = t;
        *st++;
        *end--;
    }


    printf("\n After reverse of give array ");
    for(int i=0;i<8;i++)
    {
        printf("%d ",arr[i]);
    }
}