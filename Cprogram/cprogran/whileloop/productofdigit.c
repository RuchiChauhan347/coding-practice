#include<stdio.h>
int main()
{
    int num,mul=1;
    printf("Enter a number :");
    scanf("%d",&num);

    while(num>0)
    {
        int rem = num%10;
        mul = mul*rem;
        num/=10;

    }
    printf("reverse number is %d",mul);

    return 0;
}