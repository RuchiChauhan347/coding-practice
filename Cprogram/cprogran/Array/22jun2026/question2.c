//WAP to print find index value
#include<stdio.h>
int main()
{
    int n,target;
    printf("Enter a size of array ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element in array ",n);

   //  printf("Enter a target ");
  //  scanf("%d",&target);

    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
     printf("Enter a target ");
    scanf("%d",&target);



    int f=0;

    for(int i=0;i<n;i++)
    {
        if(target==arr[i])
        {
            f=i;
            printf("Target is present at %d index",f);
            break;
        }
    }

    if(f==0)
    {

  printf("Element is  not present at %d index",f);
    }
}