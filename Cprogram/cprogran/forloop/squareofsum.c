#include<stdio.h>
int main()
{
    int num, sum=0;
    printf("Enter a number :");
    scanf("%d",&num);

    for(num;num>0;num/=10)
    {
        int rem = num%10;
        sum = sum+rem*rem;

    }
    printf("Reverse number is %d",sum);
    return 0;
}