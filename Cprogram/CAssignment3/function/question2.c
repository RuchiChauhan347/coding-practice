//WAP to print function with arguments but no return value
#include<stdio.h>
void check(int x)
{
    if(x%2==0)
    {
        printf("%d is even",x);

    }
    else
    {
        printf("%d is odd",x);
    }
    
}
int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    check(x);
    return 0;
}