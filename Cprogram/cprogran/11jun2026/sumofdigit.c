//WAP to find the sum of digit of a number , until sumnis reduce to 1 digit
#include <stdio.h>
int main()
{
    int num, sum = 0,  rem=0;
    printf("Enter a number :");
    scanf("%d", &num);

    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        sum += rem;
    }

    
    for (int i = num; i > 0; i /= 10)
    {
        int rem = i % 10;
        sum = sum-rem;
        printf(" %d", sum);
        
    }
    return 0;
}
