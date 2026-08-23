//function to find the square of a number 
#include<stdio.h>
int square(int x)
{
    int sq = x*x;
    return sq;
}
int main()
{
    int a;
    printf("Enter a number ");
    scanf("%d",&a);
    printf("%d square is = %d",a,square(a));
    return 0;
}