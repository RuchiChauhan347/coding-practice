//WAP to print buy how many icecream
#include<stdio.h>
int main()
{
    int n,coins;

    printf("Enter a size of array ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in array ",n);

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);

    }

    printf("Enter  a coins");
    scanf("%d",&coins);
    int count=0;

    for(int i=0;i<n;i++)
    {
        if(coins>=arr[i])
        {
            count++;
            coins-=arr[i];
        }

        else
        {
            break;
        }
    }

    printf("Maxium ice cream %d",count);
}

