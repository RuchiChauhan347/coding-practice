//WAP to print function to count digit in number
#include<stdio.h>
int calc(int x)
{
    int count = 0;
    for(int i=x;i>=1;i/=10)
    {
      int rem = i%10;
      count++;
    }

    return count;
}
int main()
{
    int x;
    printf("Enter a number  ");
    scanf("%d",&x);

    printf("Count is %d",calc(x));
}