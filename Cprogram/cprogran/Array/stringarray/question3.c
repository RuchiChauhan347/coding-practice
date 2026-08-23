//WAP to print reverse string
#include<stdio.h>
int main()
{
    char arr[5];
    char brr[5];
    printf("Enter your name :");
    for(int i=0;i<5;i++)
    {
        scanf(" %c",&arr[i]);
    }
int j=0;
    for(int  i=5-1;i>=0;i--)
    {
brr[j]=arr[i];
j++;
    }
    printf("Reverse string");

    for(int i=0;i<5;i++)
    {
        arr[i]=brr[i];
         printf(" %c",arr[i]);
    }
    return 0;
   }