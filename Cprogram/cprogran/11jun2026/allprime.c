// WAP from n1 to n2 print all the prime number
#include <stdio.h>
int main()
{
    int n1, n2, count;
    printf("Enter a number :");
    scanf("%d%d", &n1, &n2);

    for (int x = n1; x <= n2; x++)
    {
        count = 0;
        for (int i = 1; i <= x; i++)
        {
            if (x % i == 0)
            {
                count++;
            }
        }

        if(count == 2) printf("%d  ", x);
    }

    return 0;
}