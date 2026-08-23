#include <stdio.h>
int lcm(int x, int y)
{
    int z;
    int max = (x > y) ? x : y;
    {
        for (int i = max; i <= x * y; i++)
        {
            if (i % x == 0 && i % y == 0)
            {
                z = i;

                break;
            }
        }
        return z;
    }
}

 int main()
{
    int x, y;
    printf("Enter two number :");
    scanf("%d%d", &x, &y);

    int w = lcm(x, y);

    printf("LCM = %d\n",w);
    printf("HCF = %d",x*y/w);

    return 0;
}
