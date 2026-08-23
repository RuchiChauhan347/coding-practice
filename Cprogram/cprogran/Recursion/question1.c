//WAP to find x^y using recursion:
#include<stdio.h>
int fun(int x,int y)
{
    if(y==0)
    {
        return 1;
    }
    return x*fun(x,y-1);
}

int main()
{
    int x,y;
    printf("Enter two number :");
    scanf("%d%d",&x,&y);
    printf(" Result is  %d",fun(x,y));
    
    return 0;
}