//WAP to find print all odd number from the array
#include<stdio.h>
void main()
{
    int arr[10];
    printf("Enter 10 number :");
for(int i=0;i<9;i++)
{
    scanf("%d",&arr[i]);
}
for(int i=0;i<=9;i++)
{
    if(arr[i]%2==1)
    {
        printf(" %d ",arr[i]);
    }
}

}