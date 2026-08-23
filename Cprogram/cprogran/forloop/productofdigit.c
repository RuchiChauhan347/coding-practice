#include<stdio.h>
int main()
{
    int num, mul=1;
    printf("Enter a number :");
    scanf("%d",&num);

    for(num;num>0;num/=10)
    {
        int rem = num%10;
        mul = mul*rem;

    }
    printf("product of this number %d",mul);
    return 0;
}