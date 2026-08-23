//WAP to print function to calculate sum of digit
#include<stdio.h>
int sum(int x)
{
    int sum = 0;
 for(int i=x;i>=1;i/=10)
 {
    int rem = i%10;
     sum = sum+rem;
 }  
 
 return sum;
}
int main()
{
    int x;
    printf("Enter a number ");
    scanf("%d",&x);

    printf("Sum is %d",sum(x));

    return 0;
}
