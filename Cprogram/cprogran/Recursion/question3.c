//WAP to print factorial of a number using recursion
#include<stdio.h>
int fact(int x)
{
    if(x==0||x==1)
    {
        return 1;

    }
    return x*fact(x-1);
}

int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);

    printf("Factoraial is %d",fact(x));
    return 0;
}