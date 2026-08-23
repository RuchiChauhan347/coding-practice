#include<stdio.h>
int main()
{
    int num, sum=0;
    printf("Enter a number :");
    scanf("%d",&num);

    for(num;num>0;num/=10)
    {
        int rem = num%10;
        sum = sum+rem;

    }
    printf("Sum of digit this number %d",sum);
    return 0;
}