//WAP to print function to reverse number 
#include<stdio.h>
int rev(int x)
{
    int reverse = 0;
 for(int i=x;i>=1;i/=10)
 {
    int rem = i%10;
     reverse = reverse*10+rem;
 }  
 
 return reverse;
}
int main()
{
    int x;
    printf("Enter a number ");
    scanf("%d",&x);

    printf("Reverse number is %d",rev(x));

    return 0;
}

