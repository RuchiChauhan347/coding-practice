#include <stdio.h>
int fun(int i)
{

    if (i == 101)
    {
        return 1;
    }
    fun(++i);
    printf("  %d", i);
}

int main()
{
    int x;
    printf("Enter a number ");
    scanf("%d", &x);

    printf("%d", fun(x));

    return 0;
}