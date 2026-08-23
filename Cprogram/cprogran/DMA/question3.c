//WAP to take input 'N' store using malloc / calloc and find the max and minium element
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter a size");
    scanf("%d",&n);
    int *p = (int*)malloc(n*sizeof(int));
    printf("Enter %d element  ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",p+i);
    }
    int max=*p;
    int min=*p;
    for(int i=0;i<n;i++)
    {
        if(max<=*(p+i))
        {
            max =  *(p+i);
        }
        else if(min>=*(p+i))
        {
             min =  *(p+i);
        }
    }
    printf("Maxium is =  %d\n",max);
     printf("Minium is =  %d\n",min);

}