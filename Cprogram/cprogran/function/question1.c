#include<stdio.h>
int sum(int a,int b)
{
    int sum_ = a+b;
    return sum_;
}
int main()
{
    int x,y;
    printf("Enter two  number :");
    scanf("%d%d",&x,&y);

    printf("sum of %d and %d is  = %d",x,y,sum(x,y));
    return 0;
}