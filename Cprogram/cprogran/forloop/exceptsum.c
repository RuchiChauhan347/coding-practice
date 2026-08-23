#include <stdio.h>
int main()
{
    int num, sum = 0,  rem;
    printf("Enter a number :");
    scanf("%d", &num);

    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        sum += rem;
    }

    int p = 1;
    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        printf("sum of all number %d except %d place\n\n", sum - rem, p);
        p *= 10;
    }
    return 0;
}