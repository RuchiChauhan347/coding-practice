//WAP to find factorial of a number 
#include<stdio.h>
int fact(int x)
{
    int factorial = 1;
    for(int i=1;i<=x;i++)
    {
    factorial = factorial*i;
    
    }
    return factorial;

}
int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);

    printf("Factorial is %d",fact(x));
}