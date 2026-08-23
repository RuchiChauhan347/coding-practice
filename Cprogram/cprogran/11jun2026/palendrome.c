//WAP to find palindrome number 
#include<stdio.h>
int main()
{
    int num,rev=0;
    printf("Enter a number :");
    scanf("%d",&num);

    for(int i=num;i>0;i/=10)
    {
        int rem= i%10;
        rev = rev*10+rem;

        

    }
    if(rev==num)
    {
        printf("this is palindrome number ");
    }
    else
   {
    printf("Invalid");
    }
}