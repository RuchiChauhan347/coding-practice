#include <stdio.h>
int main()
{
    int num, mul = 1, x1, rem;
    printf("Enter a number :");
    scanf("%d", &num);

    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        mul *= rem;
    }

    int p = 1;
    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        printf("mutliply of all number %d except %d place\n\n", mul / rem, p);
        p *= 10;
    }
    return 0;
}