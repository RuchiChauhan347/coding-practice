#include<stdio.h>
int sub(int a,int b)
{
   int  subtraction = a-b;
   return subtraction;
}

int main()
{
    int x,y;
    printf("Enter two number : ");
    scanf("%d%d",&x,&y);

    printf("subtraction of %d and %d is = %d",x,y,sub(x,y));
}