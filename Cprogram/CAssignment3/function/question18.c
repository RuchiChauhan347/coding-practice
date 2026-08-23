// WAP to print function to swap two number using a third variable
#include<stdio.h>
void swap(int x,int y)
{
    int temp=y;
    y=x;
    x=temp;
     printf("x  = %d\n",x);
     printf("y =  %d",y);
}
int main()
{
    int x,y;
    printf("Enter two number ");
    scanf("%d%d",&x,&y);

    printf("After swapping  \n");
    swap(x,y);
}