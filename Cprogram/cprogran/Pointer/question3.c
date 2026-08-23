#include<stdio.h>
int main()
{
    int arr[] = {1,2,3,4,5}; //array literal
    int *p = arr;
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
      printf("\n");
    for(int i=0;i<5;i++)
    {
        printf("%d ",*(p+i));
    }
    printf("\n");
    printf("%p\n",arr);
    printf("%p",p);

    printf("\n");

    printf("%d",arr[0]);
    printf("\n");
    printf("%d",*p);



}