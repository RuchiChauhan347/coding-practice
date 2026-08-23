#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter a number :");
    scanf("%d",&num);

    while(num>0)
    {
        int rem = num%10;
        sum = sum*10+rem;
        num/=10;

    }
    printf("reverse number is %d",sum);

    return 0;
}