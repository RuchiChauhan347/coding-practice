//WAP to print product given number
#include<stdio.h>
int main()
{
    int num, mul=1;;
    printf("Enter 4 digit number :");
    scanf("%d",&num);

    int rem1 = num%10;
    mul = mul*rem1;
    num = num/10;
  
       int rem2 = num%10;
    mul = mul*rem2;
    num = num/10;
 
       int rem3 = num%10;
    mul = mul*rem3;
    num = num/10;
 
       int rem4 = num%10;
    mul = mul*rem4;
    num = num/10;

    printf("Multiply of digit of this number  = %d",mul);

    return 0;
 

}