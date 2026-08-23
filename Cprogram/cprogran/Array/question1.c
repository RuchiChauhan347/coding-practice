#include<stdio.h>
int main()
{
    int chintu[10];
    printf("Enter 10 element of array :");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&chintu[i]);
    }
    for(int i=9;i>=0;i--)
    {
        printf(" %d",chintu[i]);
    }
    return 0;
}



