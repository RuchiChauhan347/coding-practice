//WAp to print nth term of the Fibbonacci series using recursion
#include<stdio.h>
int fun(int n)
{
    if(n==1||n==0)
    {
        return 1;
    }
    return fun(n-1)+fun(n-2);
}

int main()
{
    int num;
    printf("Enter a numner :");
    scanf("%d",&num);

    printf("fibbonacci series is %d",fun(num));

    return 0;
}