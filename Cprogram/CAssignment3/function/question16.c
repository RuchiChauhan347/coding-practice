// WAP to find function to check armstrong number
#include <stdio.h>
int arm(int x)
{
    int temp=x;
    
    int count = 0, arm = 0;
    while (temp > 0)
    {
        count++;
        temp /= 10;
    }
    int num=x;
    while (num > 0)
    {
        int rem = num % 10;
        int pow = 1;
        for (int i = 1; i <= count; i++)
        {
            pow = pow * rem;
        }
         arm += pow;
    num /= 10;
    }
    if (arm == x)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int x;
    printf("Enter a number ");
    scanf("%d", &x);

    if (arm(x))
    {
        printf("This number is armstrong number");
    }
    else
    {
        printf("This number is not a armstrong number");
    }
}