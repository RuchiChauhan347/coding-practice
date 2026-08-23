#include<stdio.h>
 int fun(int i)
{

    if(i==101)
    {
    return 1;
    }
    printf("  %d",i);
    fun(++i);

}

int main()
{
    int x;
    printf("Enter a number ");
    scanf("  %d",&x);

    printf("%d",fun(x));

    return 0;
}