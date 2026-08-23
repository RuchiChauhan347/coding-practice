//WAP to take input from the user and retrievl in DMA
#include <stdlib.h>
#include<stdio.h>
int main()
{int n;
     printf("Enter the size");
     scanf("%d",&n);
    int *p = (int*) malloc(n*sizeof(int));
    printf("Enter 5 element");
    for (int i=0;i<n;i++)
    {
        scanf("%d",p+i);
        
    }
    for(int i=0;i<n;i++)
    {
        printf("  %d",*(p+i));
    }   
}