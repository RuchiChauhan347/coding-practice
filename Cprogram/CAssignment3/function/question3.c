// Function with argument and a return value
#include<stdio.h>
int sum(int x,int y)
{
   int sum_ = x+y;
   return sum_;
}
int main()
{
    int a,b;
    printf("Enter two number :");
    scanf("%d%d",&a,&b);

    printf("Sum of %d and %d = %d",a,b,sum(a,b));

    return 0;
}