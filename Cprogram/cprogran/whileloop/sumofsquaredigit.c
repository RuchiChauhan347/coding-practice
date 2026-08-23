#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter a number :");
    scanf("%d",&num);

    while(num>0)
    {
        int rem = num%10;
        sum = sum+rem*rem;
        num/=10;

    }
    printf("sum of square of digit %d",sum);

    return 0;
}